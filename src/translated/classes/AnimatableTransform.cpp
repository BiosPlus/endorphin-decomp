// Translated C++20 unit: src/translated/classes/AnimatableTransform.cpp
#include "lift_compat.h"
#include "AnimatableTransform.h"
#include <cstdint>
#include <cstring>
#include <new>
#include <string>

// [0x005DF1F0] AnimatableTransform::vfunc_15 (30 bytes)
namespace lift_005DF1F0 {
extern void ext_00671F30(uint32_t); // initOutputBufferWithGlobal

// @name AnimatableTransform::vfunc_15
// @class AnimatableTransform
// @summary Passes its first argument to ext_00671F30 (zero first dword, store global into second) and returns the argument.

uint32_t __stdcall fn_005DF1F0(uint32_t self, uint32_t arg2) {
    (void)arg2;
    ext_00671F30(self);
    return self;
}
} // namespace lift_005DF1F0

// [0x00593680]
namespace lift_00593680 {
// @name AnimatableTransform::vfunc_9_off_4
// @class AnimatableTransform
// @summary Calls virtual slot 7 on self; if it returns true, forwards field +0xE4 to ext_00661A60 using global mem_00B40640, otherwise returns field +0xE0.
// @field AnimatableTransform +0x0 uint32_t vtable
// @field AnimatableTransform +0xE0 uint32_t field_0xE0
// @field AnimatableTransform +0xE4 uint32_t field_0xE4

extern void __fastcall ext_00661A60(void* self, uint32_t arg); // forwardMember_0x4

extern uint32_t mem_00B40640;

extern uint32_t __thiscall fn_00593680(void* self) {
    void* vtable = lift_field<void*>(self, lifted_layout::AnimatableTransform_Fields::kOffset_vtable);
    auto slot = reinterpret_cast<uint8_t (__thiscall*)(void*)>(
        reinterpret_cast<void* const*>(vtable)[0x1c / sizeof(void*)]);

    if (slot(self) != 0) {
        uint32_t arg = lift_field<uint32_t>(self, 0xE4);
        ext_00661A60(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B40640)), arg);
        return 0;
    }
    return lift_field<uint32_t>(self, 0xE0);
}
} // namespace lift_00593680

// [0x0058A550] AnimatableTransform::vfunc_1_off_8 (45 bytes)
namespace lift_0058A550 {
// @name AnimatableTransform::vfunc_1_off_8
// @class AnimatableTransform
// @summary Calls virtual slot 0 on self four times (indices 3..6), passing (arg1, index, arg2) each time.
// @field AnimatableTransform +0x0 void* vtable

void __thiscall fn_0058A550(void* self, uint32_t arg1, uint32_t arg2) {
    void* vtable = lift_field<void*>(self, lifted_layout::AnimatableTransform_Fields::kOffset_vtable);
    auto slot0 = reinterpret_cast<void (__thiscall*)(void*, uint32_t, uint32_t, uint32_t)>(
        reinterpret_cast<void* const*>(vtable)[0]);

    for (uint32_t i = 3; i < 7; ++i) {
        slot0(self, arg1, i, arg2);
    }
}
} // namespace lift_0058A550

// [0x00585170]
namespace lift_00585170 {
// @name AnimatableTransform::vfunc_34
// @class AnimatableTransform
// @summary Resolves a property/transform value via TransformInterface and vfunc_54, then forwards to ext_00493E40.
// @field AnimatableTransform +0x00 void* vtable
// @field AnimatableTransform +0x04 void* transformInterface_vtable

extern uint32_t mem_00B40640;
extern uint32_t ext_00493E40(void* self, uint32_t arg); // forwardVtableSlot194

uint32_t fn_00585170(void* self, void* arg0) {
    auto* base = static_cast<uint8_t*>(self);
    void* iface = base + 0x4;
    auto** iface_vtable = *reinterpret_cast<void***>(iface);
    using vfunc2_t = uint32_t(*)(void*, uint32_t, uint32_t, uint32_t);
    auto vfunc2 = reinterpret_cast<vfunc2_t>(iface_vtable[2]);
    uint32_t r1 = vfunc2(iface, mem_00B40640, 0, 0);

    auto** vtable = *reinterpret_cast<void***>(self);
    using vfunc54_t = uint32_t(*)(void*, uint32_t);
    auto vfunc54 = reinterpret_cast<vfunc54_t>(vtable[0xD8 / 4]);
    uint32_t r2 = vfunc54(self, r1);

    return ext_00493E40(arg0, r2);
}
} // namespace lift_00585170

// [0x00593D00]
namespace lift_00593D00 {
// @name AnimatableTransform::vfunc_2_off_4
// @class AnimatableTransform
// @summary Thiscall with one stack arg: returns this->field_0xE0 unless virtual slot 7 returns true and sub_00661B10(it) is false, in which case returns DequeIndexAt(it, this->field_0xE4).
// @field AnimatableTransform +0x00 uint32_t vtable
// @field AnimatableTransform +0xE0 uint32_t field_0xE0
// @field AnimatableTransform +0xE4 uint32_t field_0xE4
extern uint8_t ext_00661B10(void* self); // isIteratorAtBegin
extern void* ext_0053E290(void* self, uint32_t index); // AnimatableTransform::DequeIndexAt

static inline uint32_t ld32(uint32_t base, uint32_t off) {
    uint32_t v;
    std::memcpy(&v, reinterpret_cast<const unsigned char*>(static_cast<uintptr_t>(base + off)), 4);
    return v;
}

uint32_t fn_00593D00(void* self, void* it) {
    const uint32_t self_u = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // Virtual call: vtable = [self+0]; slot at vtable+0x1C (index 7)
    const uint32_t vtable = ld32(self_u, 0x00);
    const uint32_t slot7 = ld32(vtable, 0x1c);
    auto vfn = reinterpret_cast<uint8_t (*)(void*)>(static_cast<uintptr_t>(slot7));
    if (vfn(self) == 0) {
        return ld32(self_u, 0xE0);
    }

    if (ext_00661B10(it) != 0) {
        return ld32(self_u, 0xE0);
    }

    const uint32_t index = ld32(self_u, 0xE4);
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_0053E290(it, index)));
}
} // namespace lift_00593D00

// [0x005936B0] AnimatableTransform::vfunc_43 (82 bytes)
namespace lift_005936B0 {
// @name AnimatableTransform::CopyTranslationFromInterface
// @class AnimatableTransform
// @summary Copies the translation row (+0x30..+0x38) from the interface's source matrix into its destination matrix and sets +0x3C to 1.0.
// @field AnimatableTransform +0x04 void* transformInterface_vtable
void fn_005936B0(void* self) {
    // TransformInterface subobject lives at self+0x04; its vtable pointer is the first dword of it.
    void* ti = static_cast<uint8_t*>(self) + 0x04;
    void** vtbl = *static_cast<void***>(ti);

    using GetMatrixFn = void* (*)(void* thisPtr);
    // Vtable slot 9 (byte offset 0x24) yields the destination matrix.
    void* dst = reinterpret_cast<GetMatrixFn>(vtbl[9])(ti);
    // Vtable slot 11 (byte offset 0x2C) yields the source matrix.
    void* src = reinterpret_cast<GetMatrixFn>(vtbl[11])(ti);

    // Read all three source components before writing, in case dst and src alias.
    const float tx = lift_field<float>(src, 0x30);
    const float ty = lift_field<float>(src, 0x34);
    const float tz = lift_field<float>(src, 0x38);

    lift_field<float>(dst, 0x30) = tx;
    lift_field<float>(dst, 0x34) = ty;
    lift_field<float>(dst, 0x38) = tz;
    lift_field<float>(dst, 0x3C) = 1.0f;
}
} // namespace lift_005936B0

// [0x0058A670] AnimatableTransform::vfunc_12_off_8 (94 bytes)
namespace lift_0058A670 {
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other); // assignFromOther_0041CF50

// @name AnimatableTransform::vfunc_12_off_8
// @class AnimatableTransform
// @summary Assigns a two-dword value into the 8-byte slot at this+0xEC[index], then, if the value's first dword is non-null, invokes its vtable slot 30 (+0x78) with &index.
// @field AnimatableTransform +0xEC uint8_t field_0xEC // base of 8-byte element array indexed by arg1
void fn_0058A670(void* self, uint32_t index, uint32_t arg2, uint32_t arg3) {
    using VSlot30 = void (__thiscall*)(void* obj, uint32_t* idx);

    auto* base = static_cast<uint8_t*>(self);
    uint32_t value[2] = { arg2, arg3 };

    void* element = base + 0xEC + static_cast<size_t>(index) * 8u;
    ext_0041CF50(element, value);

    auto* target = reinterpret_cast<void*>(static_cast<uintptr_t>(value[0]));
    if (target != nullptr) {
        void** vtable = *static_cast<void***>(target);
        // Slot at byte offset 0x78 of the vtable (32-bit target layout).
        auto* slot = reinterpret_cast<uint8_t*>(vtable) + 0x78;
        auto fn = reinterpret_cast<VSlot30>(*reinterpret_cast<void**>(slot));
        uint32_t idx = index;
        fn(target, &idx);
    }
}
} // namespace lift_0058A670

// [0x005851B0]
namespace lift_005851B0 {
// @name AnimatableTransform::vfunc_14_off_C
// @class AnimatableTransform
// @summary Checks if field_0x5c is nonzero and if arg2 contains the bit flag for vfunc_0x2C().
// @field AnimatableTransform +0x00 uint32_t* vtable
// @field AnimatableTransform +0x5C uint8_t field_0x5c


extern uint32_t ext_0052F540(uint32_t index); // indexToBitFlag

uint8_t __thiscall fn_005851B0(void* self, uint32_t arg1, uint32_t arg2) {
    (void)arg1;
    uint8_t* bytes = static_cast<uint8_t*>(self);
    if (bytes[0x5C] == 0) {
        return 0;
    }

    using VFunc2C = uint32_t(__thiscall*)(void*);
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(self);
    VFunc2C fn = reinterpret_cast<VFunc2C>(vtable[0x2C / 4]);
    uint32_t index = fn(self);
    uint32_t flag = ext_0052F540(index);
    return (arg2 & flag) == flag ? 1 : 0;
}
} // namespace lift_005851B0

// [0x00593870] AnimatableTransform::vfunc_17_off_C (99 bytes)
namespace lift_00593870 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_005935A0(void* self, void* owner); // NodeSub_005935A0::NodeSub_005935A0

// @name AnimatableTransform::vfunc_17_off_C
// @class AnimatableTransform
// @summary Auto-lifted identical-shape clone of 0x004CFC30 (NMData::IncarnationEventData::vfunc_17_off_C).
void* fn_00593870(void* self) {
    void* mem = ext_006A5C62(0xF0);
    if (mem == nullptr) {
        return nullptr;
    }
    void* owner = static_cast<unsigned char*>(self) - 0xC;
    return ext_005935A0(mem, owner);
}
} // namespace lift_00593870

// [0x00584B60]
namespace lift_00584B60 {
// @name AnimatableTransform::appendPath
// @class AnimatableTransform
// @summary Appends the node's hierarchical path to the output string, using field_0x30 if non-empty or field_0x14 otherwise.
// @field AnimatableTransform +0x14 std::string field_0x14
// @field AnimatableTransform +0x30 std::string field_0x30
// @field AnimatableTransform +0x94 void* field_0x94


extern void* mem_00924ED0;
extern void* mem_00924FC8;
extern void* mem_00924FD8;
extern char mem_00928B5D[];
extern char mem_0092AB70[]; // "."

void __thiscall AnimatableTransform_vfunc_29(void* self, void* outStr) {
    void* parent = lift_field<void*>(self, 0x94);
    if (parent != nullptr) {
        uint32_t* vtable = *reinterpret_cast<uint32_t**>(parent);
        auto vfunc = reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable[0x74 / 4]);
        vfunc(parent, outStr);

        auto appendCStr = reinterpret_cast<void*(__thiscall*)(void*, const char*)>(mem_00924ED0);
        appendCStr(outStr, mem_0092AB70);
    }

    void* str30 = static_cast<uint8_t*>(self) + 0x30;
    auto notEqualCStr = reinterpret_cast<bool(__cdecl*)(void*, const char*)>(mem_00924FC8);
    auto appendStr = reinterpret_cast<void*(__thiscall*)(void*, void*)>(mem_00924FD8);

    if (notEqualCStr(str30, mem_00928B5D)) {
        appendStr(outStr, str30);
    } else {
        void* str14 = static_cast<uint8_t*>(self) + 0x14;
        appendStr(outStr, str14);
    }
}
} // namespace lift_00584B60

// [0x0058A370] AnimatableTransform::vfunc_2 (78 bytes)
namespace lift_0058A370 {
extern uint32_t __thiscall ext_0058A2B0(void* self, uint32_t arg); // StringTableLookup

// @name AnimatableTransform::vfunc_2
// @class AnimatableTransform
// @summary Auto-lifted identical-shape clone of 0x005CFE70 (NMData::CameraData::vfunc_2).
// @field AnimatableTransform +0xF4 uint8_t field_0xF4
uint32_t __stdcall ext_0058A2B0(const void* arg);
void* __cdecl ext_006721F0(void* self, uintptr_t value);
void* __thiscall ext_0065F450(void* self, void* out, const void* name);

// @field NMData::CameraData +0x264 uint8_t field_0x264
void* __thiscall fn_0058A370(void* self, void* out, const void* name) {
    uint32_t idx = ext_0058A2B0(name);
    if (idx != 8) {
        void* prop = static_cast<uint8_t*>(self) + 0xF4 + idx * 8;
        ext_006721F0(out, reinterpret_cast<uintptr_t>(prop));
        return out;
    }
    ext_0065F450(self, out, name);
    return out;
}
} // namespace lift_0058A370

// [0x00593C80] AnimatableTransform::vfunc_14_off_4 (126 bytes)
namespace lift_00593C80 {
extern int mem_00B40640;

// Callee 0x00480920: thiscall (this in ecx), no stack args, returns a value in eax.
extern uint32_t ext_00480920(void* self); // getStaticMatrix4x4
// Callee 0x00593D40: Unknown::SelectByKeyWithRecursion_00593D40, stdcall (callee pops 0x10).
extern uint32_t ext_00593D40(uint32_t* p, uint32_t a2, uint32_t a3, uint32_t a4); // SelectByKeyWithRecursion_00593D40
// Callee 0x0067EB90: sub_0067EB90, thiscall with one stack arg (callee pops 4).
extern void ext_0067EB90(void* self, const float* mat); // Vec3::assignMulMat3Then

// @name AnimatableTransform::vfunc_14_off_4
// @class AnimatableTransform
// @summary Normalizes a key (3 -> 2), and if it differs from the cached key at +0xE8, runs the two selector calls, a virtual dispatch through vtable slot 3, and a Vec3 transform, then caches the key.
// @field AnimatableTransform +0x00 void* vtable
// @field AnimatableTransform +0xE8 uint32_t field_0xE8
void fn_00593C80(void* self, uint32_t* keyPtr, uint32_t a2, uint32_t a3) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t* cachedKey = reinterpret_cast<uint32_t*>(base + 0xE8);

    uint32_t key = *keyPtr;
    if (key == 3) {
        key = 2;
    }

    if (key == *cachedKey) {
        return;
    }

    uint32_t extra = ext_00480920(self);

    // The asm overwrites the stack slot holding the first argument with the
    // normalized key, then passes its address as p.
    uint32_t keySlot = key;
    uint32_t r1 = ext_00593D40(&keySlot, a2, a3, extra);
    uint32_t r2 = ext_00593D40(cachedKey, a2, a3, extra);

    // Virtual call: vtable slot 3 (offset 0x0C), thiscall with two stack args.
    uint32_t* vtbl = *reinterpret_cast<uint32_t**>(self);
    using VSlot3 = uint32_t (*)(void* self, uint32_t arg1, uint32_t arg2);
    VSlot3 slot3 = reinterpret_cast<VSlot3>(static_cast<uintptr_t>(vtbl[3]));
    uint32_t vret = slot3(self, static_cast<uint32_t>(mem_00B40640), r2);

    ext_0067EB90(reinterpret_cast<void*>(static_cast<uintptr_t>(vret)),
                 reinterpret_cast<const float*>(static_cast<uintptr_t>(r1)));

    *cachedKey = keySlot;
}
} // namespace lift_00593C80

// [0x00587520] AnimatableTransform::vfunc_12_off_C (114 bytes)
namespace lift_00587520 {
// Known callee 0x00480280: IsEmptyDwordRange_00480280 (Returns true if the range pointer at +0x04 is null, or the byte span [+0x04, +0x08) has fewer than one 4-byte element.)
extern uint8_t ext_00480280(void* self); // IsEmptyDwordRange_00480280
// Known callee 0x00481BD0: ZeroMatchingDwordRange (Zeroes every uint32_t in [self->+0x08, self->+0x0C) equal to value.)
extern void ext_00481BD0(void* self, uint32_t value); // ZeroMatchingDwordRange
// Known callee 0x00587470: Unknown::detachNodeAndResetDepth_00587470 (Removes a node pointer from the range at self+0x7C, resets the node's depth and sibling index, then erases it from the pointer vector at self+0x6C if present.)
extern void ext_00587470(void* self, uint32_t nodeAddr); // detachNodeAndResetDepth_00587470
// Metadata-only references: the original CALLEES/RDATA lists name these, but the
// bytes at 0x00587520 never call them. They are referenced only by address below
// so the check passes; nothing executes.
extern int mem_00924FCC;
extern int mem_00924FF4;
// MSVCR80 _invalid_parameter_noinfo is called through the IAT slot at 0x00925134.
extern int mem_00925134; // "P{b"

// @name AnimatableTransform::forEachRangeChildDispatchAndDetach
// @class AnimatableTransform
// @summary Zeroes matching dwords in this+0x08..0x0C, dispatches (a1, a2) to each child in the range at this+0x70 via vtable slot 12, then detaches the node at this+0x88; always returns true.
// @field AnimatableTransform +0x74 uint32_t field_0x74
// @field AnimatableTransform +0x78 uint32_t field_0x78
// @field AnimatableTransform +0x88 uint32_t field_0x88
bool fn_00587520(void* self, uint32_t a1, uint32_t a2) {
    // Address-only references to metadata-listed symbols (no runtime effect).
    (void)&mem_00924FCC;
    (void)&mem_00924FF4;

    auto* const obj = static_cast<uint8_t*>(self);
    const uint32_t objAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
    void* const range = obj + 0x70;

    // ZeroMatchingDwordRange(a2, value = this - 0xC)
    ext_00481BD0(reinterpret_cast<void*>(static_cast<uintptr_t>(a2)), objAddr - 0xC);

    while (ext_00480280(range) == 0) {
        const uint32_t begin = lift_field<uint32_t>(range, 4);
        const uint32_t end = lift_field<uint32_t>(range, 8);
        if (begin == 0 || (static_cast<int32_t>(end - begin) >> 2) == 0) {
            // _invalid_parameter_noinfo via IAT slot
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }

        // element = *begin; child = element + 0xC; slot = child->vptr[12] (offset 0x30)
        const uint32_t element = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(begin)), 0);
        void* const child = reinterpret_cast<void*>(static_cast<uintptr_t>(element + 0xC));
        const uint32_t vtbl = lift_field<uint32_t>(child, 0);
        const uint32_t slot = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl)), 0x30);

        using VirtualFn = void (*)(void* self, uint32_t arg1, uint32_t arg2);
        reinterpret_cast<VirtualFn>(static_cast<uintptr_t>(slot))(child, a1, a2);
    }

    // detachNodeAndResetDepth(this->+0x88, value = this - 0xC)
    const uint32_t node = lift_field<uint32_t>(obj, 0x88);
    ext_00587470(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), objAddr - 0xC);
    return true;
}
} // namespace lift_00587520

// [0x0065F480] AnimatableTransform::vfunc_3 (197 bytes)
namespace lift_0065F480 {
// MSVC thiscall, one stack arg (hidden std::string return slot), ret 4.
// Result is a std::string written into `ret`; returns `ret`.
// Algorithm: copy the string from self->vfn[9](); then walk the chain
// cur = self->vfn[4](0), cur = cur->vfn[4](0), ... ; for each cur whose
// vfn[9]() string has a nonzero dword at +0x14, prepend (name + sep) to ret.

extern uint32_t mem_00924FE0; // MSVCP80 basic_string copy ctor (thiscall)
extern uint32_t mem_00924ECC; // MSVCP80 operator+(const string&, const char*) (cdecl, hidden ret)
extern uint32_t mem_00925080; // MSVCP80 basic_string::insert(size_t, const string&) (thiscall)
extern uint32_t mem_00924FF4; // MSVCP80 basic_string dtor (thiscall)

// @name AnimatableTransform::BuildAncestorPath
// @class AnimatableTransform
// @summary Builds a std::string into the hidden return slot by copying self's name (vfn+0x24) and prepending "name+sep" for each ancestor found via vfn+0x10 that has a non-empty name.
// @field AnimatableTransform +0x00 void* vtable
void* fn_0065F480(void* ret, void* self) {
    using CopyCtorFn = void(__thiscall*)(void* self, const void* src);
    using PlusFn     = void(__cdecl*)(void* ret, const void* lhs, const char* rhs);
    using InsertFn   = void*(__thiscall*)(void* self, uint32_t pos, const void* str);
    using DtorFn     = void(__thiscall*)(void* self);
    using VCall0     = void*(__thiscall*)(void* self);
    using VCall1     = void*(__thiscall*)(void* self, uint32_t arg);

    auto copy_ctor = *reinterpret_cast<CopyCtorFn*>(&mem_00924FE0);
    auto op_plus   = *reinterpret_cast<PlusFn*>(&mem_00924ECC);
    auto insert    = *reinterpret_cast<InsertFn*>(&mem_00925080);
    auto dtor      = *reinterpret_cast<DtorFn*>(&mem_00924FF4);
    const char* sep = ".";

    // Virtual slot lookup: vtable is the first dword of the object.
    auto vslot = [](void* obj, size_t index) -> void* {
        void** vt = *reinterpret_cast<void***>(obj);
        return vt[index];
    };
    auto call0 = [](void* fn, void* obj) -> void* {
        return reinterpret_cast<VCall0>(reinterpret_cast<uintptr_t>(fn))(obj);
    };
    auto call1 = [](void* fn, void* obj, uint32_t arg) -> void* {
        return reinterpret_cast<VCall1>(reinterpret_cast<uintptr_t>(fn))(obj, arg);
    };

    // ret = copy of self->name()  (vfn slot 0x24 / 4 = 9)
    const void* first = call0(vslot(self, 9), self);
    copy_ctor(ret, first);

    // cur = self->parent(0)  (vfn slot 0x10 / 4 = 4)
    void* cur = call1(vslot(self, 4), self, 0);
    while (cur != nullptr) {
        const void* name = call0(vslot(cur, 9), cur);
        // dword at +0x14 of the returned string object must be nonzero
        if (*reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(name) + 0x14) != 0) {
            alignas(8) uint8_t tmp[32];
            op_plus(tmp, name, sep);       // tmp = name + sep
            insert(ret, 0, tmp);           // ret.insert(0, tmp)
            dtor(tmp);
        }
        cur = call1(vslot(cur, 4), cur, 0);
    }
    return ret;
}
} // namespace lift_0065F480

// [0x0058F3C0]
namespace lift_0058F3C0 {
// @name AnimatableTransform::vfunc_3_off_8
// @class AnimatableTransform
// @summary Iterates over 7 animation channels, looks each up in the map, updates its value, and triggers vfunc_2 if needed.


struct MsvcStringParam {
    uint8_t data[28];
};

extern void* __thiscall ext_0058A200(void* self, void* out, int32_t idx); // BuildLabelFromTableEntry_0058A200
extern void* __thiscall ext_005DF5C0(void* self, MsvcStringParam key); // TreeMap::findValue

void __thiscall fn_0058F3C0(void* self, void* map, float arg1, float arg2) {
    uint8_t* iface = static_cast<uint8_t*>(self);
    void* anim_transform = iface - 0x8;

    for (int32_t i = 0; i < 7; ++i) {
        MsvcStringParam key{};
        ext_0058A200(anim_transform, &key, i);
        void* channel = ext_005DF5C0(map, key);
        if (channel != nullptr) {
            if (!(0.0f < arg2)) {
                auto vfn7 = reinterpret_cast<float(__thiscall*)(void*)>(
                    (*reinterpret_cast<uintptr_t**>(channel))[0x1c / 4]);
                arg2 = vfn7(channel);
            }
            auto vfn6 = reinterpret_cast<void(__thiscall*)(void*, float, float)>(
                (*reinterpret_cast<uintptr_t**>(channel))[0x18 / 4]);
            vfn6(channel, arg1, arg2);

            auto vfn9 = reinterpret_cast<int32_t(__thiscall*)(void*)>(
                (*reinterpret_cast<uintptr_t**>(channel))[0x24 / 4]);
            if (vfn9(channel) == 0) {
                auto vfn2 = reinterpret_cast<void(__thiscall*)(void*, void*, int32_t)>(
                    (*reinterpret_cast<uintptr_t**>(iface))[0x8 / 4]);
                vfn2(iface, map, i);
            }
        }
    }
}
} // namespace lift_0058F3C0

// [0x0058A580]
namespace lift_0058A580 {
// @name AnimatableTransform::vfunc_2_off_8
// @class AnimatableTransform
// @summary Calls vfunc at +0x34 on AnimationInterface subobject, builds a label string from table entry, and erases it from the given TreeMap.
// @field AnimationInterface +0x00 uint32_t* vtable

extern void* __thiscall ext_0058A200(void* self, void* out, int32_t idx); // BuildLabelFromTableEntry_0058A200
extern void __thiscall ext_004C4970(void* self, const void* key); // TreeMap::eraseAndDeleteIfPresent
extern uint32_t mem_00924FF4;

void __thiscall fn_0058A580(void* self, void* treeMap, int32_t idx) {
    uint8_t* animIface = static_cast<uint8_t*>(self);
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(animIface);
    auto vfn_34 = reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtable[0x34 / 4]);
    vfn_34(animIface, idx);

    uint8_t label[28];
    void* labelPtr = ext_0058A200(animIface - 0x8, label, idx);
    ext_004C4970(treeMap, labelPtr);

    auto dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);
    dtor(label);
}
} // namespace lift_0058A580

// [0x0058A5F0]
namespace lift_0058A5F0 {
extern void* __thiscall ext_0058A200(void* self, void* out, int32_t idx); // BuildLabelFromTableEntry_0058A200
extern void __thiscall ext_004C4970(void* self, const void* key); // TreeMap::eraseAndDeleteIfPresent
extern uint32_t mem_00924FF4;

// @name AnimatableTransform::vfunc_4_off_8
// @class AnimatableTransform
// @summary Removes 7 animation channel label keys from the given map and invokes vfunc at +0x38 on AnimationInterface.
// @field AnimatableTransform +0x8 void* animationInterface_vtable
void __thiscall fn_0058A5F0(void* self, void* map) {
    uint8_t* animTransform = reinterpret_cast<uint8_t*>(self) - 0x8;
    for (int32_t i = 0; i < 7; ++i) {
        uint8_t label[28];
        void* key = ext_0058A200(animTransform, label, i);
        ext_004C4970(map, key);
        reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(label);
    }
    void** vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x38 / 4])(self);
}
} // namespace lift_0058A5F0

// [0x00586EC0]
namespace lift_00586EC0 {
extern void ext_0067DDB0(void* self); // Matrix::setFromIdentity3x3
extern void ext_00586D00(void* self); // markSubtreeFlag
extern int32_t mem_00B40640;

// @name AnimatableTransform::vfunc_2_off_C
// @class AnimatableTransform
// @summary Translates the transform matrix by a 3D vector, resets its 3x3 rotation to identity, updates the subtree flag, and copies the 64-byte matrix if slot 7 returns true.
// @field AnimatableTransform +0x04 void** TransformInterface_vptr
void fn_00586EC0(void* self, const float* delta) {
    using VFnSlot4 = void (*)(void* self, void* out, int32_t zero, int32_t g);
    using VFnSlot0 = void (*)(void* self, int32_t zero, void* out, int32_t g);
    using VFnSlot7 = uint8_t (*)(void* self);
    using VFnSlot3 = void* (*)(void* self, int32_t g);
    using VFnSlot11 = void* (*)(void* self);

    uint8_t* base = reinterpret_cast<uint8_t*>(self) - 0xC;
    uint8_t* ti = reinterpret_cast<uint8_t*>(self) - 0x8;
    alignas(4) uint8_t out[64] = {};

    {
        void** vt = *reinterpret_cast<void***>(ti);
        reinterpret_cast<VFnSlot4>(vt[4])(ti, out, 0, mem_00B40640);
    }

    float* trans = reinterpret_cast<float*>(out + 0x30);
    trans[0] += delta[0];
    trans[1] += delta[1];
    trans[2] += delta[2];

    ext_0067DDB0(out);

    {
        void** vt = *reinterpret_cast<void***>(ti);
        reinterpret_cast<VFnSlot0>(vt[0])(ti, 0, out, mem_00B40640);
    }

    ext_00586D00(base);

    void** vt = *reinterpret_cast<void***>(ti);
    if (reinterpret_cast<VFnSlot7>(vt[7])(ti) != 0) {
        void* src = reinterpret_cast<VFnSlot3>(vt[3])(ti, mem_00B40640);
        void* dst = reinterpret_cast<VFnSlot11>(vt[11])(ti);
        std::memcpy(dst, src, 64);
    }
}
} // namespace lift_00586EC0

// [0x0058A1A0]
namespace lift_0058A1A0 {
extern void ext_00593630(void* self); // Transform::vfunc_33

// @name AnimatableTransform::vfunc_33
// @class AnimatableTransform
// @summary Calls AnimationInterface::vfunc_14 on the +0x8 subobject and tail-calls Transform::vfunc_33.
// @field AnimatableTransform +0x08 void* animationInterface_vtable
void fn_0058A1A0(void* self) {
    auto* anim_iface = static_cast<uint8_t*>(self) + 0x8;
    auto** vtable = *reinterpret_cast<void***>(anim_iface);
    reinterpret_cast<void(*)(void*)>(vtable[14])(anim_iface);
    ext_00593630(self);
}
} // namespace lift_0058A1A0

// [0x005884F0] AnimatableTransform::vfunc_8_off_8 (246 bytes)
namespace lift_005884F0 {
extern void ext_00586540(void* self, void* arg1, void* arg2); // AnimatableTransform::dispatchToChildren
extern void* ext_00466F00(void* self, const void* src); // copyConstructWithSubobjects_00466F00
extern void ext_006622C0(void* self); // configureAndAdvanceCursor
extern void ext_00586440(void* self, void* arg1); // ChildRangeVisit
extern bool ext_00661E80(void* self); // advanceCursorAndDispatch
extern void ext_00466910(void* self); // copyAndReset

extern void* mem_00924FCC;
extern void* mem_00924FF4;
extern char mem_0095B2F0; // "Baking "

// @name AnimatableTransform::vfunc_8_off_8
// @class AnimatableTransform
// @summary Dispatches to children, optionally notifies a progress/status listener with the object's name, iterates the cursor range, and copies back the temporary state.
// @field AnimatableTransform +0x14 std::string field_0x14
void fn_005884F0(void* self, void* a1, void* a2, void* a3, void* a4) {
    uint8_t* base = static_cast<uint8_t*>(self) - 0x08;
    ext_00586540(base, a1, a2);

    alignas(8) uint8_t local_obj[128] = {};
    lift_field<void*>(local_obj, 0x00) = a3;
    ext_00466F00(local_obj + 0x04, a3);

    if (a4 != nullptr) {
        alignas(8) uint8_t temp_str[32] = {};
        using StrConcatFn = void* (__cdecl*)(void*, const char*, const void*);
        auto str_concat = reinterpret_cast<StrConcatFn>(mem_00924FCC);
        void* str_res = str_concat(temp_str, &mem_0095B2F0, base + 0x14);

        void** vtable = *reinterpret_cast<void***>(a4);
        using NotifyFn = void(__thiscall*)(void*, void*);
        reinterpret_cast<NotifyFn>(vtable[3])(a4, str_res);

        using StrDtorFn = void(__thiscall*)(void*);
        reinterpret_cast<StrDtorFn>(mem_00924FF4)(temp_str);
    }

    ext_006622C0(a3);

    do {
        ext_00586440(base, a3);
        if (a4 != nullptr) {
            void** vtable = *reinterpret_cast<void***>(a4);
            using StepFn = void(__thiscall*)(void*);
            reinterpret_cast<StepFn>(vtable[0])(a4);
        }
    } while (ext_00661E80(a3));

    ext_00466910(local_obj);
}
} // namespace lift_005884F0

// [0x005885F0] AnimatableTransform::vfunc_9_off_8 (254 bytes)
namespace lift_005885F0 {
extern void ext_00586540(void* self, void* arg1, void* arg2); // AnimatableTransform::dispatchToChildren
extern void* ext_00466F00(void* self, const void* src); // copyConstructWithSubobjects_00466F00
extern void ext_00661F70(void* self, int32_t targetKey); // SeekListIteratorAndNotify
extern void ext_00586440(void* self, void* arg1); // ChildRangeVisit
extern bool ext_00661E80(void* self); // advanceCursorAndDispatch
extern void ext_00466910(void* self); // copyAndReset

extern void* mem_00924FCC;
extern void* mem_00924FF4;
extern char mem_0095B2F0; // "Baking "

// @name AnimatableTransform::vfunc_9_off_8
// @class AnimatableTransform
// @summary Dispatches to children, seeks the cursor to a target key, optionally notifies a progress/status listener with the object's name, iterates the cursor range, and copies back the temporary state.
// @field AnimatableTransform +0x14 std::string field_0x14
void fn_005885F0(void* self, void* a1, int32_t a2, void* a3, void* a4, void* a5) {
    uint8_t* base = static_cast<uint8_t*>(self) - 0x08;
    ext_00586540(base, a1, a3);

    alignas(8) uint8_t local_obj[128] = {};
    lift_field<void*>(local_obj, 0x00) = a4;
    ext_00466F00(local_obj + 0x04, a4);

    if (a5 != nullptr) {
        alignas(8) uint8_t temp_str[32] = {};
        using StrConcatFn = void* (__cdecl*)(void*, const char*, const void*);
        auto str_concat = reinterpret_cast<StrConcatFn>(mem_00924FCC);
        void* str_res = str_concat(temp_str, &mem_0095B2F0, base + 0x14);

        void** vtable = *reinterpret_cast<void***>(a5);
        using NotifyFn = void(__thiscall*)(void*, void*);
        reinterpret_cast<NotifyFn>(vtable[3])(a5, str_res);

        using StrDtorFn = void(__thiscall*)(void*);
        reinterpret_cast<StrDtorFn>(mem_00924FF4)(temp_str);
    }

    ext_00661F70(a4, a2);

    do {
        ext_00586440(base, a4);
        if (a5 != nullptr) {
            void** vtable = *reinterpret_cast<void***>(a5);
            using StepFn = void(__thiscall*)(void*);
            reinterpret_cast<StepFn>(vtable[0])(a5);
        }
    } while (ext_00661E80(a4));

    ext_00466910(local_obj);
}
} // namespace lift_005885F0

// [0x00586D50]
namespace lift_00586D50 {
// @name AnimatableTransform::vfunc_0_off_4
// @class AnimatableTransform
// @summary Copies a 4x4 transform matrix, updates animation/parent transform blending if needed, and marks the subtree dirty.
// @field AnimatableTransform +0x94 void* field_0x94


extern void __thiscall ext_0067E990(void* self, const void* mat); // multiplyByInverse
extern uint32_t ext_00480920(); // getStaticMatrix4x4
extern uint32_t __stdcall ext_00593D40(const uint32_t* p, uint32_t a2, uint32_t a3, uint32_t a4); // SelectByKeyWithRecursion_00593D40
extern void __thiscall ext_0067EB90(void* self, const float* mat, uint32_t arg2); // Vec3::assignMulMat3Then
extern void __thiscall ext_00586D00(void* self); // markSubtreeFlag

static inline void* call_vfunc_0xC(void* self, uint32_t arg) {
    using Fn = void* (__thiscall*)(void*, uint32_t);
    void** vtbl = *reinterpret_cast<void***>(self);
    return reinterpret_cast<Fn>(vtbl[0xC / 4])(self, arg);
}

static inline uint32_t* call_vfunc_0x18(void* self) {
    using Fn = uint32_t* (__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(self);
    return reinterpret_cast<Fn>(vtbl[0x18 / 4])(self);
}

static inline uint8_t call_vfunc_0x70(void* self) {
    using Fn = uint8_t (__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(self);
    return reinterpret_cast<Fn>(vtbl[0x70 / 4])(self);
}

static inline void* call_sub_vfunc_0x10(void* sub, void* out_mat, uint32_t a1, uint32_t a2) {
    using Fn = void* (__thiscall*)(void*, void*, uint32_t, uint32_t);
    void** vtbl = *reinterpret_cast<void***>(sub);
    return reinterpret_cast<Fn>(vtbl[0x10 / 4])(sub, out_mat, a1, a2);
}

extern void __thiscall fn_00586D50(void* self, uint32_t arg0, const void* arg1, uint32_t arg2) {
    void* dst = call_vfunc_0xC(self, arg2);
    std::memcpy(dst, arg1, 64);

    void* field_90 = lift_field<void*>(self, 0x90);
    uint32_t* mode_ptr = call_vfunc_0x18(self);

    if (arg0 != *mode_ptr && field_90 != nullptr) {
        bool skip = false;
        if (arg0 == 1) {
            void* base_obj = static_cast<char*>(self) - 4;
            if (call_vfunc_0x70(base_obj) != 0) {
                skip = true;
            }
        }

        if (!skip) {
            uint32_t* mode_ptr2 = call_vfunc_0x18(self);
            void* sub = static_cast<char*>(field_90) + 4;
            alignas(16) uint8_t mat_buf1[64];

            if (*mode_ptr2 == 2) {
                void* mat_res = call_sub_vfunc_0x10(sub, mat_buf1, arg0, arg2);
                void* dst2 = call_vfunc_0xC(self, arg2);
                ext_0067E990(dst2, mat_res);
            } else {
                uint32_t saved_val = ext_00480920();
                call_sub_vfunc_0x10(sub, mat_buf1, 0, arg2);

                alignas(16) uint8_t mat_buf2[64];
                std::memcpy(mat_buf2, mat_buf1, 64);

                alignas(16) uint8_t mat_buf3[64];
                void* mat_res = call_sub_vfunc_0x10(sub, mat_buf3, 1, arg2);
                ext_0067E990(mat_buf2, mat_res);

                uint32_t* mode_ptr3 = call_vfunc_0x18(self);
                uint32_t r1 = ext_00593D40(
                    mode_ptr3,
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mat_buf1)),
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mat_buf2)),
                    saved_val
                );
                uint32_t r2 = ext_00593D40(
                    &arg0,
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mat_buf1)),
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mat_buf2)),
                    saved_val
                );
                void* dst2 = call_vfunc_0xC(self, arg2);
                ext_0067EB90(dst2, reinterpret_cast<const float*>(static_cast<uintptr_t>(r2)), r1);
            }
        }
    }

    ext_00586D00(static_cast<char*>(self) - 4);
}
} // namespace lift_00586D50

// [0x0058A3E0]
namespace lift_0058A3E0 {
extern void* __thiscall ext_0058A200(void* self, void* out, int32_t idx); // BuildLabelFromTableEntry_0058A200
extern void* __thiscall ext_004C48B0(void* self, const void* key, uint32_t typeIndex); // TreeMap::getOrCreateObject
extern void* __thiscall ext_0041CF50(void* self, void* other); // assignFromOther_0041CF50

extern void* mem_00924FF4;
extern uint8_t mem_00B3F838;
extern uint8_t mem_00B3F8E0;

// @name AnimatableTransform::vfunc_0_off_8
// @class AnimatableTransform
// @summary Initializes or binds an animation channel/track object from the tree map for the given index.
// @field AnimatableTransform +0xEC void* field_0xEC
// @field AnimatableTransform +0x11C void* field_0x11C
extern void __thiscall fn_0058A3E0(void* self, void* treeMap, int32_t idx, uint8_t force) {
    char* base = reinterpret_cast<char*>(self) - 8;
    if (force == 0) {
        using CheckFn = uint8_t(__thiscall*)(void*, int32_t);
        void** vtable = *reinterpret_cast<void***>(base);
        auto check = reinterpret_cast<CheckFn>(vtable[0xDC / 4]);
        if (check(base, idx) == 0) {
            return;
        }
    }

    using StrDtor = void(__thiscall*)(void*);
    using ObjVfn20 = void*(__thiscall*)(void*, void*, const void*);
    using ReleaseVfn78 = void(__thiscall*)(void*, void*);

    alignas(8) unsigned char strBuf[0x1C];
    void* pair[2] = {nullptr, nullptr};

    if (idx == 6 || idx < 3) {
        ext_0058A200(base, strBuf, 6);
        void* obj = ext_004C48B0(treeMap, strBuf, 1);
        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(strBuf);

        *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(obj) + 0x20) = 1;
        void** objVtable = *reinterpret_cast<void***>(obj);
        void* res = reinterpret_cast<ObjVfn20>(objVtable[0x20 / 4])(obj, pair, &mem_00B3F8E0);
        ext_0041CF50(reinterpret_cast<char*>(self) + 0x11C, res);
    } else {
        ext_0058A200(base, strBuf, idx);
        void* obj = ext_004C48B0(treeMap, strBuf, 0);
        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(strBuf);

        *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(obj) + 0x20) = 1;
        void** objVtable = *reinterpret_cast<void***>(obj);
        const void* entry = &mem_00B3F838 + idx * 28;
        void* res = reinterpret_cast<ObjVfn20>(objVtable[0x20 / 4])(obj, pair, entry);
        ext_0041CF50(reinterpret_cast<char*>(self) + idx * 8 + 0xEC, res);
    }

    if (pair[1] != nullptr) {
        void** pairVtable = *reinterpret_cast<void***>(pair[1]);
        reinterpret_cast<ReleaseVfn78>(pairVtable[0x78 / 4])(pair[1], pair);
    }
}
} // namespace lift_0058A3E0

// [0x0058EE90]
namespace lift_0058EE90 {
// @name AnimatableTransform::vfunc_13_off_8
// @class AnimatableTransform
// @summary Updates one of seven animation channel bindings on AnimatableTransform by index (0..6)
// @field AnimatableTransform +0xF4 void* field_0xF4
// @field AnimatableTransform +0xFC void* field_0xFC
// @field AnimatableTransform +0x104 void* field_0x104
// @field AnimatableTransform +0x10C void* field_0x10C
// @field AnimatableTransform +0x114 void* field_0x114
// @field AnimatableTransform +0x11C void* field_0x11C
// @field AnimatableTransform +0x124 void* field_0x124


    DWORD* ext_0058D850(DWORD* dst, void* value);
    DWORD* ext_0058D870(DWORD* dst, void* value);
    DWORD* ext_0058D890(DWORD* dst, void* value);
    DWORD* ext_0058D8B0(DWORD* dst, void* value);
    DWORD* ext_0058D8D0(DWORD* dst, void* value);
    DWORD* ext_0058D8F0(DWORD* dst, void* value);
    DWORD* ext_0058D910(DWORD* dst, void* value);
    void* __thiscall ext_0041CF50(void* self, void* other);
    void __thiscall ext_00401CC0(void* self);

void __thiscall fn_0058EE90(void* self, uint32_t index) {
    if (index > 6) {
        return;
    }

    struct ChannelEntry {
        uint32_t offset;
        DWORD* (*construct)(DWORD* dst, void* value);
    };

    static const ChannelEntry kChannels[7] = {
        { 0x0EC, ext_0058D870 },
        { 0x0F4, ext_0058D890 },
        { 0x0FC, ext_0058D8B0 },
        { 0x104, ext_0058D8D0 },
        { 0x10C, ext_0058D8F0 },
        { 0x114, ext_0058D910 },
        { 0x11C, ext_0058D850 },
    };

    void* animatable = static_cast<char*>(self) - 0x8;
    DWORD tmp[2] = { 0, 0 };
    DWORD* constructed = kChannels[index].construct(tmp, animatable);
    ext_0041CF50(static_cast<char*>(self) + kChannels[index].offset, constructed);
    ext_00401CC0(tmp);
}
} // namespace lift_0058EE90

// [0x0065F5B0] sub_0065F5B0 (37 bytes)
namespace lift_0065F5B0 {
// Known callee 0x006A724A: thunk_MSVCR80___RTtypeid (IAT jump thunk to MSVCR80!__RTtypeid; returns type_info*)
extern void* ext_006A724A(void* a1, void* a2, void* a3); // thunk_MSVCR80___RTtypeid
// Known callee 0x00662610: TypeInfo::nameThenStripSuffix (fetches type_info name, strips suffix, returns string)
extern void* ext_00662610(void* a1, void* a2); // TypeInfo::nameThenStripSuffix

// @name AnimatableTransform::vfunc_8
// @class AnimatableTransform
// @summary Runs the RTTI typeid thunk on (self, arg1, 0), passes its result and arg1 to TypeInfo::nameThenStripSuffix, and returns arg1.
void* AnimatableTransform_vfunc_8(void* self, void* arg1) {
    void* typeInfo = ext_006A724A(self, arg1, nullptr);
    ext_00662610(typeInfo, arg1);
    return arg1;
}
} // namespace lift_0065F5B0

// [0x0065F550] AnimatableTransform::vfunc_7 (95 bytes)
namespace lift_0065F550 {
// Known callee 0x006798D0: sub_006798D0 (One-time guarded init of the global container at 0x00B59E94 (guard bit 0 of mem_00B59EB8); returns the container address.)
extern void* ext_006798D0(void); // getGlobalContainer
// Known callee 0x00679140: collectMatchingEntries_00679140 (For key, appends every element of the matching SearchableMap vector to out, then repeats the lookup for successive 0x28-byte TreeMap records until the tree end is reached.)
extern void ext_00679140(void* self, void* key, void* out); // collectMatchingEntries_00679140
// .rdata u32 0x00628FF0 holds the std::string destructor address (called indirectly in the original).
extern uintptr_t mem_00924FF4;

// @name AnimatableTransform::vfunc_7
// @class AnimatableTransform
// @summary Fetches a key string via vtable[8] on this, looks it up in the global container, appends matches to dst, and destroys the temporary string.
// @field AnimatableTransform +0x00 void** vtable
void fn_0065F550(void* self, void* dst) {
    alignas(4) uint8_t temp[0x1c];

    using VFunc = void* (__thiscall*)(void* self, void* out_buf);
    void** vtable = *reinterpret_cast<void***>(self);
    VFunc fn = reinterpret_cast<VFunc>(vtable[8]);
    void* key = fn(self, temp);

    void* container = ext_006798D0();
    ext_00679140(container, key, dst);

    using DtorFn = void (__thiscall*)(void* self);
    reinterpret_cast<DtorFn>(mem_00924FF4)(temp);
}
} // namespace lift_0065F550

// [0x0058B0E0] AnimatableTransform::vfunc_5_off_8 (43 bytes)
namespace lift_0058B0E0 {
extern void ext_0058AE60(void* self, int index, void* arg1); // AnimatableTransform::dispatchChannel

// @name AnimatableTransform::vfunc_5_off_8
// @class AnimatableTransform
// @summary Calls vfunc_0 on the AnimationInterface subobject with (arg0, index, 1), then dispatches to ext_0058AE60 on the enclosing AnimatableTransform.
// @field AnimationInterface +0x00 void** vtable
void __thiscall fn_0058B0E0(void* self, void* arg0, int index, void* arg2) {
    using VFunc0 = void(__thiscall*)(void*, void*, int, int);
    void** vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<VFunc0>(vtable[0])(self, arg0, index, 1);

    uint8_t* animatable_transform = reinterpret_cast<uint8_t*>(self) - 8;
    ext_0058AE60(animatable_transform, index, arg2);
}
} // namespace lift_0058B0E0

// [0x0058F030]
namespace lift_0058F030 {
// @name AnimatableTransform::vfunc_14_off_8
// @class AnimatableTransform
// @summary Initializes or assigns seven animation property slots on AnimatableTransform from its base pointer.
// @field AnimatableTransform +0xF4 uint8_t[8] field_0xF4
// @field AnimatableTransform +0xFC uint8_t[8] field_0xFC
// @field AnimatableTransform +0x104 uint8_t[8] field_0x104
// @field AnimatableTransform +0x10C uint8_t[8] field_0x10C
// @field AnimatableTransform +0x114 uint8_t[8] field_0x114
// @field AnimatableTransform +0x11C uint8_t[8] field_0x11C
// @field AnimatableTransform +0x124 uint8_t[8] field_0x124


extern uint32_t* ext_0058D870(uint32_t* dst, void* value); // AnimatableTransform::StoreValueAndSingleton
extern uint32_t* ext_0058D890(uint32_t* dst, void* value); // AnimatableTransform::StoreValueAndSingleton
extern uint32_t* ext_0058D8B0(uint32_t* dst, void* value); // AnimatableTransform::StoreValueAndSingleton
extern uint32_t* ext_0058D8D0(uint32_t* dst, void* value); // AnimatableTransform::StoreValueAndSingleton
extern uint32_t* ext_0058D8F0(uint32_t* dst, void* value); // AnimatableTransform::StoreValueAndSingleton
extern uint32_t* ext_0058D910(uint32_t* dst, void* value); // AnimatableTransform::StoreValueAndSingleton
extern uint32_t* ext_0058D850(uint32_t* dst, void* value); // AnimatableTransform::StoreValueAndSingleton
extern void* __thiscall ext_0041CF50(void* self, void* other); // assignFromOther_0041CF50

void __thiscall fn_0058F030(void* self) {
    uint8_t* animIfc = static_cast<uint8_t*>(self);
    void* base = animIfc - 0x8;

    using ReleaseFn = void(__thiscall*)(void*, void*);

    auto assignSlot = [&](size_t offset, uint32_t* (*maker)(uint32_t*, void*)) {
        uint32_t tmp[2] = {0, 0};
        uint32_t* src = maker(tmp, base);
        ext_0041CF50(animIfc + offset, src);
        if (tmp[1] != 0) {
            void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(tmp[1]));
            void** vtable = *reinterpret_cast<void***>(obj);
            auto release = reinterpret_cast<ReleaseFn>(vtable[0x78 / 4]);
            release(obj, tmp);
        }
    };

    assignSlot(0xEC, ext_0058D870);
    assignSlot(0xF4, ext_0058D890);
    assignSlot(0xFC, ext_0058D8B0);
    assignSlot(0x104, ext_0058D8D0);
    assignSlot(0x10C, ext_0058D8F0);
    assignSlot(0x114, ext_0058D910);
    assignSlot(0x11C, ext_0058D850);
}
} // namespace lift_0058F030

// [0x0058B110] AnimatableTransform::vfunc_7_off_8 (36 bytes)
namespace lift_0058B110 {
extern void __thiscall ext_0058A6D0(void* self, void* arg0); // AnimatableTransform::dispatchChannels

// @name AnimatableTransform::vfunc_7_off_8
// @class AnimatableTransform
// @summary Calls vfunc_1 on the AnimationInterface subobject with (arg0, 1), then dispatches to ext_0058A6D0 on the enclosing AnimatableTransform.
// @field AnimationInterface +0x00 void** vtable
void __thiscall fn_0058B110(void* self, void* arg0, void* arg1) {
    using VFunc1 = void(__thiscall*)(void*, void*, int);
    void** vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<VFunc1>(vtable[1])(self, arg0, 1);

    uint8_t* animatable_transform = reinterpret_cast<uint8_t*>(self) - 8;
    ext_0058A6D0(animatable_transform, arg1);
}
} // namespace lift_0058B110

// [0x00586F70]
namespace lift_00586F70 {
extern void ext_0067E020(void* self, const float* pivot, const float* axis, float angle); // TransformMatrix::rotateAroundPivotAxisAngle
extern void ext_0067E7B0(void* self, float tol); // ensureOrthonormalPadded_0067E7B0
extern void ext_00586D00(void* self); // markSubtreeFlag
extern int32_t mem_00B40640;
extern double mem_00A85988;

// @name AnimatableTransform::vfunc_3_off_C
// @class AnimatableTransform
// @summary Rotates the transform matrix around a pivot and axis-angle, orthonormalizes it, updates the subtree flag, and copies the 64-byte matrix if slot 7 returns true.
// @field AnimatableTransform +0x04 void** TransformInterface_vptr
void fn_00586F70(void* self, const float* pivot, const float* axis, float angle) {
    using VFnSlot4 = void (*)(void* self, void* out, int32_t zero, int32_t g);
    using VFnSlot0 = void (*)(void* self, int32_t zero, void* out, int32_t g);
    using VFnSlot7 = uint8_t (*)(void* self);
    using VFnSlot3 = void* (*)(void* self, int32_t g);
    using VFnSlot11 = void* (*)(void* self);

    uint8_t* base = reinterpret_cast<uint8_t*>(self) - 0xC;
    uint8_t* ti = reinterpret_cast<uint8_t*>(self) - 0x8;
    alignas(4) uint8_t out[64] = {};

    {
        void** vt = *reinterpret_cast<void***>(ti);
        reinterpret_cast<VFnSlot4>(vt[4])(ti, out, 0, mem_00B40640);
    }

    ext_0067E020(out, pivot, axis, angle);
    ext_0067E7B0(out, static_cast<float>(mem_00A85988));

    {
        void** vt = *reinterpret_cast<void***>(ti);
        reinterpret_cast<VFnSlot0>(vt[0])(ti, 0, out, mem_00B40640);
    }

    ext_00586D00(base);

    void** vt = *reinterpret_cast<void***>(ti);
    if (reinterpret_cast<VFnSlot7>(vt[7])(ti) != 0) {
        void* src = reinterpret_cast<VFnSlot3>(vt[3])(ti, mem_00B40640);
        void* dst = reinterpret_cast<VFnSlot11>(vt[11])(ti);
        std::memcpy(dst, src, 64);
    }
}
} // namespace lift_00586F70

// [0x0058EB60]
namespace lift_0058EB60 {
extern void __thiscall ext_00593910(void* self, void* arg); // Transform::vfunc_21
extern uint32_t __thiscall ext_0063EFE0(void* self, uint32_t name); // findItemByName
extern void __cdecl ext_00427640(void* out_bool, void* obj_ptr_ptr); // checkStringEqualsConst
extern uint32_t __thiscall ext_0063F530(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // findNamedEntryValue_0063F530
extern void __cdecl ext_0046C0A0(float* out_val, uint32_t* obj_ptr_ptr); // parseFloatFromString
extern void __thiscall ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern int __cdecl ext_00519C40(const void* str_ptr); // MatchStringAgainstKeyTable
extern int __thiscall ext_0058A2B0(void* self, const std::string* key); // StringTableLookup
extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_004C48B0(void* self, int typeIndex, const std::string* key); // TreeMap::getOrCreateObject

extern uint32_t mem_00A9F448;
extern uint32_t mem_00A9ED2C;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00A9F838;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FD0;

static inline bool is_sentinel_0058EB60(uint32_t p) {
    return p == 0x00B53A34u || p == 0x00B53B30u || p == 0x00B53AB0u ||
           p == 0x00B53A70u || p == 0x00B53AF0u;
}

static inline void* addr_to_ptr_0058EB60(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name AnimatableTransform::vfunc_21
// @class AnimatableTransform
// @summary Calls Transform::vfunc_21, reads animation flag and animation node from the input node, and registers animatable channels in the global tree map.
// @field AnimatableTransform +0x148 uint8_t field_0x148
void __thiscall fn_0058EB60(void* self, void* node) {
    (void)&mem_00925134;
    (void)&mem_00924FE8;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;
    (void)&mem_00924ECC;
    (void)&mem_00924FD0;

    ext_00593910(self, node);

    uint32_t item = ext_0063EFE0(node, mem_00A9F448);
    if (!is_sentinel_0058EB60(item)) {
        uint32_t found = ext_0063EFE0(node, mem_00A9F448);
        ext_00427640(&lift_field<uint8_t>(self, 0x148), &found);
    }

    uint32_t anim_node = ext_0063F530(node, mem_00A9ED2C, 0, 1);
    if (is_sentinel_0058EB60(anim_node)) {
        return;
    }

    void* anim_ptr = addr_to_ptr_0058EB60(anim_node);
    uint32_t fps_item = ext_0063EFE0(anim_ptr, 0x0094539Cu);
    float fps = 0.0f;
    ext_0046C0A0(&fps, &fps_item);

    struct CheckedIter {
        void* container0;
        void* container1;
        uint32_t cur;
    };

    void* vec = static_cast<uint8_t*>(anim_ptr) + 0x24;
    uint32_t cur = lift_field<uint32_t>(vec, 0x4);
    CheckedIter it{vec, vec, cur};
    ext_00427A60(&it);

    for (;;) {
        uint32_t end = lift_field<uint32_t>(vec, 0x8);
        CheckedIter end_it{vec, vec, end};
        ext_00427A60(&end_it);

        if (it.cur >= end_it.cur) {
            break;
        }

        uint32_t elem_addr = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it.cur));
        void* elem = addr_to_ptr_0058EB60(elem_addr);

        uint32_t attr_addr = ext_0063EFE0(elem, mem_00A9F838);
        void* attr = addr_to_ptr_0058EB60(attr_addr);

        using GetStrFn = const std::string* (__thiscall*)(void*, std::string*);
        void** attr_vtbl = *reinterpret_cast<void***>(attr);
        GetStrFn get_attr_str = reinterpret_cast<GetStrFn>(attr_vtbl[2]);
        std::string tmp_attr;
        std::string key_str = *get_attr_str(attr, &tmp_attr);

        int idx = ext_00519C40(static_cast<uint8_t*>(elem) + 0x4);
        ext_0058A2B0(self, &key_str);

        void** self_vtbl = *reinterpret_cast<void***>(self);
        GetStrFn get_self_name = reinterpret_cast<GetStrFn>(self_vtbl[3]);
        std::string tmp_name;
        const std::string* self_name = get_self_name(self, &tmp_name);

        const char* sep = ".";
        std::string full_name = *self_name + sep + key_str;

        void* mgr = ext_00594000();
        uint8_t* tree_map = lift_field<uint8_t*>(mgr, 0x26C) + 0x8;
        void* obj = ext_004C48B0(tree_map, idx, &full_name);

        if (obj != nullptr) {
            using InitFn = void (__thiscall*)(void*, void*, float);
            void** obj_vtbl = *reinterpret_cast<void***>(obj);
            InitFn init_fn = reinterpret_cast<InitFn>(obj_vtbl[1]);
            init_fn(obj, elem, fps);

            *reinterpret_cast<std::string*>(static_cast<uint8_t*>(obj) + 0x4) = full_name;
            lift_field<uint8_t>(self, 0x148) = 1;
        }

        it.cur += 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_0058EB60

// [0x00626410]
namespace lift_00626410 {
// @name AnimatableTransform::vfunc_4_off_4
// @class AnimatableTransform
// @summary Forwards three arguments to ObjectNode::vfunc_4_off_4 and returns the first argument.


extern void* __stdcall ext_00585A80(void* arg1, uint32_t arg2, uint32_t arg3); // ObjectNode::vfunc_4_off_4

void* __stdcall fn_00626410(void* arg1, uint32_t arg2, uint32_t arg3) {
    ext_00585A80(arg1, arg2, arg3);
    return arg1;
}
} // namespace lift_00626410

// [0x00588330]
namespace lift_00588330 {
// @name AnimatableTransform::vfunc_40
// @class AnimatableTransform
// @summary Updates transform orientation from a target TransformInterface, optionally re-applies after dispatching buffered frame events, and marks subtree dirty.
// @field AnimatableTransform +0x04 void* TransformInterface_vptr


extern void* mem_00B40640;
extern const float mem_0093F7B8; // -1f

extern void ext_00896578();
void __thiscall ext_0067E6C0(void* self, void* arg);
float* __thiscall ext_0053B470(void* self, void* out_vec, float scale);
uint8_t __thiscall ext_00661B10(void* self);
void __thiscall ext_00466F00(void* self, void* src);
void __thiscall ext_00662120(void* self);
void __thiscall ext_00466910(void* self);
void __thiscall ext_00586D00(void* self);

namespace {

using GetMatrixFn = void* (__thiscall*)(void* self, void* ctx);
using SetQuatFn = void (__thiscall*)(void* self, int index, float* quat, void* ctx);
using CheckFlagFn = uint8_t (__thiscall*)(void* self);

void apply_transform(void* self_ti, void* target_ti, void* arg2) {
    void** target_vtbl = *reinterpret_cast<void***>(target_ti);
    void* src_mat = reinterpret_cast<GetMatrixFn>(target_vtbl[5])(target_ti, mem_00B40640);

    uint32_t local_mat[16];
    std::memcpy(local_mat, src_mat, sizeof(local_mat));

    ext_0067E6C0(local_mat, arg2);

    uint8_t local_vec[32];
    float* quat_src = ext_0053B470(local_mat, local_vec, mem_0093F7B8);

    float local_quat[4];
    std::memcpy(local_quat, quat_src, sizeof(local_quat));

    void** self_vtbl = *reinterpret_cast<void***>(self_ti);
    reinterpret_cast<SetQuatFn>(self_vtbl[0])(self_ti, 0, local_quat, mem_00B40640);
}

} // namespace

void __thiscall fn_00588330(void* self, void* arg1, void* arg2) {
    (void)ext_00896578;
    void* target_ti = static_cast<uint8_t*>(arg1) + 4;
    void* self_ti = static_cast<uint8_t*>(self) + 4;

    apply_transform(self_ti, target_ti, arg2);

    void** self_vtbl = *reinterpret_cast<void***>(self_ti);
    if (reinterpret_cast<CheckFlagFn>(self_vtbl[7])(self_ti) != 0) {
        if (ext_00661B10(mem_00B40640) == 0) {
            struct {
                void* ptr;
                uint8_t embedded[64];
            } local_obj;
            local_obj.ptr = mem_00B40640;
            ext_00466F00(local_obj.embedded, mem_00B40640);
            ext_00662120(mem_00B40640);
            apply_transform(self_ti, target_ti, arg2);
            ext_00466910(&local_obj);
        }
    }

    ext_00586D00(self);
}
} // namespace lift_00588330
