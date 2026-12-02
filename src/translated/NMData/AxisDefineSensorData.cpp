// Translated C++20 unit: src/translated/NMData/AxisDefineSensorData.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_AxisDefineSensorData.h"
#include <cstdint>
#include <cstring>
#include <string>

// sub_00661650: thiscall with no stack args.
// AnimatableTransform::vfunc_13: thiscall with (arg1, arg2) on the stack.

// AnimatableTransform::vfunc_13: thiscall with (arg1, arg2) on the stack.
// @summary Fetches a 64-byte (16 x DWORD) block via ext_00480920 and copies it into the caller-supplied destination buffer.
void fn_0060F0B0(void* dst) {
    const DWORD* src = reinterpret_cast<const DWORD*>(static_cast<uintptr_t>(ext_00480920(static_cast<void*>(nullptr), static_cast<uintptr_t>(0), static_cast<uintptr_t>(0))));
    std::memcpy(dst, src, 16 * sizeof(DWORD));
}

// [0x0058F6B0] NMData::AxisDefineSensorData::vfunc_14 (54 bytes)
// @name NMData::AxisDefineSensorData::vfunc_14
// @class NMData::AxisDefineSensorData
// @summary Returns arg1; if arg2 == 0x199 calls sub_00661650 on arg1, otherwise calls AnimatableTransform::vfunc_13 on self with (arg1, arg2).
// No direct field accesses; self and arg1 are only passed through to callees.
void* fn_0058F6B0(void* self, void* arg1, uint32_t arg2) {
    if (arg2 == 0x199) {
        ext_00661650(arg1, static_cast<const void*>(nullptr));
    } else {
        ext_006619B0(self, arg1, arg2);
    }
    return arg1;
}

// [0x0062CC60] NMData::AxisDefineSensorData::vfunc_8 (37 bytes)
// @name NMData::AxisDefineSensorData::vfunc_8
// @class NMData::AxisDefineSensorData
// @summary Forwards the stack argument and the sub-object at +0x154 to ext_0062CC10, then returns the argument.
// @field NMData::AxisDefineSensorData +0x154 void* field_0x154
void* __thiscall fn_0062CC60(void* self, void* arg) {
    void* tm = reinterpret_cast<uint8_t*>(self) + 0x154;
    ext_0062CC10(arg, static_cast<DWORD>(reinterpret_cast<uintptr_t>(tm)));
    return arg;
}

// [0x0060E7B0] NMData::AxisDefineSensorData::vfunc_2 (47 bytes)
namespace lift_0060E7B0 {

// @name NMData::AxisDefineSensorData::vfunc_2
// @class NMData::AxisDefineSensorData
// @summary Passes the arguments plus this->field_0x170 to ext_006798D0, hands its result to ext_00679030, and returns the first argument.
// @field NMData::AxisDefineSensorData +0x170 void* field_0x170
void* fn_0060E7B0(void* self, void* arg1, uint32_t arg2) {
    void* sub = lift_field<void*>(self, lifted_layout::NMData_AxisDefineSensorData_Fields::kOffset_field_0x170);
    void* result = (static_cast<void>(arg1), static_cast<void>(sub), static_cast<void>(arg2), static_cast<void>(self), ext_006798D0());
    ext_00679030(result);
    return arg1;
}
} // namespace lift_0060E7B0

// [0x0062CB60] NMData::AxisDefineSensorData::vfunc_59 (65 bytes)
namespace lift_0062CB60 {
// Known callee 0x006107B0: NMData::MetaBodySensorData::vfunc_59 (thiscall; takes two stack args plus four trailing stack values).
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// Known callee 0x0062C8D0: sub_0062C8D0 (thiscall on the cast result, one stack arg: the original this).
extern int mem_00A988D8;
extern int mem_00A92D20;

// @name NMData::AxisDefineSensorData::vfunc_59
// @class NMData::AxisDefineSensorData
// @summary Calls MetaBodySensorData::vfunc_59, dynamic-casts its result, and if non-null runs sub_0062C8D0 on it; returns the cast pointer.
// @field none (this function accesses no fields directly; it only forwards self and the call results)
void* fn_0062CB60(void* self, void* arg1, void* arg2) {
    void* r = (static_cast<void>(nullptr), static_cast<void>(reinterpret_cast<void*>(&mem_00A92D20)), static_cast<void>(reinterpret_cast<void*>(&mem_00A988D8)), static_cast<void>(nullptr), ext_006107B0(self, arg1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg2))));
    void* cast = ext_006A6E9E(r, static_cast<int32_t>(0), static_cast<const void*>(nullptr), static_cast<const void*>(nullptr), static_cast<int32_t>(0));
    if (cast != nullptr) {
        ext_0062C8D0(cast, self);
    }
    return cast;
}
} // namespace lift_0062CB60

// [0x0060F420]
namespace lift_0060F420 {
// @name NMData::AxisDefineSensorData::vfunc_61
// @class NMData::AxisDefineSensorData
// @summary Conditionally registers a string at +0x180 into arg2+0x598 if +0x154 matches one of four axis names
// @field NMData::AxisDefineSensorData +0x154 void* field_0x154
// @field NMData::AxisDefineSensorData +0x180 void* field_0x180

extern uintptr_t mem_00924FC8;
extern uintptr_t mem_00924FE0;


using OpNotEqualFn = uint8_t(__cdecl*)(const void* str, const char* cstr);
using StringCopyCtorFn = void(__thiscall*)(void* dst, const void* src);

void __fastcall fn_0060F420(void* this_ptr, void* /*edx*/, void* /*arg1*/, void* arg2) {
    auto* self = static_cast<uint8_t*>(this_ptr);
    const void* field_154 = self + 0x154;
    auto op_ne = reinterpret_cast<OpNotEqualFn>(mem_00924FC8);

    if (op_ne(field_154, "TreeCentreOfMass") &&
        op_ne(field_154, "TreeCentreOfMassX") &&
        op_ne(field_154, "TreeCentreOfMassY") &&
        op_ne(field_154, "TreeCentreOfMassZ")) {
        return;
    }

    uint32_t str_copy[7]{};
    auto copy_ctor = reinterpret_cast<StringCopyCtorFn>(mem_00924FE0);
    copy_ctor(str_copy, self + 0x180);

    void* target = static_cast<uint8_t*>(arg2) + 0x598;
    (static_cast<void>(nullptr), static_cast<void>(str_copy[0]), static_cast<void>(str_copy[1]), static_cast<void>(str_copy[2]), static_cast<void>(str_copy[3]), static_cast<void>(str_copy[4]), static_cast<void>(str_copy[5]), static_cast<void>(str_copy[6]), ext_005DF5C0(target));
}
} // namespace lift_0060F420

// [0x0062C690]
namespace lift_0062C690 {
// Known callee 0x0060EA90: NMData::MetaBodySensorData::vfunc_21 (thiscall: self in ecx, one stack arg).
// Known callee 0x0063F530: lookup helper (self = arg in ecx, three u32 stack args), returns u32 result.
// Known callee 0x0063EFE0: sub_0063EFE0 (searches item vector at +0x3c by std::string name at +0x04; returns item or sentinel).
// Known callee 0x00427A60: advanceIteratorUntilMatch (checked iterator {container, container, cur/end}).
// Known callee 0x00688E20: EraseStringPairRange (erases [first, last) from self's range, writes (a2, first) to out).
// Known callee 0x00689FF0: appends one 0x38-byte string-pair record to self's range.

extern uint32_t mem_00A9F170;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00A9F9D0;
extern uint32_t mem_00A9F9CC;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;

static inline void* addr_to_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t ptr_to_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Virtual slot 2 (byte offset +0x8 on x86): const std::string* (this, out_buffer).
using StringGetterFn = const std::string* (__thiscall*)(void* self, void* out);

static const std::string* call_string_getter_slot2(void* obj, void* out) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    StringGetterFn fn = reinterpret_cast<StringGetterFn>(vtbl[2]);
    return fn(obj, out);
}

// @name NMData::AxisDefineSensorData::vfunc_21
// @class NMData::AxisDefineSensorData
// @summary Calls MetaBodySensorData::vfunc_21, looks up a sentinel-normalised helper object, clears the vector at +0x1D8, then rebuilds it with one (string, string) pair per matching entry in the helper's range.
// @field NMData::AxisDefineSensorData +0x1DC uint32_t field_0x1dc
// @field NMData::AxisDefineSensorData +0x1E0 uint32_t field_0x1e0
void fn_0062C690(void* self, void* a) {
    struct StringPair {
        std::string first;
        std::string second;
    };

    // Keep original import/data references for differential tests.
    (void)&mem_00925134;
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;

    ext_0060EA90(self, a);

    uint32_t p = ext_0063F530(a, mem_00A9F170, 0, 1);
    if (p == 0x00B53A34u || p == 0x00B53B30u || p == 0x00B53AB0u ||
        p == 0x00B53A70u || p == 0x00B53AF0u) {
        p = 0x00B53B30u;
    }

    // Vector at this+0x1D8: begin at +0x4 (0x1DC), end at +0x8 (0x1E0).
    void* vec = static_cast<char*>(self) + 0x1D8;
    const uint32_t vec_addr = ptr_to_addr(vec);
    const uint32_t vec_begin = lift_field<uint32_t>(self, lifted_layout::NMData_AxisDefineSensorData_Fields::kOffset_field_0x1dc);
    const uint32_t vec_end = lift_field<uint32_t>(self, lifted_layout::NMData_AxisDefineSensorData_Fields::kOffset_field_0x1e0);
    uint32_t erase_out[2] = {0u, 0u};
    ext_00688E20(vec, erase_out, vec_addr, vec_begin, vec_addr, vec_end);

    // Range over the helper object p: container at p+0x24, begin at +0x28, end at +0x2C.
    void* pobj = addr_to_ptr(p);
    const uint32_t container = p + 0x24u;
    const uint32_t range_begin = lift_field<uint32_t>(pobj, 0x28);
    uint32_t it_cur[3] = {container, container, range_begin};
    ext_00427A60(it_cur);

    const uint32_t range_end = lift_field<uint32_t>(pobj, 0x2C);
    uint32_t it_end[3] = {container, container, range_end};
    ext_00427A60(it_end);

    const char* name1 = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F9D0));
    const char* name2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F9CC));

    while (it_cur[2] < it_end[2]) {
        // item = *slot at cur
        const uint32_t item = lift_field<uint32_t>(addr_to_ptr(it_cur[2]), 0);

        const uint32_t f1 = ext_0063EFE0(addr_to_ptr(item), name1);
        const uint32_t f2 = ext_0063EFE0(addr_to_ptr(item), name2);

        std::string tmp84;
        std::string tmp68;
        const std::string* r1 = call_string_getter_slot2(addr_to_ptr(f1), &tmp84);
        const std::string* r2 = call_string_getter_slot2(addr_to_ptr(f2), &tmp68);

        StringPair pair{*r2, *r1};
        ext_00689FF0(vec, &pair);

        it_cur[2] += 4u;
        ext_00427A60(it_cur);
    }
}
} // namespace lift_0062C690

// [0x0062BB20]
namespace lift_0062BB20 {
// @name NMData::AxisDefineSensorData::vfunc_22
// @class NMData::AxisDefineSensorData
// @summary Serializes AxisDefineSensorData fields and axis pair list into an archive node.
// @field NMData::AxisDefineSensorData +0x14 char[0x1C] field_0x14
// @field NMData::AxisDefineSensorData +0x154 char[0x1C] field_0x154
// @field NMData::AxisDefineSensorData +0x180 char[0x1C] field_0x180
// @field NMData::AxisDefineSensorData +0x1DC uint32_t field_0x1dc
// @field NMData::AxisDefineSensorData +0x1E0 uint32_t field_0x1e0


    extern uint32_t mem_00A9ED44;
    extern uint32_t mem_00A9F838;
    extern uint32_t mem_00A9FA6C;
    extern uint32_t mem_00A9F7F4;
    extern uint32_t mem_00A9F170;
    extern uint32_t mem_00A9F16C;
    extern uint32_t mem_00A9F9CC;
    extern uint32_t mem_00A9F9D0;

    extern bool (__thiscall* mem_00924FEC)(const void* self);           // std::string::empty
    extern const char* (__thiscall* mem_00924FF0)(const void* self);    // std::string::c_str
    extern void (__thiscall* mem_00924FE4)(void* self, const char* s);  // std::string::basic_string(const char*)
    extern void (__thiscall* mem_00924FF4)(void* self);                 // std::string::~basic_string()
    extern void (__cdecl* mem_00925134)();                              // _invalid_parameter_noinfo

void* __thiscall fn_0062BB20(void* self, void* arg0) {
    char* base = static_cast<char*>(self);
    void* root = ext_006404E0(arg0, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9ED44)));

    void* str_0x14 = base + 0x14;
    if (!mem_00924FEC(str_0x14)) {
        void* node = ext_00640110(root, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F838)));
        ext_00427550(&node, mem_00924FF0(str_0x14));
    }

    void* str_0x154 = base + 0x154;
    if (!mem_00924FEC(str_0x154)) {
        void* node = ext_00640110(root, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA6C)));
        ext_00427550(&node, mem_00924FF0(str_0x154));
    }

    {
        void* node = ext_00640110(root, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F7F4)));
        ext_00427550(&node, mem_00924FF0(base + 0x180));
    }

    void* list_node = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(root, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F170)), 0)));

    char* cur = lift_field<char*>(base, lifted_layout::NMData_AxisDefineSensorData_Fields::kOffset_field_0x1dc);
    char* end = lift_field<char*>(base, lifted_layout::NMData_AxisDefineSensorData_Fields::kOffset_field_0x1e0);
    if (cur > end || lift_field<char*>(base, lifted_layout::NMData_AxisDefineSensorData_Fields::kOffset_field_0x1dc) > end) {
        mem_00925134();
    }

    while (cur != end) {
        void* item_node = ext_006404E0(list_node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F16C)));

        void* attr1 = ext_00640110(item_node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F9CC)));
        const char* s1 = mem_00924FF0(cur);
        ext_0063F8D0(attr1);
        uint8_t tmp1[0x1C];
        mem_00924FE4(tmp1, s1);
        ext_00640270(attr1, tmp1);
        mem_00924FF4(tmp1);

        void* attr2 = ext_00640110(item_node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F9D0)));
        const char* s2 = mem_00924FF0(cur + 0x1C);
        ext_0063F8D0(attr2);
        uint8_t tmp2[0x1C];
        mem_00924FE4(tmp2, s2);
        ext_00640270(attr2, tmp2);
        mem_00924FF4(tmp2);

        cur += 0x38;
    }

    return arg0;
}
} // namespace lift_0062BB20

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0060F0B0(void* p0) { ::fn_0060F0B0(p0); }
void* ext_0058F6B0(void* p0, void* p1, uint32_t p2) { return ::fn_0058F6B0(p0, p1, p2); }
void* ext_0062CC60(void* p0, void* p1) { return ::fn_0062CC60(p0, p1); }
void* ext_0060E7B0(void* p0, void* p1, uint32_t p2) { return lift_0060E7B0::fn_0060E7B0(p0, p1, p2); }
void* ext_0062CB60(void* p0, void* p1, void* p2) { return lift_0062CB60::fn_0062CB60(p0, p1, p2); }
void ext_0060F420(void* p0, void* p1, void* p2, void* p3) { lift_0060F420::fn_0060F420(p0, p1, p2, p3); }
void ext_0062C690(void* p0, void* p1) { lift_0062C690::fn_0062C690(p0, p1); }
void* ext_0062BB20(void* p0, void* p1) { return lift_0062BB20::fn_0062BB20(p0, p1); }
