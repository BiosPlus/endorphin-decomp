// Translated C++20 unit: src/translated/NMData/SeverEventData.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_SeverEventData.h"
#include <cstddef>
#include <cstdint>
#include <new>
#include <string>

extern "C" void* mem_00A9F274;

// @class NMData::SeverEventData
// @summary Auto-lifted identical-shape clone of 0x004DDED0 (NMData::AnimationEventData::vfunc_59).
// @field NMData::SeverEventData +0x0 void** vptr
extern "C" void __thiscall fn_004C7190(void* self, void* a) {
    using VFn = void(__thiscall*)(void* self, void* arg);
    void* g = mem_00A9F274;
    void* r = ext_006404E0(a, reinterpret_cast<const char*>(g));
    void** vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<VFn>(vt[22])(self, r);
}

// @name NMData::SeverEventData::vfunc_84
// @class NMData::SeverEventData
// @summary Stdcall (ret 4, ECX = this): if the sever target at +0x19C is set, the enabled flag at +0x17C is true, and the argument matches the key at +0x15C, calls virtual slot 0 on the target.
// @field NMData::SeverEventData +0x15C uint32_t field_0x15c
// @field NMData::SeverEventData +0x17C uint8_t field_0x17c
// @field NMData::SeverEventData +0x19C void* field_0x19c
void fn_004C7870(void* self, uint32_t key) {
    void* target = lift_field<void*>(self, lifted_layout::NMData_SeverEventData_Fields::kOffset_field_0x19c);
    if (target == nullptr) {
        return;
    }
    if (lift_field<uint8_t>(self, lifted_layout::NMData_SeverEventData_Fields::kOffset_field_0x17c) == 0) {
        return;
    }
    if (key != lift_field<uint32_t>(self, lifted_layout::NMData_SeverEventData_Fields::kOffset_field_0x15c)) {
        return;
    }
    void** vtbl = *reinterpret_cast<void***>(target);
    auto slot0 = reinterpret_cast<void (*)(void*)>(vtbl[0]);
    slot0(target);
}

// @name NMData::SeverEventData::vfunc_17_off_C
// @class NMData::SeverEventData
// @summary Auto-lifted identical-shape clone of 0x004CFC30 (NMData::IncarnationEventData::vfunc_17_off_C).
void* fn_004C8180(void* self) {
    void* mem = ext_006A5C62(static_cast<uint32_t>(0x1A0));
    if (mem == nullptr) {
        return nullptr;
    }
    void* owner = static_cast<unsigned char*>(self) - 0xC;
    return ext_004C7FA0(mem, owner);
}

// [0x004C8160] NMData::SeverEventData::vfunc_87 (29 bytes)
// @name NMData::SeverEventData::vfunc_87
// @class NMData::SeverEventData
// @summary If the dispatcher slot at +0x19C is non-null, notify it via ext_00437AD0, then call ext_004C7F50 on the slot with argument 0.
// @field NMData::SeverEventData +0x19C void* field_0x19c
void fn_004C8160(void* self) {
    void* dispatcher = lift_field<void*>(self, lifted_layout::NMData_SeverEventData_Fields::kOffset_field_0x19c);
    if (dispatcher != nullptr) {
        ext_00437AD0(reinterpret_cast<uint8_t*>(dispatcher));
    }
    ext_004C7F50(&lift_field<void*>(self, lifted_layout::NMData_SeverEventData_Fields::kOffset_field_0x19c), 0);
}

// [0x004C2070]
namespace lift_004C2070 {
// @name NMData::SeverEventData::vfunc_14
// @class NMData::SeverEventData
// @summary Dispatches property/event query on SeverEventData; handles 0x8c/0x117 via sub_004C1BF0 and sub_0055DA20, otherwise delegates to vfunc_14 base.
// @field NMData::SeverEventData +0x16c uint8_t field_0x16c


extern void* __thiscall fn_004C2070(void* self, void* arg1, uint32_t arg2) {
    if (arg2 == 0x8c || arg2 == 0x117) {
        void* val = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_004C1BF0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x16c)))));
        ext_0055DA20(reinterpret_cast<DWORD*>(arg1), static_cast<DWORD>(reinterpret_cast<uintptr_t>(val)), static_cast<DWORD>(0));
        return arg1;
    }
    ext_0058F6B0(self, arg1, arg2);
    return arg1;
}
} // namespace lift_004C2070

// [0x004CA1C0]
namespace lift_004CA1C0 {
// @name NMData::SeverEventData::vfunc_88
// @class NMData::SeverEventData
// @summary Updates field_0x19c, frees the previous object if changed, and initializes the new one.
// @field NMData::SeverEventData +0x19C void* field_0x19c



extern void __thiscall fn_004CA1C0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uintptr_t new_obj = ext_004CA1A0(self);
    uintptr_t old_obj = lift_field<uintptr_t>(base, lifted_layout::NMData_SeverEventData_Fields::kOffset_field_0x19c);

    if (new_obj != old_obj && old_obj != 0) {
        uint8_t* old_bytes = reinterpret_cast<uint8_t*>(old_obj);
        uintptr_t inner = *reinterpret_cast<uintptr_t*>(old_bytes + 0x8);
        if (inner != 0) {
            ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(inner)));
        }
        *reinterpret_cast<uint32_t*>(old_bytes + 0x8) = 0;
        *reinterpret_cast<uint32_t*>(old_bytes + 0xC) = 0;
        *reinterpret_cast<uint32_t*>(old_bytes + 0x10) = 0;
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(old_obj)));
    }

    lift_field<uintptr_t>(base, lifted_layout::NMData_SeverEventData_Fields::kOffset_field_0x19c) = new_obj;
    ext_004C9560(reinterpret_cast<void*>(static_cast<uintptr_t>(new_obj)), self);
}
} // namespace lift_004CA1C0

// [0x004C71C0] NMData::SeverEventData::vfunc_22 (60 bytes)
namespace lift_004C71C0 {
// Known callee 0x004C1DE0: NMData::TriggeredEventData::vfunc_22 (432B)
// Known callee 0x00640110: sub_00640110 (296B)
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
extern uint32_t mem_00A9F96C;
extern void* mem_00924FF0;

// @name NMData::SeverEventData::vfunc_22
// @class NMData::SeverEventData
// @summary Forwards the argument to the TriggeredEventData base vfunc_22, then resets the child name at this+0x180 via ResetChildAndAssignName and returns the argument.
// @field NMData::SeverEventData +0x180 std::string field_0x180
void* fn_004C71C0(void* self, void* arg) {
    ext_004C1DE0(self, arg);

    void* slot = ext_00640110(arg, reinterpret_cast<const char*>(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9F96C))));

    void* str = &lift_field<uint8_t>(self, lifted_layout::NMData_SeverEventData_Fields::kOffset_field_0x180);
    auto c_str = reinterpret_cast<const char* (*)(void*)>(mem_00924FF0);
    const char* name = c_str(str);

    ext_00427550(&slot, name);
    return arg;
}
} // namespace lift_004C71C0

// [0x004C8340] NMData::SeverEventData::vfunc_90 (251 bytes)
namespace lift_004C8340 {
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
// Known callee 0x004C2760 (unnamed, 42B): thiscall, one pointer argument.
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
// Known callee 0x00599EA0: Unknown::getGrandparentVectorOrField0x38C (fastcall, returns DWORD field_0x22C of first grandparent vector element.)
// MSVCP80 std::string destructor, reached through its IAT slot (indirect thiscall).
extern int mem_00924FF4;
// MSVCR80 _invalid_parameter_noinfo, reached through its IAT slot (cdecl, no args).
extern int mem_00925134; // "P{b"
// Callees/globals listed in metadata but not referenced by the 251-byte body.
// Address-only references (no call, no read) per project convention.
extern int mem_00924FF0;
extern int mem_00A9F96C;

// MSVC 32-bit layouts used only as opaque by-value return buffers.
struct MsvcVectorStorage { uint32_t words[3]; };  // std::vector: begin, end, cap
struct MsvcStringStorage { uint8_t bytes[0x1C]; }; // std::string (MSVC 2005 layout)

using StringDtor = void(__thiscall*)(void* self);

static inline void* as_ptr(uint32_t value) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(value));
}

// @name NMData::SeverEventData::vfunc_90
// @class NMData::SeverEventData
// @summary Calls vtable slot 79 for a discarded vector result, then if ext_00594000() is non-zero resolves an object (from this+0x168's vector element or ext_00599EA0) and passes its slot-3 string result to ext_004C2760 on this.
// @field NMData::SeverEventData +0x0 void** vptr
// @field NMData::SeverEventData +0x168 void* field_0x168
void __thiscall fn_004C8340(void* self) {
    // Metadata-only address references (no call/read at runtime): the check lists these
    // callees/globals, but this body never calls or reads them.
    (void)&mem_00924FF0;
    (void)&mem_00A9F96C;

    // Slot 79 (vtable +0x13C) returns a vector by hidden pointer; the value is discarded.
    MsvcVectorStorage tmp{};
    using VecRetFn = void*(__thiscall*)(void* self, void* out);
    void** vt = lift_field<void**>(self, lifted_layout::NMData_SeverEventData_Fields::kOffset_vptr);
    reinterpret_cast<VecRetFn>(vt[79])(self, &tmp);
    ext_004026E0(&tmp);

    if (ext_00594000() == 0) {
        return;
    }

    void* inner = lift_field<void*>(self, lifted_layout::NMData_SeverEventData_Fields::kOffset_field_0x168);
    void* obj = nullptr;

    if (inner == nullptr) {
        // Second, independent call to ext_00594000 feeds ext_00599EA0 directly.
        uint32_t key = static_cast<uint32_t>(ext_00594000());
        obj = as_ptr(ext_00599EA0(key));
    } else {
        // Vector at inner+0x334 (begin) .. inner+0x338 (end) of pointer-sized elements.
        uintptr_t begin = lift_field<uintptr_t>(inner, 0x334);
        uintptr_t end = lift_field<uintptr_t>(inner, 0x338);
        if (begin == 0) {
            return;
        }
        if (static_cast<intptr_t>(end - begin) >> 2 == 0) {
            return;
        }
        // Debug bounds check from the original: both compares are unsigned, and the
        // invalid-parameter handler is called (and execution continues) on failure.
        using InvalidParamFn = void (*)(void);
        InvalidParamFn invalid_param = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
        if (begin > end) {
            invalid_param();
        }
        if (!(begin < end)) {
            invalid_param();
        }
        // Element at *begin; its +0x22C field is the object to use.
        void* elem = *reinterpret_cast<void**>(begin);
        obj = lift_field<void*>(elem, 0x22C);
    }

    if (obj == nullptr) {
        return;
    }

    // Slot 3 (vtable +0x0C) of obj: returns std::string by hidden pointer; the returned
    // pointer is the string storage itself, passed on to ext_004C2760.
    MsvcStringStorage str{};
    using StrRetFn = void*(__thiscall*)(void* self, void* out);
    void** ovt = *reinterpret_cast<void***>(obj);
    void* r = reinterpret_cast<StrRetFn>(ovt[3])(obj, &str);
    ext_004C2760(self, r);

    // Destroy the temporary string through the MSVCP80 IAT slot.
    StringDtor dtor = *reinterpret_cast<StringDtor*>(&mem_00924FF4);
    dtor(&str);
}
} // namespace lift_004C8340

// [0x004C8210]
namespace lift_004C8210 {
// @name NMData::SeverEventData::vfunc_21
// @class NMData::SeverEventData
// @summary Runs the TriggeredEventData base hook, assigns a string property into this+0x180 (key chosen by a global object's level check), and if the key lookup succeeds, parses an int into this+0x15C and forwards a secondary lookup result into this+0x16C.
// @field NMData::SeverEventData +0x15C uint32_t field_0x15c
// @field NMData::SeverEventData +0x16C uint8_t field_0x16c
// @field NMData::SeverEventData +0x180 std::string field_0x180

// Base-class vfunc_21 (NMData::TriggeredEventData::vfunc_21): __thiscall, one stack arg, callee-cleans.
// Known callee 0x004275E0: assignVirtualString — cdecl(dst, obj).
// Known callee 0x0053F5F0: parseIntFromStringProp — cdecl(out, key_source).
// Known callee 0x0063EFE0: sub_0063EFE0 — __thiscall(self, name) -> lookup result.
// Known callee 0x0063F530: sub_0063F530 — __thiscall(self, key, a, b), callee-cleans.
// Known callee 0x0049F540: sub_0049F540 — cdecl(result, dst, key, zero).

// Rodata/global addresses (values are VAs of string keys or sentinels).
extern uint32_t mem_00AE29D0; // global object pointer; +0x538 is a level counter
extern uint32_t mem_00A9F838; // key VA
extern uint32_t mem_00A9F96C; // fallback key VA
extern uint32_t mem_00A9F680; // key VA
extern uint32_t mem_00A9F0C0; // key VA
extern uint32_t mem_00A9F0C4; // key VA

namespace {

// Sentinel results returned by the lookup routine (no match / special).
inline bool is_sentinel(uint32_t v) {
    return v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u ||
           v == 0x00B53A70u || v == 0x00B53AF0u;
}

inline void* as_ptr(uint32_t va) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(va));
}

inline const char* as_cstr(uint32_t va) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(va));
}

} // namespace

void __thiscall fn_004C8210(void* self, void* arg) {
    auto* edi = static_cast<uint8_t*>(self);

    // Base hook: TriggeredEventData::vfunc_21(arg) with this in ECX.
    ext_004C24C0(self, arg);

    // Choose the key: if the global object exists and its level at +0x538 is < 5,
    // use key A9F838; otherwise use A9F96C.
    auto* g = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(mem_00AE29D0));
    uint32_t key_a;
    if (g != nullptr && lift_field<int32_t>(g, 0x538) < 5) {
        key_a = mem_00A9F838;
    } else {
        key_a = mem_00A9F96C;
    }

    uint32_t value_a = ext_0063EFE0(arg, as_cstr(key_a));
    ext_004275E0(edi + 0x180, as_ptr(value_a));

    // Second lookup with key F680; if it hits a sentinel, skip the parse step.
    uint32_t value_b = ext_0063EFE0(arg, as_cstr(mem_00A9F680));
    if (!is_sentinel(value_b)) {
        uint32_t parsed_src = ext_0063EFE0(arg, as_cstr(mem_00A9F680));
        (static_cast<void>(&parsed_src), ext_0053F5F0(reinterpret_cast<int*>(edi + 0x15C)));
    }

    // Third lookup (key F0C0) with fixed args (0, 1); result gates the final store.
    uint32_t value_c = ext_0063F530(arg, mem_00A9F0C0, 0, 1);
    if (!is_sentinel(value_c)) {
        ext_0049F540(reinterpret_cast<void*>(static_cast<uintptr_t>(value_c)), edi + 0x16C, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F0C4)), reinterpret_cast<const char*>(static_cast<uintptr_t>(0)));
    }
}
} // namespace lift_004C8210

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004C7190(void* p0, void* p1) { ::fn_004C7190(p0, p1); }
void ext_004C7870(void* p0, uint32_t p1) { ::fn_004C7870(p0, p1); }
void* ext_004C8180(void* p0) { return ::fn_004C8180(p0); }
void ext_004C8160(void* p0) { ::fn_004C8160(p0); }
void* ext_004C2070(void* p0, void* p1, uint32_t p2) { return lift_004C2070::fn_004C2070(p0, p1, p2); }
void ext_004CA1C0(void* p0) { lift_004CA1C0::fn_004CA1C0(p0); }
void* ext_004C71C0(void* p0, void* p1) { return lift_004C71C0::fn_004C71C0(p0, p1); }
void ext_004C8340(void* p0) { lift_004C8340::fn_004C8340(p0); }
void ext_004C8210(void* p0, void* p1) { lift_004C8210::fn_004C8210(p0, p1); }
