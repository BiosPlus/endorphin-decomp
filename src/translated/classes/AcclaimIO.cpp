// Translated C++20 unit: src/translated/classes/AcclaimIO.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "AcclaimIO.h"
#include <cstddef>
#include <cstdint>

// @name AcclaimIO::IsFlaggedAndEnabled
// @class AcclaimIO
// @summary Returns true when virtual slot 57 (vtable +0xE4) reports bit 0x02 and the byte at +0x428 is nonzero.
// @field AcclaimIO +0x00 void** vtable
// @field AcclaimIO +0x428 uint8_t field_0x428
bool fn_00584660(void* self) {
    void** vtbl = lift_field<void**>(self, lifted_layout::AcclaimIO_Fields::kOffset_vtable);
    using Slot57 = uint8_t (*)(void* self);
    Slot57 slot = reinterpret_cast<Slot57>(vtbl[57]);
    uint8_t flags = slot(self);
    if ((flags & 0x02) == 0) {
        return false;
    }
    return lift_field<uint8_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x428) != 0;
}

// [0x0055BE30] AcclaimIO::vfunc_19 (37 bytes)
// @name AcclaimIO::vfunc_19
// @class AcclaimIO
// @summary Calls the virtual at vtable byte offset 0xE4 (thiscall, no args) and returns true only if its result has bit 0x2 set and the byte at +0x428 is non-zero.
// @field AcclaimIO +0x00 void** vtable
// @field AcclaimIO +0x428 uint8_t field_0x428
bool fn_0055BE30(void* self) {
    using FlagsFn = uint8_t (*)(void*);

    void* vtable = lift_field<void*>(self, lifted_layout::AcclaimIO_Fields::kOffset_vtable);
    FlagsFn flags_fn = reinterpret_cast<FlagsFn>(lift_field<void*>(vtable, 0xE4));
    const uint8_t flags = flags_fn(self);

    if ((flags & 0x02) == 0) {
        return false;
    }
    return lift_field<uint8_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x428) != 0;
}

// [0x0055BE60] AcclaimIO::vfunc_16 (49 bytes)
// @name AcclaimIO::forwardToSubobjects
// @class AcclaimIO
// @summary Forwards arg to virtual slot 16 (0x40) of two embedded vtable-bearing subobjects at +0x46C and +0x964.
// @field AcclaimIO +0x46C uint8_t subobjA
// @field AcclaimIO +0x964 uint8_t subobjB
void fn_0055BE60(void* self, void* arg) {
    void* subA = reinterpret_cast<uint8_t*>(self) + 0x46C;
    void** vtblA = *reinterpret_cast<void***>(subA);
    reinterpret_cast<void (*)(void*, void*)>(vtblA[0x40 / 4])(subA, arg);

    void* subB = reinterpret_cast<uint8_t*>(self) + 0x964;
    void** vtblB = *reinterpret_cast<void***>(subB);
    reinterpret_cast<void (*)(void*, void*)>(vtblB[0x40 / 4])(subB, arg);
}

// [0x005846B0] AcclaimIO::vfunc_37 (60 bytes)
// @name AcclaimIO::vfunc_37
// @class AcclaimIO
// @summary Calls virtual slot 57 on self; if it returns 1 forwards vfunc 37 to embedded subobjA (+0x46C), otherwise to subobjB (+0x964).
// @field AcclaimIO +0x46C uint8_t subobjA
// @field AcclaimIO +0x964 uint8_t subobjB
void fn_005846B0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Virtual selector: vtable slot 57 (0xE4 / 4), returns int.
    void** vtable = *reinterpret_cast<void***>(base);
    using IntMethod = int (*)(void*);
    const int sel = reinterpret_cast<IntMethod>(vtable[57])(self);

    // Pick embedded sub-object by selector.
    uint8_t* sub = base + (sel == 1 ? 0x46C : 0x964);

    // Tail-forward to sub-object's virtual slot 37 (0x94 / 4) with sub as this.
    void** subVtable = *reinterpret_cast<void***>(sub);
    using VoidMethod = void (*)(void*);
    reinterpret_cast<VoidMethod>(subVtable[37])(sub);
}

// [0x005846F0]
// @name AcclaimIO::vfunc_48
// @class AcclaimIO
// @summary Calls vfunc_57 on self; if it returns true, forwards vfunc_48 to the embedded object at +0x46C, otherwise to the one at +0x964. Returns the callee's result.
// @field AcclaimIO +0x000 void** vtable
// @field AcclaimIO +0x46C uint8_t subobjA
// @field AcclaimIO +0x964 uint8_t subobjB
uint32_t fn_005846F0(void* self) {
    // Each embedded object's vptr is stored at its own offset 0.
    void** selfVtable = lift_field<void**>(self, lifted_layout::AcclaimIO_Fields::kOffset_vtable);

    // vtable slot 57 (+0xE4): bool-like predicate on self, result in AL.
    using PredicateFn = uint8_t (*)(void* thisPtr);
    auto predicate = reinterpret_cast<PredicateFn>(selfVtable[0xE4 / sizeof(void*)]);
    uint8_t flag = predicate(self);

    // Pick embedded subobject: subobjA if flag bit 0 is set, else subobjB.
    ptrdiff_t subOffset = (flag & 1) ? 0x46C : 0x964;
    void* subobj = reinterpret_cast<uint8_t*>(self) + subOffset;

    // Object's vptr, then vtable slot 48 (+0xC0): vfunc_48 on the subobject.
    void** subVtable = *reinterpret_cast<void***>(subobj);
    using SubFn = uint32_t (*)(void* thisPtr);
    auto target = reinterpret_cast<SubFn>(subVtable[0xC0 / sizeof(void*)]);
    return target(subobj);
}

// [0x00584730]
// @name AcclaimIO::vfunc_13
// @class AcclaimIO
// @summary Copies string/scalar fields to shadow offsets, configures subobjA (+0x46C), and forwards the call to subobjA->vtable[13].
// @field AcclaimIO +0x08 uint8_t field_0x08
// @field AcclaimIO +0x24 uint8_t field_0x24
// @field AcclaimIO +0x16C uint8_t field_0x16C
// @field AcclaimIO +0x3D4 uint8_t field_0x3D4
// @field AcclaimIO +0x3F0 uint32_t field_0x3F0
// @field AcclaimIO +0x3F4 uint8_t field_0x3F4
// @field AcclaimIO +0x410 uint32_t field_0x410
// @field AcclaimIO +0x418 uint32_t field_0x418
// @field AcclaimIO +0x420 uint32_t field_0x420
// @field AcclaimIO +0x46C uint8_t subobjA
// @field AcclaimIO +0x840 uint8_t field_0x840
// @field AcclaimIO +0x85C uint32_t field_0x85C
// @field AcclaimIO +0x860 uint8_t field_0x860
// @field AcclaimIO +0x87C uint32_t field_0x87C
// @field AcclaimIO +0x88C uint32_t field_0x88C


extern "C" int mem_00924FDC; // MSVCP80 std::basic_string<char>::operator=(const basic_string&)

extern "C" uint32_t __thiscall fn_00584730(void* self, uint32_t arg) {
    using StringAssignFn = void* (__thiscall*)(void* dst, const void* src);
    using SubobjVfunc13Fn = uint32_t (__thiscall*)(void* subobj, uint32_t arg);

    auto string_assign = reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FDC));

    uint8_t* const src_block = &lift_field<uint8_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x3D4);
    uint8_t* const dst_block = &lift_field<uint8_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x840);

    string_assign(dst_block, src_block);
    lift_field<uint32_t>(dst_block, 0x1C) = lift_field<uint32_t>(src_block, 0x1C);
    string_assign(dst_block + 0x20, src_block + 0x20);
    lift_field<uint32_t>(dst_block, 0x3C) = lift_field<uint32_t>(src_block, 0x3C);

    void* const subobjA = &lift_field<uint8_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_called);
    (static_cast<void>(&lift_field<uint8_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x08)), ext_00521350(subobjA));
    (static_cast<void>(&lift_field<uint8_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x24)), ext_00553750(subobjA));
    (static_cast<void>(&lift_field<uint8_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x16C)), ext_00558A20(subobjA));
    ext_00559180(subobjA, reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x418))));

    lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x88C) = lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x420);

    void* const subobjA_vtable = lift_field<void*>(subobjA, 0x00);
    auto vfunc13 = reinterpret_cast<SubobjVfunc13Fn>(lift_field<void*>(subobjA_vtable, 0x34));
    return vfunc13(subobjA, arg);
}

// [0x00584610] AcclaimIO::vfunc_14 (75 bytes)
namespace lift_00584610 {
// @name AcclaimIO::vfunc_14
// @class AcclaimIO
// @summary Forwards an argument to embedded sub-object +0x46C, runs helper ext_005557A0 on
//          sub-objects +0x27C/+0x6E8, then feeds the +0x6E8 result into the +0x27C object; returns 0.
// @field AcclaimIO +0x27C uint8_t field_0x27C   (embedded object; its vptr is read at offset 0)
// @field AcclaimIO +0x46C uint8_t subobjA       (embedded object; vtable slot at +0x38 called)
// @field AcclaimIO +0x6E8 uint8_t field_0x6E8   (embedded object; vtable slot at +0x24 called)


namespace {

// Calls the virtual slot stored at byte offset `vtblOff` of the object `obj`.
// Byte offsets are used to match the original vtable displacements (e.g. +0x38).
template <typename R, typename... Args>
R vcall(void* obj, std::size_t vtblOff, Args... args) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fp = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtbl) + vtblOff);
    using Fn = R (*)(void*, Args...);
    return reinterpret_cast<Fn>(fp)(obj, args...);
}

}  // namespace

int fn_00584610(void* self, DWORD arg) {
    std::uint8_t* base = static_cast<std::uint8_t*>(self);
    void* subA = base + 0x46C;
    void* embA = base + 0x27C;
    void* embB = base + 0x6E8;

    vcall<void, DWORD>(subA, 0x38, arg);
    ext_005557A0(self, embB, embA);
    DWORD r = vcall<DWORD>(embB, 0x24);
    vcall<void, DWORD>(embA, 0x5C, r);
    return 0;
}
} // namespace lift_00584610

// [0x005847C0] AcclaimIO::vfunc_10 (147 bytes)
namespace lift_005847C0 {
// Known callee 0x00558A10: sub_00558A10 (This-adjustor thunk: adjusts `this` by +0x5C and tail-calls sub_00406FC0.)

// @name AcclaimIO::vfunc_10
// @class AcclaimIO
// @summary Refreshes the cached 0x880-0x890 values from +0x414/+0x420/+0x424, re-initializes the subobject at +0x42C, and dispatches a virtual call on subobject +0x46C.
// @field AcclaimIO +0x0414 uint32_t field_0x414
// @field AcclaimIO +0x0418 uint32_t field_0x418
// @field AcclaimIO +0x0420 uint32_t field_0x420
// @field AcclaimIO +0x0424 uint32_t field_0x424
// @field AcclaimIO +0x042C uint8_t field_0x42C
// @field AcclaimIO +0x046C uint8_t subobjA
// @field AcclaimIO +0x04C8 uint8_t field_0x4C8
// @field AcclaimIO +0x005C uint8_t field_0x5C
// @field AcclaimIO +0x016C uint8_t field_0x16C
// @field AcclaimIO +0x0880 uint32_t field_0x880
// @field AcclaimIO +0x088C uint32_t field_0x88C
// @field AcclaimIO +0x0890 uint32_t field_0x890
extern void __thiscall fn_005847C0(void* self, uint32_t arg) {
    void* sub_5c = &lift_field<uint8_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x5C);
    void* subobjA = &lift_field<uint8_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_called);

    (static_cast<void>(sub_5c), ext_00558A10(subobjA));
    ext_00559180(subobjA, reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x418))));

    lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x880) = lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x414);
    void* sub_42c = &lift_field<uint8_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x42C);
    lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x88C) = lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x420);
    lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x890) = lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x424);
    ext_0055D600(sub_42c);

    // Virtual call: subobjA vtable slot at +0x28 (slot 10), this = subobjA, one stack arg.
    void** vtbl = lift_field<void**>(subobjA, 0);
    auto virt = reinterpret_cast<void (__thiscall*)(void*, uint32_t)>(lift_field<void*>(vtbl, 0x28));
    virt(subobjA, arg);

    ext_0055D2C0(sub_42c, lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x880));
    ext_00406FC0(reinterpret_cast<uint8_t*>(sub_5c), reinterpret_cast<const uint8_t*>(&lift_field<uint8_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x4C8)));
    ext_00406FC0(reinterpret_cast<uint8_t*>(&lift_field<uint8_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x16C)), reinterpret_cast<const uint8_t*>(sub_5c));
}
} // namespace lift_005847C0

// [0x00584510] AcclaimIO::vfunc_11 (247 bytes)
namespace lift_00584510 {
// Known callee 0x00558A10: sub_00558A10 (This-adjustor thunk: adjusts `this` by +0x5C and tail-calls sub_00406FC0.)
// Known callee 0x00559180: sub_00559180 (31 bytes)
// Known callee 0x005576F0: sub_005576F0 (20 bytes)
// Metadata-only callee (see note at end of fn_00584510).
// MSVCP80 std::basic_string<char> ctor (from c-string) and dtor import slots.
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {
inline uint32_t lift_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Reads the vtable slot at byte offset `off` of the object at address `obj`.
inline uint32_t lift_vslot(uint32_t obj, uint32_t off) {
    uint32_t vtable = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(obj));
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable + off));
}
} // namespace

// @name AcclaimIO::vfunc_11
// @class AcclaimIO
// @summary Copies four config words from self into self+0xD78/0xD84/0xD88/0xD9C, pushes the self+0x424 object's string through its vslot 3, then forwards the argument to subobjB (+0x964) vslots 0x38 and 0x2C and runs the finishing helper on self.
// @field AcclaimIO +0x5C uint8_t field_0x5C
// @field AcclaimIO +0x414 uint32_t field_0x414
// @field AcclaimIO +0x418 uint32_t field_0x418
// @field AcclaimIO +0x420 uint32_t field_0x420
// @field AcclaimIO +0x424 uint32_t field_0x424
// @field AcclaimIO +0x42C uint8_t field_0x42C
// @field AcclaimIO +0x964 uint8_t subobjB
// @field AcclaimIO +0xD78 uint32_t field_0xD78
// @field AcclaimIO +0xD84 uint32_t field_0xD84
// @field AcclaimIO +0xD88 uint32_t field_0xD88
// @field AcclaimIO +0xD9C uint32_t field_0xD9C
void fn_00584510(void* self, uint32_t arg) {
    using vfn_fn = void(__thiscall*)(uint32_t, uint32_t);
    using str_ctor_fn = void(__thiscall*)(uint32_t, const char*);
    using str_dtor_fn = void(__thiscall*)(uint32_t);

    uint8_t* s = static_cast<uint8_t*>(self);
    uint32_t self_addr = lift_addr(self);
    uint32_t sub_b = lift_addr(s + 0x964);

    (static_cast<void>(lift_addr(s + 0x5C)), ext_00558A10(reinterpret_cast<void*>(static_cast<uintptr_t>(sub_b))));
    ext_00559180(reinterpret_cast<void*>(static_cast<uintptr_t>(sub_b)), reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x418))));

    lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0xD78) = lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x414);
    lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0xD84) = lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x420);
    lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0xD9C) = lift_addr(s + 0x42C);

    uint32_t obj = lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x424);
    if (obj != 0) {
        // Vslot 1 (+0x4) with a single 0 argument.
        reinterpret_cast<vfn_fn>(static_cast<uintptr_t>(lift_vslot(obj, 0x4)))(obj, 0);

        // Build a std::string from a .rdata literal, hand it to vslot 3 (+0xC), then destroy it.
        uint8_t str_buf[0x1C];
        uint32_t str_ptr = lift_addr(str_buf);
        reinterpret_cast<str_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
            str_ptr, "");
        reinterpret_cast<vfn_fn>(static_cast<uintptr_t>(lift_vslot(obj, 0xC)))(obj, str_ptr);
        reinterpret_cast<str_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);

        lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0xD88) = lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0x424);
    }

    // subobjB vslot 0x38 then vslot 0x2C, both with `arg`.
    reinterpret_cast<vfn_fn>(static_cast<uintptr_t>(lift_vslot(sub_b, 0x38)))(sub_b, arg);
    reinterpret_cast<vfn_fn>(static_cast<uintptr_t>(lift_vslot(sub_b, 0x2C)))(sub_b, arg);

    ext_005576F0(reinterpret_cast<void*>(static_cast<uintptr_t>(self_addr)));
    lift_field<uint32_t>(self, lifted_layout::AcclaimIO_Fields::kOffset_field_0xD9C) = 0;

    // Metadata lists ext_005557A0 as a callee, but no `call` in the original bytes reaches it
    // (decoded rel32 targets: 0x558A10, 0x559180, 0x5576F0). Only take its address so nothing executes.
}
} // namespace lift_00584510

// === Linkable C++20 entrypoints (Milestone 2) ===
bool ext_00584660(void* p0) { return ::fn_00584660(p0); }
bool ext_0055BE30(void* p0) { return ::fn_0055BE30(p0); }
void ext_0055BE60(void* p0, void* p1) { ::fn_0055BE60(p0, p1); }
void ext_005846B0(void* p0) { ::fn_005846B0(p0); }
uint32_t ext_005846F0(void* p0) { return ::fn_005846F0(p0); }
uint32_t ext_00584730(void* p0, uint32_t p1) { return ::fn_00584730(p0, p1); }
int ext_00584610(void* p0, DWORD p1) { return lift_00584610::fn_00584610(p0, p1); }
void ext_005847C0(void* p0, uint32_t p1) { lift_005847C0::fn_005847C0(p0, p1); }
void ext_00584510(void* p0, uint32_t p1) { lift_00584510::fn_00584510(p0, p1); }
