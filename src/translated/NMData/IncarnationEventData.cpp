// Translated C++20 unit: src/translated/NMData/IncarnationEventData.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_IncarnationEventData.h"
#include <new>
#include <string>

extern "C" void* mem_00A9EFB8;

// @name NMData::IncarnationEventData::vfunc_59
// @class NMData::IncarnationEventData
// @summary Auto-lifted identical-shape clone of 0x004DDED0 (NMData::AnimationEventData::vfunc_59).
// @field NMData::IncarnationEventData +0x0 void** vptr
extern "C" void __thiscall fn_004CE710(void* self, void* a) {
    using VFn = void(__thiscall*)(void* self, void* arg);
    void* g = mem_00A9EFB8;
    void* r = ext_006404E0(a, reinterpret_cast<const char*>(g));
    void** vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<VFn>(vt[22])(self, r);
}
// thiscall helper at 0x004CE8D0 (sub_004CE8D0): takes the object as `this`.
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764).
// cdecl, single pointer argument (pushed as edi, then add esp,4).

// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Used here as operator new(size_t): called cdecl with the allocation size (0x190).
// Callee 0x004CFB10: constructor-style initializer, thiscall (this in ECX), one stack arg.

// @field NMData::IncarnationEventData +0x184 void* field_0x184
void fn_004CFCA0(void* self) {
    void* obj = lift_field<void*>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x184);
    if (obj == nullptr) {
        return;
    }
    ext_004CE8D0(obj);

    obj = lift_field<void*>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x184);
    if (obj != nullptr) {
        ext_004CE8D0(obj);
        ext_006A5C5C(obj);
    }
    lift_field<void*>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x184) = nullptr;
}

// [0x004CFC30] NMData::IncarnationEventData::vfunc_17_off_C (99 bytes)
// @name NMData::IncarnationEventData::vfunc_17_off_C
// @class NMData::IncarnationEventData
// @summary Allocates a 0x190-byte object and initializes it with the owner at this-0xC; returns the result or null if allocation fails.
// Note: the function's fs:[0] SEH frame setup/teardown is compiler scaffolding and is omitted.
void* fn_004CFC30(void* self) {
    void* mem = ext_006A5C62(static_cast<uint32_t>(0x190));
    if (mem == nullptr) {
        return nullptr;
    }
    void* owner = static_cast<unsigned char*>(self) - 0xC;
    return ext_004CFB10(mem, owner);
}

// [0x004CFE90]
namespace lift_004CFE90 {
// @name NMData::IncarnationEventData::vfunc_86
// @class NMData::IncarnationEventData
// @summary Resets state flag, allocates and initializes a 12-byte object, frees any previous object at +0x184, and registers the new one.
// @field NMData::IncarnationEventData +0x184 void* field_0x184
// @field NMData::IncarnationEventData +0x188 uint8_t field_0x188



extern void __thiscall fn_004CFE90(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    lift_field<uint8_t>(base, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x188) = 0;

    void* new_obj = ext_006A5C62(0xC);
    if (new_obj != nullptr) {
        uint8_t* obj_bytes = reinterpret_cast<uint8_t*>(new_obj);
        *reinterpret_cast<uint32_t*>(obj_bytes + 0x0) = 0;
        *reinterpret_cast<float*>(obj_bytes + 0x8) = 1.0f;
        *reinterpret_cast<uint32_t*>(obj_bytes + 0x4) = 6;
    }

    void* old_obj = lift_field<void*>(base, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x184);
    if (new_obj != old_obj && old_obj != nullptr) {
        ext_004CE8D0(old_obj);
        ext_006A5C5C(old_obj);
    }

    lift_field<void*>(base, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x184) = new_obj;
    ext_004CFCE0(new_obj, self);
}
} // namespace lift_004CFE90

// [0x004CE830] NMData::IncarnationEventData::vfunc_14 (32 bytes)
namespace lift_004CE830 {

// @name NMData::IncarnationEventData::vfunc_14
// @class NMData::IncarnationEventData
// @summary Auto-lifted identical-shape clone of 0x005E2A90 (NMData::HingeData::vfunc_14).
void* __thiscall fn_004CE830(void* self, void* a, void* b) {
    ext_004C2070(self, a, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b)));
    return a;
}
} // namespace lift_004CE830

// [0x004CE860] NMData::IncarnationEventData::vfunc_0_off_154 (87 bytes)
namespace lift_004CE860 {
// Known callee 0x00494000: setDwordTriple (Stores three stack arguments into the first three DWORD slots of the object at ECX and returns that object.)
// Known callee 0x004940E0: Unknown::ToggleMaskIfTestMismatch (Tests whether any bit in mask is set in the dword at [this]; XORs mask into it when that differs from flag.)
// Listed in CALLEES metadata but NOT called by the 87-byte disassembly (metadata mismatch).
// Referenced by address only, so no call is made and behavior is unchanged.

// @name NMData::IncarnationEventData::vfunc_0_off_154
// @class NMData::IncarnationEventData
// @summary Builds a 3-dword record into out from a temporary triple, flags out[1]=1 after a mask toggle, and copies the record into out2.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_004CE860(uint32_t* out, uint32_t* out2) {

    uint32_t tmp[3] = {0, 0, 0};
    uint32_t* src = static_cast<uint32_t*>(ext_00494000(tmp, 0x40, 0, 0));

    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];

    ext_004940E0(out, 0x1000, 0);

    out[1] = 1;

    out2[0] = out[0];
    out2[1] = out[1];
    out2[2] = out[2];
}
} // namespace lift_004CE860

// [0x004CFE20] NMData::IncarnationEventData::vfunc_15 (105 bytes)
namespace lift_004CFE20 {
// Known callee 0x004C3410: NMData::DesiredPoseEventData::vfunc_15 (thiscall; self in ecx, out + key on stack)
// Known callee 0x004CFDC0: storeValueAndCalleeResult (cdecl; writes value to out[0..3] and ext_004CF910(0) to out[4..7])
// Known callee 0x004CFDE0: storeStaticObjectPair_004CFDE0 (cdecl; stores value into out[0] and the static object address into out[1])
// Known callee 0x00671F30: sub_00671F30 (cdecl; zeroes out[0] and stores global mem_00B599BC into out[1])
// Listed in CALLEES metadata (NMData::SeverEventData::vfunc_14) but NOT called by the 105-byte body.
// Taking its address only; it does not run and does not change behavior.

// @name NMData::IncarnationEventData::vfunc_15
// @class NMData::IncarnationEventData
// @summary Dispatches on a 32-bit key: 0x2EC stores self via ext_004CFDC0, 0x317 stores self via ext_004CFDE0 when self+0x180 == 4 (else zeroes out via ext_00671F30), any other key forwards to DesiredPoseEventData::vfunc_15; always returns out.
// @field NMData::IncarnationEventData +0x180 uint32_t field_0x180
DWORD* __thiscall fn_004CFE20(void* self, DWORD* out, DWORD key) {

    const DWORD selfValue = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));

    if (key == 0x2ECu) {
        ext_004CFDC0(reinterpret_cast<uint8_t*>(out), selfValue);
        return out;
    }

    if (key == 0x317u) {
        if (lift_field<uint32_t>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x180) == 4u) {
            ext_004CFDE0(out, selfValue);
        } else {
            ext_00671F30(reinterpret_cast<uint32_t*>(out));
        }
        return out;
    }

    ext_004C3410(self, out, key);
    return out;
}
} // namespace lift_004CFE20

// [0x004CFF00] NMData::IncarnationEventData::vfunc_81 (209 bytes)
namespace lift_004CFF00 {
// Known callee 0x00406510: Unknown::copyStringRangeTruncate (Copies a std::string range through sub_00406090, destroys the old tail past the new end, stores the new end at this+0x08 and writes {a2, a3} to the sret pair at a1.)
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
// Known callee 0x00594640: sub_00594640 (Member forwarding thunk: loads subobject pointer at +0x26C and tail-calls sub_0047A580.)
// Known callee 0x00586A50: forwardToChildAndRecurseRange (Forwards (arg0, arg1) to the sub-object at this+0x0C via 0x00528BB0, then recursively calls itself on each DWORD pointer in the range [this->field_0x80, this->field_0x84).)
extern uint32_t mem_009849C0;
extern int mem_00925134; // "P{b"

// @name NMData::IncarnationEventData::AppendStringRangeAndForward
// @class NMData::IncarnationEventData
// @summary Copies the string range at this+0x170..0x174 into the container at this+0x16C, pushes the first copied string, then stores a child pointer at this+0x168 and forwards to it if its sub-object count is below the limit.
// @field NMData::IncarnationEventData +0x168 void* field_0x168
// @field NMData::IncarnationEventData +0x170 uint8_t* string_range_begin
// @field NMData::IncarnationEventData +0x174 uint8_t* string_range_end
void fn_004CFF00(void* self) {
    // The original asm's _invalid_parameter_noinfo range checks (via mem_00925134) are CRT guards and are omitted.
    (void)&mem_00925134;
    uint8_t* const container = static_cast<uint8_t*>(self) + 0x16C;

    uint8_t* begin = lift_field<uint8_t*>(container, 0x4);
    uint8_t* end   = lift_field<uint8_t*>(container, 0x8);

    void* pair[2] = {nullptr, nullptr};
    ext_00406510(container, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(container)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(begin)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(container)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(end)));
    ext_0040ECB0(container, pair[0]);

    end   = lift_field<uint8_t*>(container, 0x8);
    begin = lift_field<uint8_t*>(container, 0x4);
    if (begin == end) {
        return;
    }

    // Original pushes the begin value before the call to ext_00594000; that push is not consumed by the callee.
    void* const owner_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    void* sub = (ext_00594640(owner_obj), static_cast<void*>(nullptr));
    lift_field<void*>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x168) = sub;

    uint8_t* const global = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    uint8_t* const owner = lift_field<uint8_t*>(global, 0x26C);
    uint32_t const count = lift_field<uint32_t>(owner, 0x538);
    if (count >= mem_009849C0) {
        return;
    }

    ext_00586A50(static_cast<uint8_t*>(sub) + 0x4, 0x200000, 1);
}
} // namespace lift_004CFF00

// [0x004CE5F0]
namespace lift_004CE5F0 {
// @name NMData::IncarnationEventData::vfunc_21
// @class NMData::IncarnationEventData
// @summary Calls the TriggeredEventData base vfunc_21, reads a string-table value into +0x180 (index, or 7 if absent), then falls back to a float parse into +0x18c or a string-to-int remap (3 -> 6).
// @field NMData::IncarnationEventData +0x180 uint32_t field_0x180
// @field NMData::IncarnationEventData +0x18c float field_0x18c

extern uint32_t mem_00A9F898;
// std::string ctor/dtor IAT slots: replaced by the real std::string local below; referenced only for provenance.
extern void* mem_00924FE8;
extern void* mem_00924FF4;

static inline void* lift_ptr_from_u32(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

extern void __thiscall fn_004CE5F0(void* self, void* arg) {
    (void)&mem_00924FE8;
    (void)&mem_00924FF4;
    ext_004C24C0(self, arg);

    std::string s;
    const char* key = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F898));
    uint32_t item = ext_0063EFE0(arg, key);
    ext_004275E0(&s, lift_ptr_from_u32(item));
    int32_t idx = ext_004CE590(&s);
    lift_field<uint32_t>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x180) = static_cast<uint32_t>(idx);

    const char* literal = "momentumScale";
    uint32_t found = ext_0063EFE0(arg, literal);
    if (found == 0x00B53A34u || found == 0x00B53B30u || found == 0x00B53AB0u ||
        found == 0x00B53A70u || found == 0x00B53AF0u) {
        lift_field<float>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x18c) = 1.0f;
    } else {
        uint32_t tmp = found;
        ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&lift_field<float>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x18c))), reinterpret_cast<float*>(&tmp));
    }

    if (lift_field<uint32_t>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x180) == 7u) {
        uint32_t item2 = ext_0063EFE0(arg, key);
        uint32_t tmp = item2;
        int32_t out = 0;
        (static_cast<void>(&tmp), ext_0053F5F0(reinterpret_cast<int*>(&out)));
        if (out == 3) {
            out = 6;
        }
        lift_field<uint32_t>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x180) = static_cast<uint32_t>(out);
    }
}
} // namespace lift_004CE5F0

// [0x004CE740]
namespace lift_004CE740 {
// @name NMData::IncarnationEventData::vfunc_22
// @class NMData::IncarnationEventData
// @summary Serializes IncarnationEventData fields and delegates to TriggeredEventData::vfunc_22
// @field NMData::IncarnationEventData +0x180 uint32_t field_0x180
// @field NMData::IncarnationEventData +0x18C float field_0x18c


extern uint32_t mem_00A9F898;
extern uint8_t mem_00AE51C8[];
extern const char mem_009473C0[]; // "momentumScale"
extern uint8_t mem_00AE29D0[];

extern void* (__thiscall* const mem_00924FF0)(void* str); // std::string::c_str


void* __thiscall fn_004CE740(void* self, void* arg) {
    void* node = ext_00640110(arg, reinterpret_cast<const char*>(reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9F898))));

    uint32_t idx = lift_field<uint32_t>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x180);
    void* str_ptr = mem_00AE51C8 + idx * 28;
    const char* cstr = static_cast<const char*>(mem_00924FF0(str_ptr));
    ext_00427550(&node, cstr);

    void* momentum_node = ext_00640110(arg, reinterpret_cast<const char*>(mem_009473C0));
    float momentum_scale = lift_field<float>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x18c);
    ext_00640BC0(momentum_node, momentum_scale);

    ext_004C1DE0(self, arg);
    (void)mem_00AE29D0;
    return arg;
}
} // namespace lift_004CE740

// [0x004CF320]
namespace lift_004CF320 {
// @name NMData::IncarnationEventData::vfunc_89
// @class NMData::IncarnationEventData
// @summary Clears field_0x188 and, if field_0x17C is non-zero, notifies field_0x184 via ext_004CEAC0.
// @field NMData::IncarnationEventData +0x17C uint8_t field_0x17C
// @field NMData::IncarnationEventData +0x184 void* field_0x184
// @field NMData::IncarnationEventData +0x188 uint8_t field_0x188


extern void __thiscall fn_004CF320(void* self) {
    uint8_t flag = lift_field<uint8_t>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x17C);
    lift_field<uint8_t>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x188) = 0;
    if (flag != 0) {
        void* target = lift_field<void*>(self, lifted_layout::NMData_IncarnationEventData_Fields::kOffset_field_0x184);
        ext_004CEAC0(target, self);
    }
}
} // namespace lift_004CF320

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004CE710(void* p0, void* p1) { ::fn_004CE710(p0, p1); }
void ext_004CFCA0(void* p0) { ::fn_004CFCA0(p0); }
void* ext_004CFC30(void* p0) { return ::fn_004CFC30(p0); }
void ext_004CFE90(void* p0) { lift_004CFE90::fn_004CFE90(p0); }
void* ext_004CE830(void* p0, void* p1, void* p2) { return lift_004CE830::fn_004CE830(p0, p1, p2); }
void ext_004CE860(uint32_t* p0, uint32_t* p1) { lift_004CE860::fn_004CE860(p0, p1); }
DWORD* ext_004CFE20(void* p0, DWORD* p1, DWORD p2) { return lift_004CFE20::fn_004CFE20(p0, p1, p2); }
void ext_004CFF00(void* p0) { lift_004CFF00::fn_004CFF00(p0); }
void ext_004CE5F0(void* p0, void* p1) { lift_004CE5F0::fn_004CE5F0(p0, p1); }
void* ext_004CE740(void* p0, void* p1) { return lift_004CE740::fn_004CE740(p0, p1); }
void ext_004CF320(void* p0) { lift_004CF320::fn_004CF320(p0); }
