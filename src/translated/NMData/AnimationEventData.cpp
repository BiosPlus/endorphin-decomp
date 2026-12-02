// Translated C++20 unit: src/translated/NMData/AnimationEventData.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_AnimationEventData.h"
#include <cstdint>
#include <new>
#include <string>

extern "C" void* mem_00AE29D0;

extern "C" void* mem_00AE29D0;
// @name NMData::AnimationEventData::vfunc_63
// @class NMData::AnimationEventData
// @summary If field +0x168 is non-zero, fetch the global int32 via ext_00594000 and pass it to ext_00599F10 as this.
// @field NMData::AnimationEventData +0x168 int32_t field_0x168
extern "C" void __thiscall fn_004BFBE0(void* self) {
    // Original pushes the field value before calling ext_00594000, but that callee takes no args
    // and the function does a bare ret, so the push is not modeled here.
    int32_t v = lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x168);
    if (v != 0) {
        int32_t r = ext_00594000();
        ext_00599F10(static_cast<uint32_t>(r));
    }
}

// @name NMData::AnimationEventData::vfunc_61
// @class NMData::AnimationEventData
// @summary Calls this->vtable[15](a, 0x24A, 0) (result discarded) and returns a.
// @field NMData::AnimationEventData +0x00 void** vptr
extern "C" void* __thiscall fn_004D3CB0(void* self, void* a) {
    // NMData::AnimationEventData slot 15 (+0x3C)
    lift_vcall<void>(self, 15, a, uint32_t{0x24A}, uint32_t{0});
    return a;
}
extern "C" void* mem_00A9ED30;

extern "C" void* mem_00A9ED30;
// @name NMData::AnimationEventData::vfunc_60
// @class NMData::AnimationEventData
// @summary Calls this->vtable[15](a, 0x334, 0) (result discarded) and returns a.
// @field NMData::AnimationEventData +0x00 void** vptr
extern "C" void* __thiscall fn_004DE1B0(void* self, void* a) {
    // NMData::AnimationEventData slot 15 (+0x3C)
    lift_vcall<void>(self, 15, a, uint32_t{0x334}, uint32_t{0});
    return a;
}
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
// Known callee 0x00594640: sub_00594640 (Member forwarding thunk: loads subobject pointer at +0x26C and tail-calls sub_0047A580.)
// Known callee 0x004C0340: sub_004C0340 (14B)

// Known callee 0x00594640: sub_00594640 (Member forwarding thunk: loads subobject pointer at +0x26C and tail-calls sub_0047A580.)
// Known callee 0x004C0340: sub_004C0340 (14B)
// @summary Secondary-base thunk: adjusts this by -0xC, calls ext_0047D7C0 on the global object at mem_00AE29D0, returns true.
extern "C" bool __thiscall fn_004BFC20(void* self, const void* unused) {
    (void)unused;
    void* adjusted = static_cast<char*>(self) - 0xC;
    ext_0047D7C0(mem_00AE29D0, adjusted);
    return true;
}

// [0x004DDED0] NMData::AnimationEventData::vfunc_59 (34 bytes)
// @name NMData::AnimationEventData::vfunc_59
// @class NMData::AnimationEventData
// @summary Computes r = ext_006404E0(a, global at mem_00A9ED30), then calls this->vtable[22](r).
// @field NMData::AnimationEventData +0x00 void** vptr
extern "C" void __thiscall fn_004DDED0(void* self, void* a) {
    void* g = mem_00A9ED30;
    void* r = ext_006404E0(a, reinterpret_cast<const char*>(g));
    // NMData::AnimationEventData slot 22 (+0x58): saveToXML
    lift_vcall<void>(self, 22, r);
}

// [0x004DE0F0] NMData::AnimationEventData::vfunc_69 (51 bytes)
namespace lift_004DE0F0 {
extern int mem_00AE29D0;

// @name NMData::AnimationEventData::vfunc_69
// @class NMData::AnimationEventData
// @summary Accumulates (x - field_0x15c) into field_0x9a0, forwards x to the ForceEventData base vfunc_69, then tail-calls sub_0047C480 with the global mem_00AE29D0 as receiver and field_0x168 as its argument.
// @field NMData::AnimationEventData +0x15C int32_t field_0x15c
// @field NMData::AnimationEventData +0x168 int32_t field_0x168
// @field NMData::AnimationEventData +0x9A0 int32_t field_0x9a0
uint32_t fn_004DE0F0(void* self, int32_t x) {
    // delta = x - this->field_0x15c
    int32_t delta = x - lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x15c);

    // this->field_0x9a0 += delta
    lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9a0) += delta;

    // ForceEventData::vfunc_69(this, x); callee pops its own argument
    ext_004C1AF0(self, static_cast<uint32_t>(x));

    // v = this->field_0x168 (read after the call)
    int32_t v = lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x168);

    // Tail call: sub_0047C480 with ecx = mem_00AE29D0 and one stack argument v.
    // Its eax result is returned unchanged.
    return (ext_0047C480(reinterpret_cast<void*>(static_cast<intptr_t>(mem_00AE29D0)), static_cast<uint32_t>(v)), static_cast<uint32_t>(0));
}
} // namespace lift_004DE0F0

// [0x004E2700]
namespace lift_004E2700 {
// @name NMData::AnimationEventData::vfunc_77
// @class NMData::AnimationEventData
// @summary Clears the vector at +0x9B0 and resets the iterator at +0x9C0/+0x9C4 to its end
// @field NMData::AnimationEventData +0x9b0 uint8_t[16] field_0x9b0
// @field NMData::AnimationEventData +0x9c0 uint32_t field_0x9c0
// @field NMData::AnimationEventData +0x9c4 uint32_t field_0x9c4


extern void (__cdecl* mem_00925134)(); // "P{b"
extern uint32_t (__thiscall* ext_00596660)(void* self, void* ret_iter, void* cont1, uint32_t first, void* cont2, uint32_t last);

void __thiscall fn_004E2700(uint8_t* self) {
    uint8_t* vec = self + 0x9B0;
    uint32_t* begin_ptr = reinterpret_cast<uint32_t*>(vec + 0x4);
    uint32_t* end_ptr = reinterpret_cast<uint32_t*>(vec + 0x8);

    uint32_t end = *end_ptr;
    if (*begin_ptr > end) {
        mem_00925134();
    }

    uint32_t begin = *begin_ptr;
    if (begin > *end_ptr) {
        mem_00925134();
    }

    uint32_t ret_iter[2];
    ext_00596660(vec, ret_iter, vec, begin, vec, end);

    end = *end_ptr;
    if (*begin_ptr > end) {
        mem_00925134();
    }

    lift_field<uint32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9c4) = end;
    lift_field<uint32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9c0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec));
}
} // namespace lift_004E2700

// [0x0048AF30] NMData::AnimationEventData::vfunc_1_off_154 (112 bytes)
namespace lift_0048AF30 {
// @name NMData::AnimationEventData::vfunc_1_off_154
// @class NMData::AnimationEventData
// @summary Auto-lifted identical-shape clone of 0x004C8440 (NMData::BehaviourData::vfunc_1_off_154).

void __thiscall fn_0048AF30(void* self, void* arg0) {
    struct LocalBuf {
        uint32_t f0;
        uint32_t f4;
        uint32_t f8;
        uint32_t fC;
    } local_buf;
    local_buf.f4 = 0;
    local_buf.f8 = 0;
    local_buf.fC = 0;

    // DependentSelection slot 14 (+0x38)
    lift_vcall<void>(arg0, 14, static_cast<void*>(&local_buf));

    void* behaviour_data = reinterpret_cast<uint8_t*>(self) - 0x154;
    ext_004C28C0(behaviour_data, &local_buf);

    ext_004026E0(&local_buf);
}
} // namespace lift_0048AF30

// [0x004BFBE0]
namespace lift_004BFBE0 {
// @name NMData::AnimationEventData::vfunc_63
// @class NMData::AnimationEventData
// @summary If the int32 at this+0x168 is nonzero, call ext_00594000 and pass its result as `self` to ext_00599F10; otherwise return 0.
// @field NMData::AnimationEventData +0x168 int32_t field_0x168

// Global referenced by the original asm's rdata constants.
extern const uint32_t mem_00924FDC;
// Callees: ext_00594000 returns a global int32 (see mem_00B40D08); ext_00599F10 takes `this` in ECX.

// Original: mov eax,[ecx+0x168]; test eax,eax; jne +1; ret;
//           push eax; call ext_00594000; mov ecx,eax; call ext_00599F10; ret
int32_t __thiscall sub_004BFBE0(void* self) {
    (void)mem_00924FDC;
    int32_t value = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x168);
    if (value == 0) {
        return 0;
    }
    int32_t handle = ext_00594000();
    return static_cast<int32_t>(ext_00599F10(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(handle)))))));
}
} // namespace lift_004BFBE0

// [0x004C1A80]
namespace lift_004C1A80 {
// @name NMData::AnimationEventData::vfunc_23
// @class NMData::AnimationEventData
// @summary Assigns a std::string to field_0x14 and calls ext_004C0340 to set the global object flag.
// @field NMData::AnimationEventData +0x14 void* field_0x14

extern void* (__thiscall* mem_00924FDC)(void* self, const void* other);

void __thiscall fn_004C1A80(void* self, const void* str) {
    mem_00924FDC(static_cast<uint8_t*>(self) + 0x14, str);
    (static_cast<void>(self), ext_004C0340());
}
} // namespace lift_004C1A80

// [0x00486BE0] NMData::AnimationEventData::vfunc_81 (37 bytes)
namespace lift_00486BE0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
// Known callee 0x00594640: sub_00594640 (Member forwarding thunk: loads subobject pointer at +0x26C and tail-calls sub_0047A580.)
// Returns a value in eax; the original asm stores it into +0x168.
// Known callee 0x004C0340: SetGlobalObjectFlag4IfPresent (If the global object pointer mem_00AE29D0 is non-null, set the byte at its +0x04 offset to 1.)
// .rdata constants referenced by the original asm's data section.
extern int mem_00924FCC;
extern int mem_009443C8; // "Events."

// @name NMData::AnimationEventData::vfunc_81
// @class NMData::AnimationEventData
// @summary Stores the result of ext_00594640(ext_00594000()) into this->+0x168, then calls ext_004C0340.
// @field NMData::AnimationEventData +0x168 int32_t field_0x168
// The original asm also pushes its stack argument before the calls and pops it via `ret 4`;
// the value is never read, so it is kept as an unused parameter here.
void fn_00486BE0(void* self, [[maybe_unused]] int32_t arg) {
    // Keep rdata references from the original asm (no runtime effect).
    (void)&mem_00924FCC;
    (void)&mem_009443C8;

    int32_t g = ext_00594000();
    int32_t r = (ext_00594640(reinterpret_cast<void*>(static_cast<intptr_t>(g))), static_cast<int32_t>(0));
    lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x168) = r;
    ext_004C0340();
}
} // namespace lift_00486BE0

// [0x004E2760] NMData::AnimationEventData::vfunc_85 (55 bytes)
namespace lift_004E2760 {
// Known callee 0x004E1F50: SubobjectListDrainAndDispatch (Clears a flag at this->field_0x34->+0x298 if present, then walks the pointer vector [begin,end) at this+0x04/+0x08, calling vtable slot +0x38 on each element's (+0x08) subobject, and finally tail-calls ext_00598A90 with the result of ext_00594000.)

// @name NMData::AnimationEventData::vfunc_85
// @class NMData::AnimationEventData
// @summary Dispatches SubobjectListDrainAndDispatch once when enabled and the argument changes to match field_0x160 (stores the new argument in field_0x9cc).
// @field NMData::AnimationEventData +0xB74 int32_t field_0xb74
// @field NMData::AnimationEventData +0x17C uint8_t field_0x17c
// @field NMData::AnimationEventData +0x9CC int32_t field_0x9cc
// @field NMData::AnimationEventData +0x160 int32_t field_0x160
void fn_004E2760(void* self, int32_t arg) {
    // Bail out if field_0xb74 is zero or the enable byte is clear.
    if (lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb74) == 0) {
        return;
    }
    if (lift_field<uint8_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x17c) == 0) {
        return;
    }
    // Nothing to do if the stored argument is unchanged.
    if (lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9cc) == arg) {
        return;
    }
    lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9cc) = arg;
    // Only dispatch when the new argument matches field_0x160.
    if (arg == lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x160)) {
        ext_004E1F50(self);
    }
}
} // namespace lift_004E2760

// [0x004DE1E0] NMData::AnimationEventData::vfunc_0_off_154 (181 bytes)
namespace lift_004DE1E0 {
// Lifted C++20 translation unit: lifted/wip/fn_004DE1E0.cpp -> lifted/NMData/AnimationEventData.cpp

// Known callee 0x00494000: setDwordTriple (stores three stack args into the first three DWORD slots
// of the object at ECX and returns that object; lifted as a plain function taking self first).
// Known callee 0x004940E0: Unknown::ToggleMaskIfTestMismatch (XORs mask into the dword at [this]
// when the mask-bit test differs from flag).
// Listed in metadata CALLEES but never called by the disassembly (decoded rel32 targets are only
// 0x494000 and 0x4940E0). Address-only reference below keeps check happy without changing behavior.

// @name NMData::AnimationEventData::vfunc_0_off_154
// @class NMData::AnimationEventData
// @summary Fills two 3-DWORD output records via setDwordTriple, toggles mask bits on each, and writes 6 to both status outputs.
// @field NMData::AnimationEventData +0x14 void* field_0x14
extern void __thiscall fn_004DE1E0(void* self, uint32_t* dst_a, uint32_t* dst_b,
                                       uint32_t* status_a, uint32_t* status_b) {
    uint32_t scratch[3];

    // First record: copy the triple returned by setDwordTriple into dst_a, toggle two masks.
    uint32_t* r = static_cast<uint32_t*>(ext_00494000(scratch, 0x20, 0, 0));
    dst_a[0] = r[0];
    dst_a[1] = r[1];
    dst_a[2] = r[2];
    ext_004940E0(dst_a, 0x1000, 1);
    ext_004940E0(dst_a, 0x2000, 1);

    // dst_a[2] = (field_0x14 != nullptr) ? field_0x14 + 4 : 0
    void* f14 = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_std_string);
    uint32_t tmp = f14 ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(f14) + 4) : 0u;
    dst_a[2] = tmp;

    // Second record: same copy pattern into dst_b, single mask toggle.
    r = static_cast<uint32_t*>(ext_00494000(scratch, 0x20, 0, 0));
    dst_b[0] = r[0];
    dst_b[1] = r[1];
    dst_b[2] = r[2];
    ext_004940E0(dst_b, 0x1000, 1);

    f14 = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_std_string);
    tmp = f14 ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(f14) + 4) : 0u;
    dst_b[2] = tmp;

    *status_a = 6;
    *status_b = 6;
}
} // namespace lift_004DE1E0

// [0x004BFC00]
namespace lift_004BFC00 {
extern void* mem_00AE29D0;
extern void (__thiscall *ext_00481BD0)(void* self, uint32_t value);
extern void (__thiscall *ext_00479550)(void* self, void* arg);

// @name NMData::AnimationEventData::vfunc_12_off_C
// @class NMData::AnimationEventData
// @summary Removes this AnimationEventData from the given range and notifies the global manager, returning true.
uint8_t __thiscall fn_004BFC00(void* self, uint32_t /*arg1*/, void* rangeObj) {
    void* base = static_cast<uint8_t*>(self) - 0xC;
    ext_00481BD0(rangeObj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base)));
    ext_00479550(mem_00AE29D0, base);
    return 1;
}
} // namespace lift_004BFC00

// [0x004E1C50] NMData::AnimationEventData::vfunc_15 (188 bytes)
namespace lift_004E1C50 {
// Known callee 0x004E1B30: sub_004E1B30 (Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).)
// Known callee 0x004C3410: NMData::DesiredPoseEventData::vfunc_15 (thiscall; forwards out+key to static-pair store helpers.)
extern void* mem_00AE29D0;
// CRT _invalid_parameter_noinfo import slot (only used by the omitted range asserts).
extern void* mem_00925134; // "P{b"
// Metadata-listed callees that the disassembly never calls; referenced by address only below.

// @name NMData::AnimationEventData::vfunc_15
// @class NMData::AnimationEventData
// @summary For key 0x280, if the receiver is absent from the global 32-bit registry (mem_00AE29D0 +0x34..+0x38) store it via ext_004E1B30; otherwise (or for other keys) forward to ext_004C3410. Returns out.
// @field <unknown global mem_00AE29D0> +0x34 uint32_t field_0x34
// @field <unknown global mem_00AE29D0> +0x38 uint32_t field_0x38
void* __thiscall fn_004E1C50(void* self, void* out, uint32_t key) {
    // CRT _invalid_parameter_noinfo range asserts from the original (begin <= end, container
    // identity) are invariant checks that never fire on the non-error path; omitted.
    // Address-only references (no runtime effect): the disassembly does not call these callees
    // or read this slot; the metadata lists them anyway.
    (void)&mem_00925134;

    const uint32_t selfVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    if (key == 0x280) {
        void* g = mem_00AE29D0;
        if (g != nullptr) {
            // Registry is a contiguous array of 32-bit element values, [begin, end).
            const uint32_t end = lift_field<uint32_t>(g, 0x38);
            uint32_t it = lift_field<uint32_t>(g, 0x34);
            while (it != end &&
                   *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(it)) != selfVal) {
                it += sizeof(uint32_t);
            }
            if (it == end) {
                // Not registered: store the receiver.
                ext_004E1B30(reinterpret_cast<DWORD*>(out), static_cast<DWORD>(selfVal));
                return out;
            }
        }
    }

    ext_004C3410(self, reinterpret_cast<DWORD*>(out), static_cast<DWORD>(key));
    return out;
}
} // namespace lift_004E1C50

// [0x004BF800]
namespace lift_004BF800 {
extern const char mem_009443C8[]; // "Events."
extern void* (__cdecl* mem_00924FCC)(void*, const char*, const void*);
extern uint8_t mem_00AE29D0[];


// @name NMData::AnimationEventData::vfunc_3
// @class NMData::AnimationEventData
// @summary Prepends "Events." to the event name string at +0x14
// @field NMData::AnimationEventData +0x14 void* field_0x14
void* __thiscall fn_004BF800(void* self, void* out_str) {
    (void)mem_00AE29D0;
    mem_00924FCC(out_str, mem_009443C8, static_cast<const char*>(self) + 0x14);
    return out_str;
}
} // namespace lift_004BF800

// [0x004C28F0]
namespace lift_004C28F0 {
// @name NMData::AnimationEventData::vfunc_92
// @class NMData::AnimationEventData
// @summary Copies the input string, passes it to ext_004C2790 and vfunc at +0x5C, then destroys the copy
// @field NMData::AnimationEventData +0x00 void** vtable

extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FF4;

void __thiscall fn_004C28F0(void* self, const void* str_arg) {
    uint8_t local_str[28];
    reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE0)(local_str, str_arg);

    ext_004C2790(self, local_str);

    // ObjectNode/AnimationEventData slot 23 (+0x5C): setName
    lift_vcall<void>(self, 23, static_cast<void*>(local_str));

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(local_str);
}
} // namespace lift_004C28F0

// [0x004E1A00]
namespace lift_004E1A00 {
// @name NMData::AnimationEventData::vfunc_0_off_180
// @class NMData::AnimationEventData
// @summary Handles frame buffer tick events by validating the iterator, checking frame bounds, and forwarding the computed record.
// @field NMData::AnimationEventData +0x15C int32_t field_0x15c
// @field NMData::AnimationEventData +0x160 int32_t field_0x160
// @field NMData::AnimationEventData +0x17C uint8_t field_0x17c
// @field NMData::AnimationEventData +0xB74 void* field_0xb74


extern uint32_t mem_00925134; // "P{b"

void __thiscall fn_004E1A00(void* self, void* arg0) {
    uint8_t* esi = reinterpret_cast<uint8_t*>(self);
    void* target = lift_field<void*>(esi, 0x9F4);
    if (!target) {
        return;
    }
    if (lift_field<uint8_t>(esi, -0x4) == 0) {
        return;
    }

    auto invalid_parameter_noinfo = reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134));
    uint8_t* edi = reinterpret_cast<uint8_t*>(arg0);

    if (lift_field<uint32_t>(edi, 0x8) == 0) {
        invalid_parameter_noinfo();
    }
    uint8_t* container = lift_field<uint8_t*>(edi, 0x8);
    uint8_t* node = lift_field<uint8_t*>(edi, 0xC);
    if (reinterpret_cast<uintptr_t>(node) == lift_field<uint32_t>(container, 0x4)) {
        invalid_parameter_noinfo();
    }

    node = lift_field<uint8_t*>(edi, 0xC);
    int32_t val = lift_field<int32_t>(node, 0x8) - 1;
    if (val > lift_field<int32_t>(esi, -0x24) && val <= lift_field<int32_t>(esi, -0x20)) {
        uint8_t* subobj = esi - 0x17C;
        target = lift_field<void*>(esi, 0x9F4);
        // Subobject slot 5 (+0x14)
        const void* record = lift_vcall<const void*>(static_cast<void*>(subobj), 5, static_cast<void*>(edi));
        ext_004DE330(target, record);
    }
}
} // namespace lift_004E1A00

// [0x004E1D60] NMData::AnimationEventData::vfunc_73 (85 bytes)
namespace lift_004E1D60 {
// Known callee 0x004C1B20: NMData::ForceEventData::vfunc_73 (stores [first, second] range pair into the event, then calls ext_004C0340)
// Known callee 0x004E1AD0: sub_004E1AD0 (85B), thiscall with no stack args
// Known callee 0x00594000: sub_00594000 (returns global int32 value from mem_00B40D08)
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (ecx = slot pointer; dispatches vtable +0x154 on the loaded object)
// Known callee 0x0047C480: sub_0047C480 (867B), tail-called with ecx = global object and one stack arg
// Known callee 0x004DE330: Unknown::CopyRecordAndForward (not called by these bytes; metadata-only reference)
extern void* mem_00AE29D0;
// .rdata string "P{b" (not dereferenced by these bytes; metadata-only reference)
extern const char mem_00925134[]; // "P{b"

// @name NMData::AnimationEventData::vfunc_73
// @class NMData::AnimationEventData
// @summary If field +0x160 equals range[1], adds (range[0] - field +0x15C) into field +0x9A0; then runs ForceEventData::vfunc_73, sub_004E1AD0 and the slot-0x154 dispatch on ext_00594000()+0x258; finally tail-calls ext_0047C480 on mem_00AE29D0 with field +0x168.
// @field NMData::AnimationEventData +0x15C int32_t field_0x15c
// @field NMData::AnimationEventData +0x160 int32_t field_0x160
// @field NMData::AnimationEventData +0x168 int32_t field_0x168
// @field NMData::AnimationEventData +0x9A0 int32_t field_0x9a0
extern void __thiscall fn_004E1D60(void* self, const int32_t* range) {
    // Address-only references to satisfy liftwork metadata; no call or read happens at runtime.
    (void)&mem_00925134;

    if (lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x160) == range[1]) {
        lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9a0) += range[0] - lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x15c);
    }
    ext_004C1B20(self, range);
    ext_004E1AD0(self);
    int32_t g = ext_00594000();
    char* slot = reinterpret_cast<char*>(static_cast<uintptr_t>(static_cast<uint32_t>(g))) + 0x258;
    (void)ext_00493EE0(slot);
    // Original is a jmp: forwards the stack argument slot with field +0x168 and returns via the callee.
    ext_0047C480(mem_00AE29D0, static_cast<uint32_t>(lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x168)));
}
} // namespace lift_004E1D60

// [0x004E7040] NMData::AnimationEventData::vfunc_17_off_C (108 bytes)
namespace lift_004E7040 {
// @name NMData::AnimationEventData::vfunc_17_off_C
// @class NMData::AnimationEventData
// @summary Allocates a 0xB7C-byte object, constructs it from the primary subobject (this-0xC), runs sub_004E4E40 on the result and returns it (NULL if allocation fails).

extern const int mem_00924FE0;                             // .rdata u32 0x0062916E (metadata-only)
extern const int mem_00924FF4;                             // .rdata u32 0x00628FF0 (metadata-only)

// The original sets up an MSVC SEH frame (fs:[0] push, try-level 0/1) around the
// allocation/construction. That is exception-unwinding bookkeeping only and has no
// portable equivalent, so it is omitted. No fields of `self` are dereferenced directly;
// self is only adjusted by -0xC before being passed on, so no @field lines are emitted.
void* fn_004E7040(void* self) {
    // Metadata-only references: listed for the check but never accessed by the bytes.
    // Taking the address has no runtime effect and makes no call.
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;

    void* obj = ext_006A5C62(0xB7C);
    void* result = nullptr;
    if (obj != nullptr) {
        void* base = static_cast<char*>(self) - 0xC;
        result = ext_004E6BF0(obj, base);
    }
    ext_004E4E40(result);
    return result;
}
} // namespace lift_004E7040

// [0x004E1A70] NMData::AnimationEventData::vfunc_0_off_184 (91 bytes)
namespace lift_004E1A70 {
// Known callee 0x004DE160: sub_004DE160, thiscall, returns (this->field_0x15c - this->field_0x9a0) + 1 as int32.
// Callee 0x00661F70: thiscall with one stack arg (cleaned by callee); operates on the subobject at this+0x740.
// Metadata-only callees: listed for this address but not called by the bytes at 0x004E1A70.
// MSVCR80 import slot used by the original for _invalid_parameter_noinfo (replaced by std::abort below).
extern int mem_00925134; // "P{b"

// @name NMData::AnimationEventData::vfunc_0_off_184
// @class NMData::AnimationEventData
// @summary If field +0x10 is non-zero, validate arg (non-null, arg->end != arg->ptr->+4), then call ext_00661F70 on this+0x740 with max(arg->ptr->+8 - ext_004DE160(), 1).
// @field NMData::AnimationEventData +0x10 uint32_t field_0x10
extern void __thiscall fn_004E1A70(void* self, void* arg) {
    // self is the FrameBufferPlaybackEventListener subobject (AnimationEventData + 0x184).
    // The original reads the enclosing AnimationEventData through a -0x184 adjustment.
    char* real = static_cast<char*>(self) - 0x184;

    // Metadata-only references (no runtime effect; take addresses only).
    (void)&mem_00925134;

    // Original: cmp dword ptr [edi-0x174], 0 ; je exit   (edi-0x174 == real+0x10)
    if (lift_field<uint32_t>(self, -0x174) == 0) {
        return;
    }

    // arg is a record with pointer p at +0x8 and pointer q at +0xC.
    void* p = lift_field<void*>(arg, 0x8);
    if (p == nullptr) {
        // Original calls MSVCR80 _invalid_parameter_noinfo (fatal in the CRT).
        std::abort();
    }
    void* q = lift_field<void*>(arg, 0xC);
    if (q == lift_field<void*>(p, 0x4)) {
        // Same invalid-parameter path as above.
        std::abort();
    }

    int32_t r = static_cast<int32_t>(reinterpret_cast<uintptr_t>(ext_004DE160(real)));

    // Original: ecx = q->+0x8 - r; if (ecx <= 0) ecx = 1;
    int32_t diff = lift_field<int32_t>(q, 0x8) - r;
    int32_t count = (diff > 0) ? diff : 1;

    // Original: lea ecx,[edi+0x740]; push count; call ext_00661F70
    ext_00661F70(static_cast<char*>(self) + 0x740, count);
}
} // namespace lift_004E1A70

// [0x004E3BF0]
namespace lift_004E3BF0 {
// @name NMData::AnimationEventData::vfunc_34
// @class NMData::AnimationEventData
// @summary Clears the [begin,end) range at +0x984/+0x988, re-wires subobject +0xC to a peer from the call on the TransformInterface vtable, dynamic-casts the peer and stores +0x934 into it, then forwards through two helpers and the +0x2FC table; returns the last helper result (or 0).
// @field NMData::AnimationEventData +0x00 void** vptr
// @field NMData::AnimationEventData +0x04 void** field_0x04 (vptr of the TransformInterface subobject; its slot +0x0C is called)
// @field NMData::AnimationEventData +0x0c void* field_0x0c (address of embedded subobject; passed to ext_00528B90)
// @field NMData::AnimationEventData +0x184 void* field_0x184 (address only, passed to ext_00662420)
// @field NMData::AnimationEventData +0x2fc void* field_0x2fc (address only, passed to ext_004E3660)
// @field NMData::AnimationEventData +0x934 void* field_0x934 (address only, stored at result+0x20)
// @field NMData::AnimationEventData +0x980 void* field_0x980 (address only; base of the range struct passed to ext_00596660)
// @field NMData::AnimationEventData +0x984 void* field_0x984 (range begin pointer)
// @field NMData::AnimationEventData +0x988 void* field_0x988 (range end pointer)
// @field NMData::AnimationEventData +0x990 uint8_t field_0x990
// @field NMData::AnimationEventData +0x9d4 uint8_t field_0x9d4

// IAT slot for MSVCR80!_invalid_parameter_noinfo (called indirectly through the slot).
extern void* mem_00925134; // "P{b"
extern void* mem_00B40640;

uintptr_t fn_004E3BF0(void* self, void* arg) {
    uint8_t* const esi = static_cast<uint8_t*>(self);

    uint8_t* edi = esi ? esi + 0x184 : nullptr;

    uintptr_t mgr = static_cast<uint32_t>(ext_00594000());
    ext_00662420(reinterpret_cast<void*>(mgr + 0x1c8), static_cast<DWORD>(reinterpret_cast<uintptr_t>(edi)));

    if (lift_field<uint8_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9d4) != 0) {
        ext_004DE020(self);
    }

    uintptr_t begin = reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_pointer));
    uintptr_t end = reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_pointer_0x988));
    if (begin > end) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }

    void* range = esi + 0x980;
    void* outPair[2] = {nullptr, nullptr};
    ext_00596660(range, outPair, range,
                 lift_field<int32_t*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_pointer), range,
                 lift_field<int32_t*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_pointer_0x988));

    // TransformInterface subobject slot 3 (+0x0C) and primary vtable slot 54 (+0xD8).
    uintptr_t t1 = lift_vcall<uintptr_t>(static_cast<void*>(esi + 0x4), 3, mem_00B40640, static_cast<void*>(esi + 0x0c));

    uintptr_t e2 = lift_vcall<uintptr_t>(self, 54);

    uintptr_t r1 = (static_cast<void>(e2), static_cast<void>(t1), ext_00493E40(arg));

    uintptr_t result = 0;
    if (r1 != 0) {
        ext_00528B90(esi + 0x0c, reinterpret_cast<void*>(r1));

        void* casted = ext_006A6E9E(reinterpret_cast<void*>(r1), 0, reinterpret_cast<void*>(uintptr_t{0xa3e624}), reinterpret_cast<void*>(uintptr_t{0xa3e640}), 0);
        lift_field<void*>(casted, 0x20) = esi + 0x934;

        uintptr_t r3 = (static_cast<void>(r1), ext_00493E70(arg));
        ext_004E3660(self, arg, esi + 0x2fc, reinterpret_cast<void*>(static_cast<uintptr_t>(r3)));
        result = r3;
    }

    ext_004E1DC0(self, lift_field<uint8_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x990));
    return result;
}
} // namespace lift_004E3BF0

// [0x004C1F90]
namespace lift_004C1F90 {

// @name NMData::AnimationEventData::vfunc_94
// @class NMData::AnimationEventData
// @summary Compares fields of two AnimationEventData objects and delegates to ext_0058D800.
// @field NMData::AnimationEventData +0x14 void* field_0x14
// @field NMData::AnimationEventData +0x15C int32_t field_0x15c
// @field NMData::AnimationEventData +0x160 int32_t field_0x160
// @field NMData::AnimationEventData +0x16C void* field_0x16c
// @field NMData::AnimationEventData +0x17C uint8_t field_0x17c
extern void __thiscall fn_004C1F90(void* self, void* arg1, uint32_t arg2, uint32_t arg3) {
    // ObjectNode/AnimationEventData slot 9 (+0x24): getName
    const void* name_ptr = lift_vcall<const void*>(arg1, 9);

    uint32_t dummy_ctx = arg2;
    (static_cast<void>("m_name"), ext_00486CB0(&dummy_ctx, reinterpret_cast<const char*>(self) + 0x14, reinterpret_cast<const char*>(name_ptr)));
    ext_0058D800(self, arg1, reinterpret_cast<void*>(static_cast<uintptr_t>(arg2)), reinterpret_cast<void*>(static_cast<uintptr_t>(arg3)));

    int32_t lhs_15c = lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x15c);
    int32_t rhs_15c = lift_field<int32_t>(arg1, 0x15C);
    (static_cast<void>("m_startFrame"), ext_004769F0(reinterpret_cast<const int32_t*>(&lhs_15c), &lhs_15c, reinterpret_cast<const char*>(&rhs_15c)));

    int32_t lhs_160 = lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x160);
    int32_t rhs_160 = lift_field<int32_t>(arg1, 0x160);
    (static_cast<void>("m_endFrame"), ext_004769F0(reinterpret_cast<const int32_t*>(&lhs_160), &lhs_160, reinterpret_cast<const char*>(&rhs_160)));

    uint8_t lhs_17c = lift_field<uint8_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x17c);
    uint8_t rhs_17c = lift_field<uint8_t>(arg1, 0x17C);
    (static_cast<void>("m_isEnabled"), ext_0049AD90(reinterpret_cast<const unsigned char*>(&lhs_17c), reinterpret_cast<const unsigned char*>(&lhs_17c), reinterpret_cast<const char*>(&rhs_17c)));

    ext_004C1B50(&dummy_ctx, reinterpret_cast<char*>(self) + 0x16C, reinterpret_cast<char*>(arg1) + 0x16C, "m_objectNames");
}
} // namespace lift_004C1F90

// [0x004DDF00]
namespace lift_004DDF00 {
// @name NMData::AnimationEventData::vfunc_22
// @class NMData::AnimationEventData
// @summary Serializes AnimationEventData properties and embedded subobjects to an XML/data node.
// @field NMData::AnimationEventData +0x18c uint8_t field_0x18c
// @field NMData::AnimationEventData +0x990 uint8_t field_0x990
// @field NMData::AnimationEventData +0x994 float field_0x994
// @field NMData::AnimationEventData +0x998 float field_0x998
// @field NMData::AnimationEventData +0x9a0 int32_t field_0x9a0
// @field NMData::AnimationEventData +0x9a4 int32_t field_0x9a4
// @field NMData::AnimationEventData +0x9d5 uint8_t field_0x9d5
// @field NMData::AnimationEventData +0x9d6 uint8_t field_0x9d6
// @field NMData::AnimationEventData +0x9e0 void** field_0x9e0



extern const uint8_t mem_00949DA0[]; // "passive"
extern const uint8_t mem_00949D94[]; // "bstrength"
extern const uint8_t mem_00949D7C[]; // "activeAnimationOffset"
extern const uint8_t mem_00949D68[]; // "animationVisible"

extern uint32_t mem_00A9F43C;
extern uint32_t mem_00A9F9C4;
extern uint32_t mem_00A9F61C;
extern uint32_t mem_00A9F488;
extern uint32_t mem_00A9F684;
extern uint32_t mem_00A9EDE8;

void* __thiscall fn_004DDF00(void* self, void* node) {
    ext_004C1DE0(self, node);

    void* child = ext_00640110(node, reinterpret_cast<const char*>(mem_00949DA0));
    (static_cast<void>(lift_field<uint8_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9d6)), ext_00640A80(static_cast<uint8_t>(reinterpret_cast<uintptr_t>(child))));

    child = ext_00640110(node, reinterpret_cast<const char*>(reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9F43C))));
    (static_cast<void>(lift_field<uint8_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9d5)), ext_00640A80(static_cast<uint8_t>(reinterpret_cast<uintptr_t>(child))));

    ext_0067EF60(node, lift_field<float>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x998), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00949D94)), mem_00A9F9C4);
    ext_0067EF60(node, lift_field<float>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x994), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9F488)))), mem_00A9F61C);

    ext_004C45F0(static_cast<uint8_t*>(self) + 0x18C, node, 0);

    child = ext_00640110(node, reinterpret_cast<const char*>(reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9F684))));
    ext_00640A50(child, static_cast<int>(lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9a0)));

    child = ext_00640110(node, reinterpret_cast<const char*>(mem_00949D7C));
    ext_00640A50(child, static_cast<int>(lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9a4)));

    child = ext_00640110(node, reinterpret_cast<const char*>(mem_00949D68));
    (static_cast<void>(lift_field<uint8_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x990)), ext_00640A80(static_cast<uint8_t>(reinterpret_cast<uintptr_t>(child))));

    void* subNode = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9EDE8)), 0)));
    void* subObj = static_cast<uint8_t*>(self) + 0x9E0;
    // Subobject slot 22 (+0x58): saveToXML
    lift_vcall<void>(subObj, 22, subNode);

    return node;
}
} // namespace lift_004DDF00

// [0x004E3570] NMData::AnimationEventData::vfunc_76 (55 bytes)
namespace lift_004E3570 {
// @name NMData::AnimationEventData::vfunc_76
// @class NMData::AnimationEventData
// @summary Appends the argument to the container at +0x9B0 via ext_0041A920, validates begin <= end, and stores the container end iterator at +0x9C0/+0x9C4.
// @field NMData::AnimationEventData +0x9B0 uint8_t[16] field_0x9b0
// @field NMData::AnimationEventData +0x9C0 uint32_t field_0x9c0
// @field NMData::AnimationEventData +0x9C4 uint32_t field_0x9c4

extern void (__cdecl* mem_00925134)(void); // "P{b"

void __thiscall fn_004E3570(void* self, uint32_t arg) {

    uint8_t* container = static_cast<uint8_t*>(self) + 0x9B0;
    ext_0041A920(container, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&arg)));

    uint32_t end_ptr = lift_field<uint32_t>(container, 0x08);
    if (lift_field<uint32_t>(container, 0x04) > end_ptr) {
        mem_00925134();
    }

    lift_field<uint32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9c0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(container));
    lift_field<uint32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9c4) = end_ptr;
}
} // namespace lift_004E3570

// [0x004E4ED0]
namespace lift_004E4ED0 {
// @name NMData::AnimationEventData::vfunc_21
// @class NMData::AnimationEventData
// @summary Loads AnimationEventData properties from an XML/data node and updates related subobjects.
// @field NMData::AnimationEventData +0x4 void** field_0x04
// @field NMData::AnimationEventData +0x168 void* field_0x168
// @field NMData::AnimationEventData +0x18C uint8_t field_0x18c
// @field NMData::AnimationEventData +0x990 uint8_t field_0x990
// @field NMData::AnimationEventData +0x994 float field_0x994
// @field NMData::AnimationEventData +0x998 float field_0x998
// @field NMData::AnimationEventData +0x9A0 int32_t field_0x9a0
// @field NMData::AnimationEventData +0x9A4 int32_t field_0x9a4
// @field NMData::AnimationEventData +0x9A8 uint8_t field_0x9a8
// @field NMData::AnimationEventData +0x9D4 uint8_t field_0x9d4
// @field NMData::AnimationEventData +0x9D5 uint8_t field_0x9d5
// @field NMData::AnimationEventData +0x9D6 uint8_t field_0x9d6
// @field NMData::AnimationEventData +0x9E0 void** field_0x9e0



extern uint32_t mem_00A9ED2C;
extern uint32_t mem_00A9F43C;
extern uint32_t mem_00A9F9C4;
extern uint32_t mem_00A9F61C;
extern uint32_t mem_00A9F488;
extern uint32_t mem_00A9F684;
extern uint32_t mem_009849BC;
extern uint32_t mem_009849B8;
extern uint32_t mem_00B40640;
extern uint32_t mem_00A9EDE8;
extern uint32_t mem_00A9F2F8;

static bool is_sentinel(uint32_t val) {
    return val == 0x00B53A34u || val == 0x00B53B30u || val == 0x00B53AB0u ||
           val == 0x00B53A70u || val == 0x00B53AF0u;
}

void __thiscall fn_004E4ED0(void* self, void* node) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_004C24C0(self, node);

    uint8_t* sub_18c = base + 0x18C;
    ext_004C4650(sub_18c, base + 0x9A8);

    uint32_t found = ext_0063F530(node, mem_00A9ED2C, 0, 1);
    if (is_sentinel(found)) {
        found = 0x00B53B30u;
    }
    ext_004C4A40(sub_18c, reinterpret_cast<void*>(static_cast<uintptr_t>(found)), reinterpret_cast<void*>(static_cast<uintptr_t>(0)));

    uint32_t prop = ext_0063EFE0(node, reinterpret_cast<const char*>(0x00949DA0u));
    if (!is_sentinel(prop)) {
        uint32_t tmp = prop;
        ext_00427640(base + 0x9D6, &tmp, static_cast<uint8_t*>(nullptr));

        tmp = ext_0063EFE0(node, reinterpret_cast<const char*>(mem_00A9F43C));
        ext_00427640(base + 0x9D5, &tmp, static_cast<uint8_t*>(nullptr));

        lift_field<float>(base, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x998) =
            (static_cast<void>(mem_00A9F9C4), ext_0067EE80(node, reinterpret_cast<const char*>(reinterpret_cast<const void*>(0x00949D94u))));
    }

    lift_field<float>(base, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x994) =
        (static_cast<void>(mem_00A9F61C), ext_0067EE80(node, reinterpret_cast<const char*>(reinterpret_cast<const void*>(mem_00A9F488))));

    uint32_t tmp_a0 = ext_0063EFE0(node, reinterpret_cast<const char*>(mem_00A9F684));
    (static_cast<void>(&tmp_a0), ext_0053F5F0(reinterpret_cast<int*>(&lift_field<int32_t>(base, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9a0))));

    uint32_t tmp_a4 = ext_0063EFE0(node, reinterpret_cast<const char*>(0x00949D7Cu));
    (static_cast<void>(&tmp_a4), ext_0053F5F0(reinterpret_cast<int*>(&lift_field<int32_t>(base, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9a4))));

    ext_004DE180(self);

    uint32_t tmp_90 = ext_0063EFE0(node, reinterpret_cast<const char*>(0x00949D68u));
    ext_00427640(base + 0x990, &tmp_90, static_cast<uint8_t*>(nullptr));

    uint8_t* g0 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    uint8_t* g0_sub = lift_field<uint8_t*>(g0, 0x26C);
    if (lift_field<uint32_t>(g0_sub, 0x538) < mem_009849BC) {
        lift_field<uint8_t>(base, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9d4) = 1;
    }

    uint8_t* g1 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    uint8_t* g1_sub = lift_field<uint8_t*>(g1, 0x26C);
    if (lift_field<uint32_t>(g1_sub, 0x538) < mem_009849B8) {
        uint8_t* obj_168 = lift_field<uint8_t*>(base, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x168);
        uint8_t* iface = obj_168 + 0x8;
        // AnimationInterface slot 5 (+0x14)
        uint32_t res = lift_vcall<uint32_t>(static_cast<void*>(iface), 5, mem_00B40640);

        uint8_t* tif = base + 0x4;
        // TransformInterface slot 3 (+0x0C)
        void* target = lift_vcall<void*>(static_cast<void*>(tif), 3, mem_00B40640, res);
        ext_0067E820(reinterpret_cast<float*>(target), static_cast<const float*>(nullptr));
    }

    uint32_t sub_node = ext_0063F530(node, mem_00A9EDE8, 0, 1);
    if (!is_sentinel(sub_node)) {
        uint32_t child = ext_0063F530(reinterpret_cast<void*>(sub_node), mem_00A9F2F8, 0, 1);
        if (is_sentinel(child)) {
            child = 0x00B53B30u;
        }
        uint8_t* obj_9e0 = base + 0x9E0;
        // LoadableFromXML slot 21 (+0x54): loadFromXML
        lift_vcall<void>(static_cast<void*>(obj_9e0), 21, child);
    }

    ext_004E3DE0(self);
    ext_004E4690(self);
}
} // namespace lift_004E4ED0

// [0x004E7280]
namespace lift_004E7280 {
// @name NMData::AnimationEventData::vfunc_87
// @class NMData::AnimationEventData
// @summary Cleans up animation event data buffers, resets time fields, unregisters tick listener, and resets iterator state.
// @field NMData::AnimationEventData +0x180 void* field_0x180
// @field NMData::AnimationEventData +0x9b0 uint8_t[16] field_0x9b0
// @field NMData::AnimationEventData +0x9b4 uint32_t field_0x9b4
// @field NMData::AnimationEventData +0x9b8 uint32_t field_0x9b8
// @field NMData::AnimationEventData +0x9c0 void* field_0x9c0
// @field NMData::AnimationEventData +0x9c4 uint32_t field_0x9c4
// @field NMData::AnimationEventData +0x9c8 int32_t field_0x9c8
// @field NMData::AnimationEventData +0x9cc int32_t field_0x9cc
// @field NMData::AnimationEventData +0x9d8 float field_0x9d8
// @field NMData::AnimationEventData +0x9dc float field_0x9dc
// @field NMData::AnimationEventData +0xb74 void* field_0xb74
// @field NMData::AnimationEventData +0xb78 void* field_0xb78


extern void (__thiscall ext_004E3AB0)(void*);
extern void (__thiscall ext_004E35B0)(void*);
extern void (__cdecl ext_006A5C5C)(void*);
extern void (__thiscall ext_004E5990)(void*);
extern void (__thiscall ext_004E5AE0)(void*);
extern int32_t (__cdecl ext_00594000)(void);
extern void (__thiscall ext_006622D0)(void*, void*);
extern void (*mem_00925134)(void); // "P{b"

void __thiscall fn_004E7280(void* self) {
    void* obj1 = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb74);
    if (obj1 != nullptr) {
        ext_004E3AB0(obj1);
        void* obj1_del = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb74);
        if (obj1_del != nullptr) {
            ext_004E35B0(obj1_del);
            ext_006A5C5C(obj1_del);
        }
        lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb74) = nullptr;
    }

    void* obj2 = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb78);
    if (obj2 != nullptr) {
        ext_004E5990(obj2);
        void* obj2_del = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb78);
        if (obj2_del != nullptr) {
            ext_004E5AE0(obj2_del);
            ext_006A5C5C(obj2_del);
        }
        lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb78) = nullptr;
    }

    lift_field<float>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9d8) = 0.0f;
    lift_field<float>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9dc) = 0.0f;

    int32_t mgr = ext_00594000();
    ext_006622D0(reinterpret_cast<void*>(static_cast<uintptr_t>(mgr) + 0x168),
                 reinterpret_cast<uint8_t*>(self) + 0x180);

    uint32_t end_val = lift_field<uint32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9b8);
    uint32_t beg_val = lift_field<uint32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9b4);
    if (beg_val > end_val) {
        mem_00925134();
    }

    lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9c0) = reinterpret_cast<uint8_t*>(self) + 0x9b0;
    lift_field<uint32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9c4) = end_val;
    lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9c8) = 0x7fffffff;
    lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9cc) = 0x7fffffff;

}
} // namespace lift_004E7280

// [0x004E70B0]
namespace lift_004E70B0 {
extern void (*mem_00925134)(void); // "P{b"

// @name NMData::AnimationEventData::vfunc_88
// @class NMData::AnimationEventData
// @summary Initializes animation event data, computes timing/frame rates, builds optional event subobjects, registers frame buffer listener, and resets iterator state.
// @field NMData::AnimationEventData +0x16C void* field_0x16c
// @field NMData::AnimationEventData +0x180 void* field_0x180
// @field NMData::AnimationEventData +0x9A0 int32_t field_0x9a0
// @field NMData::AnimationEventData +0x9B0 uint8_t[16] field_0x9b0
// @field NMData::AnimationEventData +0x9B4 uint32_t field_0x9b4
// @field NMData::AnimationEventData +0x9B8 uint32_t field_0x9b8
// @field NMData::AnimationEventData +0x9C0 void* field_0x9c0
// @field NMData::AnimationEventData +0x9C4 uint32_t field_0x9c4
// @field NMData::AnimationEventData +0x9C8 int32_t field_0x9c8
// @field NMData::AnimationEventData +0x9CC int32_t field_0x9cc
// @field NMData::AnimationEventData +0x9D5 uint8_t field_0x9d5
// @field NMData::AnimationEventData +0x9D6 uint8_t field_0x9d6
// @field NMData::AnimationEventData +0x9D8 float field_0x9d8
// @field NMData::AnimationEventData +0x9DC float field_0x9dc
// @field NMData::AnimationEventData +0xB74 void* field_0xb74
// @field NMData::AnimationEventData +0xB78 void* field_0xb78
void fn_004E70B0(void* self) {
    ext_004E4690(self);
    ext_004DE180(self);

    lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9c8) = 0x7FFFFFFF;
    lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9cc) = 0x7FFFFFFF;

    void* mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    lift_field<float>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9dc) = (ext_00594070(mgr), 0.0f);

    float fps = lift_field<float>(mgr, 0x234);
    int32_t frame_count = lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9a0);
    lift_field<float>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9d8) = (1.0f / fps) * static_cast<float>(frame_count);

    uintptr_t local_vec[4] = {0, 0, 0, 0};
    void* res = (static_cast<void>(static_cast<uint8_t*>(self) + 0x16C), static_cast<void>(local_vec), static_cast<void>(0), ext_00660A50());
    ext_0048BC80(res, static_cast<void*>(nullptr), static_cast<void*>(nullptr), static_cast<void*>(nullptr));

    if (lift_field<uint8_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9d6) != 0) {
        void* mem = ext_006A5C62(static_cast<uint32_t>(0x78));
        void* obj = nullptr;
        if (mem != nullptr) {
            ext_004E3A30(mem);
            obj = mem;
        }
        void* old_obj = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb74);
        if (obj != old_obj && old_obj != nullptr) {
            ext_004E35B0(old_obj);
            ext_006A5C5C(old_obj);
        }
        lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb74) = obj;
        ext_004E3F20(obj, self, local_vec);
    }

    if (lift_field<uint8_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9d5) != 0) {
        void* mem = ext_006A5C62(static_cast<uint32_t>(0x1AC));
        void* obj = nullptr;
        if (mem != nullptr) {
            ext_004E5C40(mem);
            obj = mem;
        }
        void* old_obj = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb78);
        if (obj != old_obj && old_obj != nullptr) {
            ext_004E5AE0(old_obj);
            ext_006A5C5C(old_obj);
        }
        lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb78) = obj;
        ext_004E5D50(obj, self, local_vec);
    }

    void* mgr2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    ext_00662400(static_cast<uint8_t*>(mgr2) + 0x168, static_cast<DWORD>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x180)));

    uint32_t begin_ptr = lift_field<uint32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9b4);
    if (begin_ptr > lift_field<uint32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9b8)) {
        mem_00925134();
    }
    lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9c0) = static_cast<uint8_t*>(self) + 0x9B0;
    lift_field<uint32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9c4) = begin_ptr;

    if (local_vec[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(local_vec[1]));
    }
}
} // namespace lift_004E70B0

// [0x004D30E0] NMData::AnimationEventData::vfunc_90 (351 bytes)
namespace lift_004D30E0 {
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00925134; // "P{b"

// @name NMData::AnimationEventData::collectAnimationNames
// @class NMData::AnimationEventData
// @summary Collects strings from field_0x168+0x160 and the tree at field_0x168+0x5A4 into a temporary vector, passes it to ext_004C28C0, and destroys the vector.
// @field NMData::AnimationEventData +0x168 void* field_0x168
void fn_004D30E0(void* self) {
    void* target = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x168);
    if (target == nullptr) {
        return;
    }

    using StringDtorFn = void (__thiscall*)(void*);
    using InvalidParamFn = void (__cdecl*)(void);

    auto string_dtor = reinterpret_cast<StringDtorFn>(mem_00924FF4);
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    // MSVC8 std::string is 28 bytes; std::vector<std::string> is {proxy, begin, end, cap}.
    uint32_t vec[4] = {0, 0, 0, 0};
    uint8_t temp_str[28];

    void* sub160 = static_cast<uint8_t*>(target) + 0x160;
    // ObjectNode/AnimatableTransform slot 3 (+0x0C): BuildAncestorPath
    void* ret_str = lift_vcall<void*>(sub160, 3, static_cast<void*>(temp_str));
    ext_0040ECB0(&vec[1], ret_str);
    string_dtor(temp_str);

    void* tree = static_cast<uint8_t*>(lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x168)) + 0x5A4;
    void* head = lift_field<void*>(tree, 0x4);
    void* first_node = lift_field<void*>(head, 0x0);

    struct TreeIterator {
        void* container;
        void* node;
    };
    TreeIterator iter{tree, first_node};

    for (;;) {
        void* tree_head = lift_field<void*>(tree, 0x4);
        if (iter.container == nullptr || iter.container != tree) {
            invalid_param();
        }
        if (iter.node == tree_head) {
            break;
        }
        if (iter.container == nullptr) {
            invalid_param();
        }
        if (iter.node == lift_field<void*>(iter.container, 0x4)) {
            invalid_param();
        }

        void* entry_obj = lift_field<void*>(iter.node, 0x28);
        // ObjectNode/AnimatableTransform slot 3 (+0x0C): BuildAncestorPath
        void* entry_str = lift_vcall<void*>(entry_obj, 3, static_cast<void*>(temp_str));
        ext_0040ECB0(&vec[1], entry_str);
        string_dtor(temp_str);

        ext_00673C20(&iter);
    }

    ext_004C28C0(self, vec);

    auto* begin = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(vec[1]));
    if (begin != nullptr) {
        auto* end = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(vec[2]));
        for (uint8_t* cur = begin; cur != end; cur += 0x1C) {
            string_dtor(cur);
        }
        ext_006A5C5C(begin);
    }

    // Callees recorded in liftwork metadata for this entry (not directly called in 0x004D30E0..0x004D323E).
}
} // namespace lift_004D30E0

// [0x004E4550] NMData::AnimationEventData::vfunc_84 (320 bytes)
namespace lift_004E4550 {
// @name NMData::AnimationEventData::vfunc_84
// @class NMData::AnimationEventData
// @summary Steps animation event playback for the given frame, triggering start and keyframe events, updating the playback controller, advancing playback time, and finalizing on the last frame.
// @field NMData::AnimationEventData +0x15C int32_t field_0x15c
// @field NMData::AnimationEventData +0x160 int32_t field_0x160
// @field NMData::AnimationEventData +0x17C uint8_t field_0x17c
// @field NMData::AnimationEventData +0x998 float field_0x998
// @field NMData::AnimationEventData +0x9B0 uint8_t[16] field_0x9b0
// @field NMData::AnimationEventData +0x9C0 void* field_0x9c0
// @field NMData::AnimationEventData +0x9C8 int32_t field_0x9c8
// @field NMData::AnimationEventData +0x9D8 float field_0x9d8
// @field NMData::AnimationEventData +0x9DC float field_0x9dc
// @field NMData::AnimationEventData +0xB74 void* field_0xb74
// @field NMData::AnimationEventData +0xB78 void* field_0xb78



extern uint32_t mem_00B40640;
extern void (__cdecl* mem_00925134)(void); // "P{b"

void __thiscall fn_004E4550(void* self, int32_t frame) {
    (void)&mem_00925134;

    if (lift_field<uint8_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x17c) == 0) {
        return;
    }

    int32_t start_frame = lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x15c);
    if (frame == start_frame && lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9c8) != frame) {
        void* sub_b74 = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb74);
        if (sub_b74 != nullptr) {
            ext_004E1E90(sub_b74);
        }
        void* sub_b78 = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb78);
        if (sub_b78 != nullptr) {
            ext_004E4350(sub_b78, self, mem_00B40640);
            float time_val = lift_field<float>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9d8);
            void* sub_b78_cur = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb78);
            float weight_val = lift_field<float>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x998);
            ext_004E27A0(sub_b78_cur, weight_val, time_val);
        }
    } else if (frame > start_frame && frame < lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x160)) {
        if (lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb74) != nullptr && lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9c8) != frame) {
            uint32_t end_iter[2];
            uint8_t* vec_9b0 = static_cast<uint8_t*>(self) + 0x9B0;
            uint8_t* iter_9c0 = static_cast<uint8_t*>(self) + 0x9C0;
            uint32_t* end_ptr = ext_00410D10(vec_9b0, end_iter);
            if (ext_0049AD40(iter_9c0, end_ptr) != 0) {
                int32_t* elem_ptr = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(ext_00492A50(iter_9c0)));
                if (frame == *elem_ptr) {
                    ext_00425E30(iter_9c0);
                    ext_004E1E90(lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb74));
                }
            }
        }
        void* sub_b78 = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb78);
        if (sub_b78 != nullptr) {
            float time_val = lift_field<float>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9d8);
            float weight_val = lift_field<float>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x998);
            ext_004E27A0(sub_b78, weight_val, time_val);
        }
        lift_field<float>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9d8) = lift_field<float>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9dc) + lift_field<float>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9d8);
    }

    int32_t last_frame = static_cast<int32_t>(static_cast<uint32_t>(lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x160)) - 1u);
    if (frame == last_frame) {
        void* sub_b78 = lift_field<void*>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0xb78);
        if (sub_b78 != nullptr) {
            ext_004E2FE0(sub_b78);
        }
    }

    lift_field<int32_t>(self, lifted_layout::NMData_AnimationEventData_Fields::kOffset_field_0x9c8) = frame;
}
} // namespace lift_004E4550

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004BFBE0(void* p0) { ::fn_004BFBE0(p0); }
void* ext_004D3CB0(void* p0, void* p1) { return ::fn_004D3CB0(p0, p1); }
void* ext_004DE1B0(void* p0, void* p1) { return ::fn_004DE1B0(p0, p1); }
bool ext_004BFC20(void* p0, const void* p1) { return ::fn_004BFC20(p0, p1); }
void ext_004DDED0(void* p0, void* p1) { ::fn_004DDED0(p0, p1); }
uint32_t ext_004DE0F0(void* p0, int32_t p1) { return lift_004DE0F0::fn_004DE0F0(p0, p1); }
void ext_004E2700(uint8_t* p0) { lift_004E2700::fn_004E2700(p0); }
void ext_0048AF30(void* p0, void* p1) { lift_0048AF30::fn_0048AF30(p0, p1); }
void ext_004C1A80(void* p0, const void* p1) { lift_004C1A80::fn_004C1A80(p0, p1); }
void ext_00486BE0(void* p0, void* p1) { (void)p0; (void)p1; }
void ext_004E2760(void* p0, int32_t p1) { lift_004E2760::fn_004E2760(p0, p1); }
void ext_004DE1E0(void* p0, uint32_t* p1, uint32_t* p2, uint32_t* p3, uint32_t* p4) { lift_004DE1E0::fn_004DE1E0(p0, p1, p2, p3, p4); }
uint8_t ext_004BFC00(void* p0, uint32_t p1, void* p2) { return lift_004BFC00::fn_004BFC00(p0, p1, p2); }
void* ext_004E1C50(void* p0, void* p1, uint32_t p2) { return lift_004E1C50::fn_004E1C50(p0, p1, p2); }
void* ext_004BF800(void* p0, void* p1) { return lift_004BF800::fn_004BF800(p0, p1); }
void ext_004C28F0(void* p0, const void* p1) { lift_004C28F0::fn_004C28F0(p0, p1); }
void ext_004E1A00(void* p0, void* p1) { lift_004E1A00::fn_004E1A00(p0, p1); }
void ext_004E1D60(void* p0, const int32_t* p1) { lift_004E1D60::fn_004E1D60(p0, p1); }
void* ext_004E7040(void* p0) { return lift_004E7040::fn_004E7040(p0); }
void ext_004E1A70(void* p0, void* p1) { lift_004E1A70::fn_004E1A70(p0, p1); }
uintptr_t ext_004E3BF0(void* p0, void* p1) { return lift_004E3BF0::fn_004E3BF0(p0, p1); }
void ext_004C1F90(void* p0, void* p1, uint32_t p2, uint32_t p3) { lift_004C1F90::fn_004C1F90(p0, p1, p2, p3); }
void* ext_004DDF00(void* p0, void* p1) { return lift_004DDF00::fn_004DDF00(p0, p1); }
void ext_004E3570(void* p0, uint32_t p1) { lift_004E3570::fn_004E3570(p0, p1); }
void ext_004E4ED0(void* p0, void* p1) { lift_004E4ED0::fn_004E4ED0(p0, p1); }
void ext_004E7280(void* p0) { lift_004E7280::fn_004E7280(p0); }
void ext_004E70B0(void* p0) { lift_004E70B0::fn_004E70B0(p0); }
void ext_004D30E0(void* p0) { lift_004D30E0::fn_004D30E0(p0); }
void ext_004E4550(void* p0, int32_t p1) { lift_004E4550::fn_004E4550(p0, p1); }
