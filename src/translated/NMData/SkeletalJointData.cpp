// Translated C++20 unit: src/translated/NMData/SkeletalJointData.cpp
#include "lift_compat.h"
#include "NMData_SkeletalJointData.h"
#include <new>
#include <string>

extern "C" const char* mem_00A9F280;
extern "C" void ext_00661650(void* self); // call_DispatchSubcallByIndex
extern "C" void ext_005E29F0(void* self, void* arg1, uint32_t arg2); // NMData::FixedPathJointData::vfunc_14
extern "C" void __thiscall ext_00587450(void* self, uint32_t arg); // call_markSubtreeFlag
extern "C" const uint32_t mem_009849A8;
extern "C" uint32_t mem_00B40640;

// [0x005E2A50]
// @class NMData::SkeletalJointData
// @summary Auto-lifted identical-shape clone of 0x0058F6B0 (NMData::AxisDefineSensorData::vfunc_14).
void* fn_005E2A50(void* self, void* arg1, uint32_t arg2) {
    if (arg2 == 0x47) {
        ext_00661650(arg1);
    } else {
        ext_005E29F0(self, arg1, arg2);
    }
    return arg1;
}

// [0x005E2340]
// @name NMData::SkeletalJointData::vfunc_41
// @class NMData::SkeletalJointData
// @summary Updates the joint's child object via ext_00587450, preserving and restoring its transform matrix when the parent state counter is below mem_009849A8.
// @field NMData::SkeletalJointData +0x179 uint8_t field_0x179
// @field NMData::SkeletalJointData +0x180 void* field_0x180
// @field NMData::SkeletalJointData +0x18C void* field_0x18C
// @field NMData::SkeletalJointData +0x22C void* field_0x22C
void __thiscall fn_005E2340(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    if (*reinterpret_cast<uint8_t*>(p + 0x179) == 0) {
        return;
    }

    uint8_t* obj22c = *reinterpret_cast<uint8_t**>(p + 0x22C);
    if (obj22c == nullptr) {
        return;
    }

    uint8_t* obj18c = *reinterpret_cast<uint8_t**>(p + 0x18C);
    uint32_t val600 = *reinterpret_cast<uint32_t*>(obj18c + 0x600);

    if (val600 < mem_009849A8) {
        uint8_t local_buf[0x40];
        uint8_t* obj180 = *reinterpret_cast<uint8_t**>(p + 0x180);
        void* iface = obj180 + 0x4;
        void** vtable = *reinterpret_cast<void***>(iface);

        using GetTransformFn = void(__thiscall*)(void*, void*, uint32_t, uint32_t);
        reinterpret_cast<GetTransformFn>(vtable[4])(iface, local_buf, 0, mem_00B40640);

        uint8_t* cur22c = *reinterpret_cast<uint8_t**>(p + 0x22C);
        uint32_t arg20c = *reinterpret_cast<uint32_t*>(cur22c + 0x20C);
        void* cur180 = *reinterpret_cast<void**>(p + 0x180);
        ext_00587450(cur180, arg20c);

        uint8_t* after180 = *reinterpret_cast<uint8_t**>(p + 0x180);
        void* after_iface = after180 + 0x4;
        void** after_vtable = *reinterpret_cast<void***>(after_iface);

        using SetTransformFn = void(__thiscall*)(void*, uint32_t, void*, uint32_t);
        reinterpret_cast<SetTransformFn>(after_vtable[0])(after_iface, 0, local_buf, mem_00B40640);
    } else {
        uint32_t arg20c = *reinterpret_cast<uint32_t*>(obj22c + 0x20C);
        void* cur180 = *reinterpret_cast<void**>(p + 0x180);
        ext_00587450(cur180, arg20c);
    }
}

// [0x005E20F0]
// @name NMData::SkeletalJointData::isAxisUnlocked
// @class NMData::SkeletalJointData
// @summary Checks whether a specified joint axis/DOF (0..6) is unlocked based on TransformInterface state and joint lock flags.
// @field NMData::SkeletalJointData +0x4 void** field_0x04
// @field NMData::SkeletalJointData +0x17A uint8_t field_0x17A
// @field NMData::SkeletalJointData +0x308 uint32_t field_0x308
bool __thiscall fn_005E20F0(void* self, uint32_t axis) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    void* transformIface = obj + 0x4;
    void** vtable = *reinterpret_cast<void***>(transformIface);
    using VFunc7 = bool(__thiscall*)(void*);
    auto vfunc7 = reinterpret_cast<VFunc7>(vtable[7]);

    if (vfunc7(transformIface) && obj[0x17A] != 0) {
        return true;
    }

    uint32_t flags = *reinterpret_cast<uint32_t*>(obj + 0x308);
    switch (axis) {
        case 0:
            return (flags & 0x1u) == 0;
        case 1:
            return (flags & 0x2u) == 0;
        case 2:
            return (flags & 0x4u) == 0;
        case 3:
            return (flags & 0x100u) == 0;
        case 4:
            return (flags & 0x200u) == 0;
        case 5:
            return (flags & 0x400u) == 0;
        case 6:
            return (flags & 0x7u) != 0x7u;
        default:
            return false;
    }
}

// [0x005F02B0] NMData::SkeletalJointData::vfunc_59 (35 bytes)
namespace lift_005F02B0 {
// @name NMData::SkeletalJointData::vfunc_59
// @class NMData::SkeletalJointData
// @summary Auto-lifted identical-shape clone of 0x0047DB90 (NMData::SceneData::vfunc_6).
// Pointer-sized global holding the address of the C-string literal used below.
extern const char* const mem_00A9F280;
// IAT slot for the MSVC std::string(const char*, allocator) constructor import.
// The portable std::string constructor below replaces the call; the slot is only referenced here.
extern int mem_00924FE4;

// (no self fields are accessed by this function)
std::string fn_005F02B0(const void* /*self*/) {
    static_cast<void>(&mem_00924FE4);
    return std::string(mem_00A9F280);
}
} // namespace lift_005F02B0

// [0x005E0970]
namespace lift_005E0970 {
// @name NMData::SkeletalJointData::vfunc_60
// @class NMData::SkeletalJointData
// @summary Calls virtual slot 0xDC (index 55) with arguments 0..5 and returns how many calls returned true.
// @field NMData::SkeletalJointData +0x00 void** vtable
int fn_005E0970(void* self) {
    using SlotFn = bool (*)(void* self, int index);

    // Vtable pointer lives at the start of the object.
    void** vtable = lift_field<void**>(self, lifted_layout::NMData_SkeletalJointData_Fields::kOffset_vtable);

    int count = 0;
    for (int i = 0; i < 6; ++i) {
        // Slot at byte offset 0xDC of the vtable; called as a method with `self` as the implicit this.
        auto slot = reinterpret_cast<SlotFn>(
            lift_field<void*>(reinterpret_cast<void*>(vtable), 0xDC));
        if (slot(self, i)) {
            ++count;
        }
    }
    return count;
}
} // namespace lift_005E0970

// [0x005EE3F0]
namespace lift_005EE3F0 {
// @name NMData::SkeletalJointData::vfunc_15
// @class NMData::SkeletalJointData
// @summary Dispatches property/attribute codes 0x25D, 0x33B, 0x33E, and 0x356 to static-object helpers, delegating all other codes to NMData::FixedPathJointData::vfunc_15.


extern void ext_005EC930(void* out, uint32_t value); // getOrInitStaticObjectAndStore_005EC930
extern void ext_005EC950(DWORD* out, DWORD value); // getOrInitStaticObject_005EC950
extern void ext_005EC970(DWORD* dst, DWORD value); // storeValueAndStaticObject_005EC970
extern void ext_005EC990(DWORD* dst, DWORD value); // NMData::SkeletalJointData::storeValueAndStaticObject
extern uint32_t __thiscall ext_005EE360(void* self, uint32_t out, uint32_t code); // NMData::FixedPathJointData::vfunc_15

uint32_t __thiscall fn_005EE3F0(void* self, uint32_t out, uint32_t code) {
    uint32_t val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    switch (code) {
        case 0x25D:
            ext_005EC990(reinterpret_cast<DWORD*>(static_cast<uintptr_t>(out)), val);
            return out;
        case 0x33B:
            ext_005EC950(reinterpret_cast<DWORD*>(static_cast<uintptr_t>(out)), val);
            return out;
        case 0x33E:
            ext_005EC970(reinterpret_cast<DWORD*>(static_cast<uintptr_t>(out)), val);
            return out;
        case 0x356:
            ext_005EC930(reinterpret_cast<void*>(static_cast<uintptr_t>(out)), val);
            return out;
        default:
            ext_005EE360(self, out, code);
            return out;
    }
}
} // namespace lift_005EE3F0

// [0x005EE2F0] NMData::SkeletalJointData::vfunc_33 (104 bytes)
namespace lift_005EE2F0 {
// Known callee 0x005EDFD0: NMData::FixedPathJointData::vfunc_33 (thiscall, no stack args)
extern void __thiscall ext_005EDFD0(void* self); // NMData::FixedPathJointData::vfunc_33
// Known callee 0x00587920: sub_00587920 (thiscall, two stack args: (value, 0))
extern void __thiscall ext_00587920(void* self, void* value, uint32_t flag); // Node::addChild

// @name NMData::SkeletalJointData::vfunc_33
// @class NMData::SkeletalJointData
// @summary Runs the FixedPathJointData base step, invokes vtable slot 33 on the three owned sub-objects at +0x17C/+0x180/+0x184, sets +0x308 to 0x700, then calls sub_00587920 on the sub-objects.
// @field NMData::SkeletalJointData +0x17C void* field_0x17c
// @field NMData::SkeletalJointData +0x180 void* field_0x180
// @field NMData::SkeletalJointData +0x184 void* field_0x184
// @field NMData::SkeletalJointData +0x308 uint32_t field_0x308
void fn_005EE2F0(void* self) {
    using VSlot33 = void(__thiscall*)(void* self);

    auto invoke_slot33 = [](void* obj) {
        void** vtable = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VSlot33>(vtable[33])(obj);  // vtable offset 0x84
    };

    ext_005EDFD0(self);

    invoke_slot33(lift_field<void*>(self, 0x17C));
    invoke_slot33(lift_field<void*>(self, 0x180));
    invoke_slot33(lift_field<void*>(self, 0x184));

    lift_field<uint32_t>(self, 0x308) = 0x700;

    ext_00587920(self, lift_field<void*>(self, 0x180), 0);
    ext_00587920(lift_field<void*>(self, 0x17C), lift_field<void*>(self, 0x184), 0);
}
} // namespace lift_005EE2F0

// [0x005E4BB0] NMData::SkeletalJointData::vfunc_66 (182 bytes)
namespace lift_005E4BB0 {
extern void* ext_00435D00(void* os, const char* text); // ostreamInsertCString
extern void* ext_0067E9E0(void* os, void* value); // printMatrix4
extern void* mem_00924E90;          // std::endl manipulator (function address)
extern void* mem_00924FA0;          // std::cout object address
extern void* mem_00924E98;          // ostream::operator<<(manip) (__thiscall, returns ostream&)
extern void* mem_00B40640;          // global value passed to sub-object vtable slot 5
extern const char mem_0096AD54[];   // .rdata string literal
extern const char mem_0096AD3C[];   // .rdata string literal

// @name NMData::SkeletalJointData::vfunc_66
// @class NMData::SkeletalJointData
// @summary Dumps two debug blocks to std::cout: a header string, then the result of the
//          sub-object at +0x17C (vtable slot 5), a header string, then the result of the
//          sub-object at +0x180 (vtable slot 5); each block is followed by std::endl.
// @field NMData::SkeletalJointData +0x17C void* field_0x17c
// @field NMData::SkeletalJointData +0x180 void* field_0x180

namespace {

// std::ostream& operator<<(std::ostream& (*)(std::ostream&)) -- __thiscall member
using OstreamManipFn = void* (__thiscall*)(void* os, void* manip);
// Virtual slot 5 on the sub-object interface -- __thiscall, one argument
using SubObjectSlot5Fn = void* (__thiscall*)(void* iface, void* arg);

inline void* put_endl(void* os) {
    auto fn = reinterpret_cast<OstreamManipFn>(reinterpret_cast<uintptr_t>(mem_00924E98));
    return fn(os, mem_00924E90);
}

// Sub-object pointer at self+offset; its interface lives at +4 and its vtable pointer is at iface[0].
inline void* call_sub_slot5(void* self, ptrdiff_t offset) {
    void* sub = lift_field<void*>(self, offset);
    void* iface = static_cast<uint8_t*>(sub) + 4;
    void** vtbl = *reinterpret_cast<void***>(iface);
    auto fn = reinterpret_cast<SubObjectSlot5Fn>(vtbl[5]);
    return fn(iface, mem_00B40640);
}

}  // namespace

void fn_005E4BB0(void* self) {
    void* cout_obj = mem_00924FA0;

    // std::cout << "<header A>" << std::endl;
    put_endl(ext_00435D00(cout_obj, mem_0096AD54));

    // ext_0067E9E0(std::cout, call_sub_slot5(field_0x17c)) << std::endl;
    void* value_a = call_sub_slot5(self, 0x17C);
    put_endl(ext_0067E9E0(cout_obj, value_a));

    // std::cout << "<header B>" << std::endl;
    put_endl(ext_00435D00(cout_obj, mem_0096AD3C));

    // ext_0067E9E0(std::cout, call_sub_slot5(field_0x180)) << std::endl;
    void* value_b = call_sub_slot5(self, 0x180);
    put_endl(ext_0067E9E0(cout_obj, value_b));
}
} // namespace lift_005E4BB0

// [0x005ED030] NMData::SkeletalJointData::vfunc_2 (464 bytes)
namespace lift_005ED030 {
// Known callees: each stores `value` into dst[0] and a static-object address into dst[1] (cdecl, caller cleans).
// 0x005EC9B0: fillValueAndStaticObject_005EC9B0
extern void ext_005EC9B0(void* dst, DWORD value); // fillValueAndStaticObject_005EC9B0
// 0x005EC9D0: storeValueAndLazyStaticObject_005EC9D0
extern void ext_005EC9D0(void* dst, DWORD value); // storeValueAndLazyStaticObject_005EC9D0
// 0x005EC9F0: sub_005EC9F0 (clone of 0x005EC8D0 storeValueAndStaticObject)
extern void ext_005EC9F0(void* dst, DWORD value); // NMData::SkeletalJointData::storeValueAndStaticObject
// 0x005ECA10: sub_005ECA10 (clone of 0x005EC8D0)
extern void ext_005ECA10(void* dst, DWORD value); // NMData::SkeletalJointData::storeValueAndStaticObject
// 0x005ECA30: sub_005ECA30 (clone of 0x005EC8D0)
extern void ext_005ECA30(void* dst, DWORD value); // NMData::SkeletalJointData::storeValueAndStaticObject
// 0x005ECA50: sub_005ECA50 (clone of 0x005EC8D0)
extern void ext_005ECA50(void* dst, DWORD value); // NMData::SkeletalJointData::storeValueAndStaticObject
// 0x005ECA70: sub_005ECA70 (clone of 0x005EC8D0)
extern void ext_005ECA70(void* dst, DWORD value); // NMData::SkeletalJointData::storeValueAndStaticObject
// 0x005ECA90: sub_005ECA90 (clone of 0x005EC8D0)
extern void ext_005ECA90(void* dst, DWORD value); // NMData::SkeletalJointData::storeValueAndStaticObject
// 0x005ECAB0: sub_005ECAB0 (clone of 0x005EC8D0)
extern void ext_005ECAB0(void* dst, DWORD value); // NMData::SkeletalJointData::storeValueAndStaticObject
// 0x005ECAD0: sub_005ECAD0 (clone of 0x005EC8D0)
extern void ext_005ECAD0(void* dst, DWORD value); // NMData::SkeletalJointData::storeValueAndStaticObject
// 0x005ECAF0: sub_005ECAF0 (clone of 0x005EC8D0)
extern void ext_005ECAF0(void* dst, DWORD value); // NMData::SkeletalJointData::storeValueAndStaticObject
// 0x005E24F0: NMData::FixedPathJointData::vfunc_2 (thiscall: self in ECX, two stack args)
extern void ext_005E24F0(void* self, void* a, void* b); // NMData::FixedPathJointData::vfunc_2
// 0x00588330: AnimatableTransform::vfunc_40 (not invoked by this function; referenced for metadata only)
// 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (not invoked by this function; referenced for metadata only)

// IAT slot holding std::operator==(const std::string&, const char*) (cdecl).
extern void* mem_00924FC0;
// Data references from the original asm (not accessed by this function's code; metadata only).
extern int mem_00A2E2BC;
extern int mem_00A8F318;

// Literal strings in .rdata compared against the std::string argument.
extern const char mem_0096B094[]; // "hardLimitTwist"
extern const char mem_0096B084[]; // "hardLimitSwing1"
extern const char mem_0096B074[]; // "hardLimitSwing2"
extern const char mem_0096B064[]; // "hardLimitRadius"
extern const char mem_0096B054[]; // "softLimitTwist"
extern const char mem_0096B044[]; // "softLimitSwing1"
extern const char mem_0096B034[]; // "softLimitSwing2"
extern const char mem_0096B024[]; // "softLimitRadius"
extern const char mem_0096B014[]; // "currentTwist"
extern const char mem_0096B004[]; // "currentSwing1"
extern const char mem_0096AFF4[]; // "currentSwing2"

using StringEqFn = bool (*)(const void* str, const char* lit);

// @name NMData::SkeletalJointData::vfunc_2
// @class NMData::SkeletalJointData
// @summary Compares the std::string argument against 11 literals in order; on the first match calls the matching store helper with (dst, this) and returns dst. If nothing matches, forwards (dst, name) to FixedPathJointData::vfunc_2 and returns dst.
// (No fields of *this are accessed directly; `this` is only passed by value to the helpers.)
void* fn_005ED030(void* self, void* dst, const void* name) {
    // Reference-only (no code emitted).
    (void)&mem_00A2E2BC;
    (void)&mem_00A8F318;

    const auto strEq = reinterpret_cast<StringEqFn>(mem_00924FC0);
    const auto selfValue = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));

    if (strEq(name, mem_0096B094)) {
        ext_005EC9B0(dst, selfValue);
        return dst;
    }
    if (strEq(name, mem_0096B084)) {
        ext_005EC9D0(dst, selfValue);
        return dst;
    }
    if (strEq(name, mem_0096B074)) {
        ext_005EC9F0(dst, selfValue);
        return dst;
    }
    if (strEq(name, mem_0096B064)) {
        ext_005ECA10(dst, selfValue);
        return dst;
    }
    if (strEq(name, mem_0096B054)) {
        ext_005ECA30(dst, selfValue);
        return dst;
    }
    if (strEq(name, mem_0096B044)) {
        ext_005ECA50(dst, selfValue);
        return dst;
    }
    if (strEq(name, mem_0096B034)) {
        ext_005ECA70(dst, selfValue);
        return dst;
    }
    if (strEq(name, mem_0096B024)) {
        ext_005ECA90(dst, selfValue);
        return dst;
    }
    if (strEq(name, mem_0096B014)) {
        ext_005ECAB0(dst, selfValue);
        return dst;
    }
    if (strEq(name, mem_0096B004)) {
        ext_005ECAD0(dst, selfValue);
        return dst;
    }
    if (strEq(name, mem_0096AFF4)) {
        ext_005ECAF0(dst, selfValue);
        return dst;
    }

    ext_005E24F0(self, dst, const_cast<void*>(name));
    return dst;
}
} // namespace lift_005ED030

// [0x005EDD30]
namespace lift_005EDD30 {
struct MsvcString {
    uint32_t data[7];
};

extern void* fn_006A5C62(uint32_t size);
#define ext_006A5C62 fn_006A5C62
extern void* __thiscall fn_006267B0(void* self);
#define ext_006267B0 fn_006267B0
extern uint32_t __thiscall ext_005DF5C0(void* self, MsvcString str); // TreeMap::findValue
extern void __thiscall ext_005A7320(void* self, void* str, uint32_t flag); // insertNamedEntry
extern void __thiscall ext_005A2F70(void* self, void* str, uint32_t arg1, uint32_t arg2); // Endorphin::forwardNamedEntry
extern void __thiscall ext_005A3500(void* self, void* obj); // forwardVirtualStringToMember

extern uint32_t mem_00924FDC;
extern const char* mem_00A9EE64;
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FF4;
extern const char* mem_00A8F2B4;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FE0;
extern const char* mem_00A8F2B8;

// @name NMData::SkeletalJointData::vfunc_64
// @class NMData::SkeletalJointData
// @summary Allocates and initializes a helper object, registers two named attributes on field_0x18c if missing, and attaches the object.
// @field NMData::SkeletalJointData +0x14 MsvcString field_0x14
// @field NMData::SkeletalJointData +0x18C void* field_0x18c
void __thiscall fn_005EDD30(void* self) {
    uint8_t* edi = (uint8_t*)self;

    void* raw = ext_006A5C62(0xA8);
    void* esi = raw ? ext_006267B0(raw) : nullptr;
    uint8_t* obj = (uint8_t*)esi;

    auto str_assign = (void* (__thiscall*)(void*, const void*))(uintptr_t)mem_00924FDC;
    auto str_concat = (void* (__cdecl*)(void*, const void*, const char*))(uintptr_t)mem_00924ECC;
    auto str_dtor   = (void (__thiscall*)(void*))(uintptr_t)mem_00924FF4;
    auto str_ctor_s = (void* (__thiscall*)(void*, const char*))(uintptr_t)mem_00924FE4;
    auto str_ctor_c = (void* (__thiscall*)(void*, const void*))(uintptr_t)mem_00924FE0;

    void* name_ptr = edi + 0x14;
    str_assign(obj + 0x20, name_ptr);

    MsvcString tmp;
    str_concat(&tmp, name_ptr, mem_00A9EE64);
    str_assign(obj + 0x04, &tmp);
    str_dtor(&tmp);

    void* mgr = *(void**)(edi + 0x18C);
    void** vtbl = *(void***)esi;

    const char* keys[2] = { mem_00A8F2B4, mem_00A8F2B8 };
    size_t vfunc_offsets[2] = { 0x44 / 4, 0x48 / 4 };

    for (int i = 0; i < 2; ++i) {
        str_ctor_s(&tmp, keys[i]);
        MsvcString arg_copy;
        str_ctor_c(&arg_copy, &tmp);
        uint32_t found = ext_005DF5C0((uint8_t*)mgr + 0x568, arg_copy);
        str_dtor(&tmp);

        if (found == 0) {
            str_ctor_s(&tmp, keys[i]);
            ext_005A7320(mgr, &tmp, 0);
            str_dtor(&tmp);
        }

        str_ctor_s(&tmp, keys[i]);
        uint32_t val1 = ((uint32_t (__thiscall*)(void*))vtbl[vfunc_offsets[i]])(esi);
        uint32_t val2 = ((uint32_t (__thiscall*)(void*))vtbl[0x24 / 4])(esi);
        ext_005A2F70(mgr, &tmp, val2, val1);
        str_dtor(&tmp);
    }

    ext_005A3500(mgr, esi);
}
} // namespace lift_005EDD30

// [0x005F0620]
namespace lift_005F0620 {
// @name NMData::SkeletalJointData::clone
// @class NMData::SkeletalJointData
// @summary Allocates and constructs a clone of SkeletalJointData and copies its state, transform channels, and child objects.
// @field NMData::SkeletalJointData +0x14 MsvcString field_0x14
// @field NMData::SkeletalJointData +0x148 uint8_t field_0x148
// @field NMData::SkeletalJointData +0x168 uint8_t field_0x168
// @field NMData::SkeletalJointData +0x178 uint8_t field_0x178
// @field NMData::SkeletalJointData +0x17C void* field_0x17c
// @field NMData::SkeletalJointData +0x180 void* field_0x180
// @field NMData::SkeletalJointData +0x184 void* field_0x184
// @field NMData::SkeletalJointData +0x308 uint32_t field_0x308

extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005EFFF0(void* self); // NMData::SkeletalJointData::ctor_005EFFF0
extern void __thiscall ext_00505F00(void* self, void* src); // assignRangeFrom8ByteVector
extern void __thiscall ext_0065F440(void* self); // SymbolSource::initVtable
extern void __thiscall ext_005881D0(void* self, void* src); // Node::assignFrom
extern void __thiscall ext_0065F280(void* self, void* src); // CriticalSectionLock::adjustThisAndCall
extern void __thiscall ext_00587920(void* self, void* child, int32_t flag); // Node::addChild
extern void __thiscall ext_005B6610(void* self, void* src); // Node::assignFromFull_005B6610

extern void* __fastcall fn_005F0620(void* self) {
    void* mem = ext_006A5C62(0x324);
    void* clone = nullptr;
    if (mem != nullptr) {
        clone = ext_005EFFF0(mem);
    }

    using VfnSetName = void(__thiscall*)(void*, void*);
    ((VfnSetName)(*(void***)clone)[0x5C / 4])(clone, (uint8_t*)self + 0x8);

    *(uint8_t*)((uint8_t*)clone + 0x178) = *(uint8_t*)((uint8_t*)self + 0x16c);
    ext_00505F00((uint8_t*)clone + 0x168, (uint8_t*)self + 0x15c);
    *(uint32_t*)((uint8_t*)clone + 0x308) = *(uint32_t*)((uint8_t*)self + 0x2fc);

    uint8_t* iface4 = (uint8_t*)self - 0x8;
    using VfnGetFlag = uint8_t(__thiscall*)(void*);
    *(uint8_t*)((uint8_t*)clone + 0x148) = ((VfnGetFlag)(*(void***)iface4)[0x20 / 4])(iface4);

    void* esi = *(void**)((uint8_t*)clone + 0x17c);
    void* edi = *(void**)((uint8_t*)self + 0x170);

    uint8_t tmp14[32]{};
    uint8_t tmp38[32]{};
    uint8_t tmp2c[32]{};

    using VfnGet110 = void*(__thiscall*)(void*, void*);
    using VfnSetF4 = void(__thiscall*)(void*, void*);
    void* r110 = ((VfnGet110)(*(void***)edi)[0x110 / 4])(edi, tmp14);
    ((VfnSetF4)(*(void***)esi)[0xF4 / 4])(esi, r110);

    using VfnGetCount = int32_t(__thiscall*)(void*);
    using VfnGet118 = void(__thiscall*)(void*, void*, int32_t, int32_t);
    using VfnSetEC = void(__thiscall*)(void*, void*, int32_t, int32_t);

    for (int32_t i = 0; i < ((VfnGetCount)(*(void***)esi)[0x138 / 4])(esi); ++i) {
        ((VfnGet118)(*(void***)edi)[0x118 / 4])(edi, tmp38, i, 0);
        ((VfnGet118)(*(void***)edi)[0x118 / 4])(edi, tmp14, i, 1);
        ((VfnSetEC)(*(void***)esi)[0xEC / 4])(esi, tmp38, i, 0);
        ((VfnSetEC)(*(void***)esi)[0xEC / 4])(esi, tmp14, i, 1);
        ext_0065F440(tmp14);
        ext_0065F440(tmp38);
    }

    using VfnGet130 = uint32_t(__thiscall*)(void*, int32_t);
    using VfnSet108 = void(__thiscall*)(void*, int32_t, uint32_t);
    for (int32_t k = 0; k < 3; ++k) {
        uint32_t val = ((VfnGet130)(*(void***)edi)[0x130 / 4])(edi, k);
        ((VfnSet108)(*(void***)esi)[0x108 / 4])(esi, k, val);
    }

    ext_005881D0(esi, edi);
    ext_0065F280((uint8_t*)esi + 0xe4, (uint8_t*)edi + 0xe4);
    *(uint32_t*)((uint8_t*)esi + 0xe8) = *(uint32_t*)((uint8_t*)edi + 0xe8);
    *(uint32_t*)((uint8_t*)esi + 0xec) = *(uint32_t*)((uint8_t*)edi + 0xec);

    void* edi2 = *(void**)((uint8_t*)clone + 0x180);
    void* src_174 = *(void**)((uint8_t*)self + 0x174);
    void* r2 = ((VfnGet110)(*(void***)src_174)[0x110 / 4])(src_174, tmp2c);
    ((VfnSetF4)(*(void***)edi2)[0xF4 / 4])(edi2, r2);

    ext_005881D0(edi2, src_174);
    ext_0065F280((uint8_t*)edi2 + 0xe4, (uint8_t*)src_174 + 0xe4);
    *(uint32_t*)((uint8_t*)edi2 + 0xe8) = *(uint32_t*)((uint8_t*)src_174 + 0xe8);
    *(uint32_t*)((uint8_t*)edi2 + 0xec) = *(uint32_t*)((uint8_t*)src_174 + 0xec);

    void* self_base = (uint8_t*)self - 0xc;
    ext_005881D0(clone, self_base);
    ext_0065F280((uint8_t*)clone + 0xe4, (uint8_t*)self_base + 0xe4);
    *(uint32_t*)((uint8_t*)clone + 0xe8) = *(uint32_t*)((uint8_t*)self_base + 0xe8);
    *(uint32_t*)((uint8_t*)clone + 0xec) = *(uint32_t*)((uint8_t*)self_base + 0xec);
    ext_00587920(clone, *(void**)((uint8_t*)clone + 0x180), 0);

    void* edi3 = *(void**)((uint8_t*)clone + 0x184);
    void* src_178 = *(void**)((uint8_t*)self + 0x178);
    ext_005B6610(edi3, src_178);
    *(float*)((uint8_t*)edi3 + 0x154) = *(float*)((uint8_t*)src_178 + 0x154);
    *(float*)((uint8_t*)edi3 + 0x158) = *(float*)((uint8_t*)src_178 + 0x158);
    *(float*)((uint8_t*)edi3 + 0x15c) = *(float*)((uint8_t*)src_178 + 0x15c);
    ext_00587920(esi, edi3, 0);

    return clone;
}
} // namespace lift_005F0620

// [0x005E22C0]
namespace lift_005E22C0 {
// @name NMData::SkeletalJointData::vfunc_54
// @class NMData::SkeletalJointData
// @summary Lazily initializes static object at 0x00B45D20, calls sub_005E0380 with it, copies field_0x178 to 0x00B45D64, and returns 0x00B45D20.
// @field NMData::SkeletalJointData +0x178 uint8_t field_0x178


extern uint32_t mem_00B45D6C;
extern uint8_t mem_00B45D64;
extern uint8_t mem_00B45D20[];
extern uint8_t mem_0091E420[];
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00A8F2B4;
extern uint32_t mem_00A8F2B8;
extern uint32_t mem_00A9EE64;

extern void __thiscall ext_005B5780(void* self, int32_t arg); // ctor_005B5780
extern void __cdecl ext_006A6C87(void* fn);
extern void __thiscall ext_005E0380(void* self, void* arg); // applyStringsIfSubEnabled_005E0380

void* __thiscall fn_005E22C0(void* self) {
    if ((mem_00B45D6C & 1) == 0) {
        mem_00B45D6C |= 1;
        ext_005B5780(mem_00B45D20, 9);
        ext_006A6C87(mem_0091E420);
    }

    ext_005E0380(self, mem_00B45D20);
    mem_00B45D64 = lift_field<uint8_t>(self, 0x178);

    (void)mem_00924ECC;
    (void)mem_00924FDC;
    (void)mem_00924FE0;
    (void)mem_00924FF4;
    (void)mem_00A8F2B4;
    (void)mem_00A8F2B8;
    (void)mem_00A9EE64;

    return mem_00B45D20;
}
} // namespace lift_005E22C0

// [0x005EC0A0]
namespace lift_005EC0A0 {
// @name NMData::SkeletalJointData::vfunc_22
// @class NMData::SkeletalJointData
// @summary Serializes SkeletalJointData fields, child components, and optional transform matrix into the target data node.
// @field NMData::SkeletalJointData +0x178 uint8_t field_0x178
// @field NMData::SkeletalJointData +0x179 uint8_t field_0x179
// @field NMData::SkeletalJointData +0x17C void* field_0x17c
// @field NMData::SkeletalJointData +0x180 void* field_0x180
// @field NMData::SkeletalJointData +0x184 void* field_0x184
// @field NMData::SkeletalJointData +0x190 void* field_0x190
// @field NMData::SkeletalJointData +0x308 uint32_t field_0x308


extern void __thiscall ext_00427550(void* self, const char* name); // ResetChildAndAssignName
extern bool __thiscall ext_00582A70(void* self, float tol); // Matrix4x4::isIdentity
extern void* __thiscall ext_005E0670(void* self, uint32_t val); // lookupStaticEntryByCode
extern void* __thiscall ext_005EB5A0(void* self, void* arg0); // NMData::RelationshipData::vfunc_22
extern void* __thiscall ext_00611270(void* self, void* other); // NMData::Constraint::vfunc_22
extern void* __thiscall ext_00640110(void* self, uint32_t key); // findOrCreateChild_00640110
extern void* __thiscall ext_006404E0(void* self, uint32_t key); // createChild_006404E0
extern void __cdecl ext_00640A80(void* node, uint8_t flag); // ResetChildNameFromBool
extern void __cdecl ext_0067F040(void* node, void* vec4); // setNamedVec3Children

extern uint32_t mem_00A9F280;
extern uint32_t mem_00A9F65C;
extern const char* (__thiscall* mem_00924FF0)(void* str);
extern uint32_t mem_00B40640;
extern float mem_0094CE80; // 1e-06f
extern uint32_t mem_00A9F24C;
extern uint32_t mem_00A9F34C;
extern uint32_t mem_00A9F3C8;
extern uint32_t mem_00A9F3EC;
extern uint32_t mem_00A9F3F0;
extern uint32_t mem_00A9F3F4;
extern uint32_t mem_00A9F724;
extern void* mem_00924FE8;

void* __thiscall fn_005EC0A0(void* self, void* arg0) {
    void* node = ext_006404E0(arg0, mem_00A9F280);
    ext_005EB5A0(self, node);

    void* propNode = ext_00640110(node, mem_00A9F65C);
    void* nameStr = ext_005E0670(self, lift_field<uint32_t>(self, 0x308));
    const char* nameCStr = mem_00924FF0(nameStr);
    ext_00427550(&propNode, nameCStr);

    void* child17c = lift_field<void*>(self, 0x17C);
    typedef void (__thiscall* VFunc22Fn)(void*, void*);
    (*reinterpret_cast<VFunc22Fn**>(child17c))[22](child17c, node);

    void* child180 = lift_field<void*>(self, 0x180);
    if (lift_field<uint8_t>(self, 0x179) != 0) {
        ext_00611270(child180, node);
        void* fresh180 = lift_field<void*>(self, 0x180);
        void* sub4 = reinterpret_cast<uint8_t*>(fresh180) + 4;
        typedef void* (__thiscall* GetMatrixFn)(void*, uint32_t);
        void* mat = (*reinterpret_cast<GetMatrixFn**>(sub4))[3](sub4, mem_00B40640);
        if (!ext_00582A70(mat, mem_0094CE80)) {
            void* outer = ext_006404E0(node, mem_00A9F24C);
            void* matNode = ext_006404E0(outer, mem_00A9F34C);
            uint32_t keys[4] = {
                mem_00A9F3C8,
                mem_00A9F3EC,
                mem_00A9F3F0,
                mem_00A9F3F4,
            };
            uint8_t* rowPtr = reinterpret_cast<uint8_t*>(mat);
            for (int i = 0; i < 4; ++i) {
                void* rowNode = ext_006404E0(matNode, keys[i]);
                ext_0067F040(rowNode, rowPtr);
                rowPtr += 0x10;
            }
        }
    } else {
        (*reinterpret_cast<VFunc22Fn**>(child180))[22](child180, node);
    }

    void* child184 = lift_field<void*>(self, 0x184);
    (*reinterpret_cast<VFunc22Fn**>(child184))[22](child184, node);

    void* child190 = lift_field<void*>(self, 0x190);
    if (child190 != nullptr) {
        typedef uint8_t (__thiscall* VFunc28Fn)(void*);
        uint8_t flag = (*reinterpret_cast<VFunc28Fn**>(child190))[28](child190);
        uint8_t selfFlag = lift_field<uint8_t>(self, 0x178);
        if (flag != 0 || lift_field<uint8_t>(child190, 0x178) != selfFlag) {
            void* flagNode = ext_00640110(node, mem_00A9F724);
            ext_00640A80(flagNode, selfFlag);
        }
    }

    (void)mem_00924FE8;

    return arg0;
}
} // namespace lift_005EC0A0

// [0x005F30E0] NMData::SkeletalJointData::vfunc_21 (590 bytes)
namespace lift_005F30E0 {
// Known callee 0x005F2970: NMData::NullRelationshipData::vfunc_21 (Deserializes NullRelationshipData properties, coordinates, and child relationship items from a data node.)
extern void __thiscall ext_005F2970(void* self, void* arg0); // NMData::NullRelationshipData::vfunc_21
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern void* __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
// Known callee 0x004275E0: assignVirtualString (Calls vtable[2] on obj to obtain a temporary std::string, assigns it to dst, and destroys the temporary.)
extern void __cdecl ext_004275E0(void* dst, void* obj); // assignVirtualString
extern uint32_t __thiscall ext_005E0770(void* self, void* str_ptr); // stringToCollisionMaskOrType
extern void __thiscall ext_00587920(void* self, void* child, uint32_t flag); // Node::addChild
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType, const void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x005B11E0: ReadFloatArrayElement (Returns float element `index` from the float array at this+0x10 (thiscall, ret 4).)
extern float __thiscall ext_005B11E0(void* self, int32_t index); // ReadFloatArrayElement

extern uint32_t mem_00924FE8;
extern const char* mem_00A9F65C;
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FF4;

namespace {

struct MsvcStringRaw {
    uint8_t bytes[0x1C];
};

} // namespace

// @name NMData::SkeletalJointData::vfunc_21
// @class NMData::SkeletalJointData
// @summary Deserializes SkeletalJointData by delegating to NullRelationshipData::vfunc_21, resolving +0x308 from a named item, deserializing and attaching sub-objects at +0x17C/+0x180/+0x184, and reading 6 floats into +0x30C..+0x320.
// @field NMData::SkeletalJointData +0x14 MsvcString field_0x14
// @field NMData::SkeletalJointData +0x17C void* field_0x17c
// @field NMData::SkeletalJointData +0x180 void* field_0x180
// @field NMData::SkeletalJointData +0x184 void* field_0x184
// @field NMData::SkeletalJointData +0x308 uint32_t field_0x308
// @field NMData::SkeletalJointData +0x30C float field_0x30c
// @field NMData::SkeletalJointData +0x310 float field_0x310
// @field NMData::SkeletalJointData +0x314 float field_0x314
// @field NMData::SkeletalJointData +0x318 float field_0x318
// @field NMData::SkeletalJointData +0x31C float field_0x31c
// @field NMData::SkeletalJointData +0x320 float field_0x320
void __thiscall fn_005F30E0(void* self, void* arg0) {
    ext_005F2970(self, arg0);

    auto str_ctor   = reinterpret_cast<void* (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FE8));
    auto str_concat = reinterpret_cast<void* (__cdecl*)(void*, const void*, const char*)>(static_cast<uintptr_t>(mem_00924ECC));
    auto str_dtor   = reinterpret_cast<void (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4));

    MsvcStringRaw local_str;
    str_ctor(&local_str);

    void* item = ext_0063EFE0(arg0, mem_00A9F65C);
    ext_004275E0(&local_str, item);
    lift_field<uint32_t>(self, 0x308) = ext_005E0770(self, &local_str);

    struct SubObjDeser {
        ptrdiff_t offset;
        uintptr_t suffix_addr;
    };
    const SubObjDeser sub_objs[3] = {
        { 0x17C, 0x0096B500u },
        { 0x180, 0x0096B4F4u },
        { 0x184, 0x0096B938u },
    };

    void* name_ptr = static_cast<uint8_t*>(self) + 0x14;
    for (const auto& entry : sub_objs) {
        void* sub = lift_field<void*>(self, entry.offset);
        void** vtbl = *reinterpret_cast<void***>(sub);
        auto vfunc_21 = reinterpret_cast<void (__thiscall*)(void*, void*)>(vtbl[0x54 / 4]);
        vfunc_21(sub, arg0);

        sub = lift_field<void*>(self, entry.offset);
        vtbl = *reinterpret_cast<void***>(sub);
        MsvcStringRaw tmp_str;
        void* concat_res = str_concat(&tmp_str, name_ptr, reinterpret_cast<const char*>(entry.suffix_addr));
        auto vfunc_23 = reinterpret_cast<void (__thiscall*)(void*, void*)>(vtbl[0x5C / 4]);
        vfunc_23(sub, concat_res);
        str_dtor(&tmp_str);
    }

    ext_00587920(self, lift_field<void*>(self, 0x180), 0);
    ext_00587920(lift_field<void*>(self, 0x17C), lift_field<void*>(self, 0x184), 0);

    void* casted = ext_006A6E9E(
        lift_field<void*>(self, 0x17C),
        0,
        reinterpret_cast<const void*>(0x00A2FB9Cu),
        reinterpret_cast<const void*>(0x00A91240u),
        0);
    void** casted_vtbl = *reinterpret_cast<void***>(casted);
    auto get_arr1 = reinterpret_cast<uint8_t* (__thiscall*)(void*)>(casted_vtbl[0x11C / 4]);
    auto get_arr2 = reinterpret_cast<uint8_t* (__thiscall*)(void*)>(casted_vtbl[0x124 / 4]);

    for (int32_t i = 0; i < 3; ++i) {
        uint8_t* arr = get_arr1(casted);
        lift_field<float>(self, 0x30C + i * 4) = ext_005B11E0(arr + 0x08, i);
    }
    for (int32_t i = 0; i < 3; ++i) {
        uint8_t* arr = get_arr2(casted);
        lift_field<float>(self, 0x318 + i * 4) = ext_005B11E0(arr + 0x08, i);
    }

    str_dtor(&local_str);
}
} // namespace lift_005F30E0
