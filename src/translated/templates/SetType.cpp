// Translated C++20 unit: src/translated/templates/SetType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

// [0x004BAF90] Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::vfunc_3 (208 bytes)
namespace lift_004BAF90 {
// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::vfunc_3
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>
// @summary Auto-lifted identical-shape clone of 0x004B4D90 (PointainerVectorType::vfunc_3).
    extern void (__cdecl* mem_00925134)(); // "P{b"

// @field VectorContainer +0x04 uint32_t* begin
// @field VectorContainer +0x08 uint32_t* end
void __stdcall fn_004BAF90(void* arg1, void* arg2) {
    uint8_t* vec = *reinterpret_cast<uint8_t**>(arg1);
    uint32_t* it = lift_field<uint32_t*>(vec, 0x4);
    if (it > lift_field<uint32_t*>(vec, 0x8)) {
        mem_00925134();
    }

    while (true) {
        uint32_t* end = lift_field<uint32_t*>(vec, 0x8);
        if (lift_field<uint32_t*>(vec, 0x4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint32_t*>(vec, 0x8)) {
            mem_00925134();
        }

        uint32_t pair_buf[2] = {0, 0};
        uint32_t* pair = reinterpret_cast<uint32_t*>(ext_004BA920(pair_buf, *it));

        void** vtable = *reinterpret_cast<void***>(arg2);
        typedef uint8_t (__thiscall* VisitorFn)(void*, uint32_t, uint32_t);
        VisitorFn visit = reinterpret_cast<VisitorFn>(vtable[0]);
        uint8_t cont = visit(arg2, pair[0], pair[1]);

        ext_00493D90(pair_buf);

        if (!cont) {
            break;
        }
        if (it >= lift_field<uint32_t*>(vec, 0x8)) {
            mem_00925134();
        }
        ++it;
    }
}
} // namespace lift_004BAF90

// [0x00500C50] Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::vfunc_3 (208 bytes)
namespace lift_00500C50 {
// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::vfunc_3
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>
// @summary Auto-lifted identical-shape clone of 0x004B4D90 (PointainerVectorType::vfunc_3).
    extern void (__cdecl* mem_00925134)(); // "P{b"

// @field VectorContainer +0x04 uint32_t* begin
// @field VectorContainer +0x08 uint32_t* end
void __stdcall fn_00500C50(void* arg1, void* arg2) {
    uint8_t* vec = *reinterpret_cast<uint8_t**>(arg1);
    uint32_t* it = lift_field<uint32_t*>(vec, 0x4);
    if (it > lift_field<uint32_t*>(vec, 0x8)) {
        mem_00925134();
    }

    while (true) {
        uint32_t* end = lift_field<uint32_t*>(vec, 0x8);
        if (lift_field<uint32_t*>(vec, 0x4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint32_t*>(vec, 0x8)) {
            mem_00925134();
        }

        uint32_t pair_buf[2] = {0, 0};
        uint32_t* pair = reinterpret_cast<uint32_t*>(ext_005007C0(pair_buf, reinterpret_cast<void*>(static_cast<uintptr_t>(*it)), static_cast<DWORD>(0)));

        void** vtable = *reinterpret_cast<void***>(arg2);
        typedef uint8_t (__thiscall* VisitorFn)(void*, uint32_t, uint32_t);
        VisitorFn visit = reinterpret_cast<VisitorFn>(vtable[0]);
        uint8_t cont = visit(arg2, pair[0], pair[1]);

        ext_00493D90(pair_buf);

        if (!cont) {
            break;
        }
        if (it >= lift_field<uint32_t*>(vec, 0x8)) {
            mem_00925134();
        }
        ++it;
    }
}
} // namespace lift_00500C50

// [0x004BB060] Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::vfunc_10 (126 bytes)
namespace lift_004BB060 {
// Known callee 0x004BA440: AllocAndInitDynCast_004BA440 (Allocates a 0x28-byte object; if allocation succeeds, initializes it via ext_004BA0D0 with (self, a1, a2, a3), then passes the result and the global value from ext_00665870 to ext_00666670 and returns its result.)
// Known callee 0x006616B0: sub_006616B0 (Auto-lifted identical-shape clone of 0x00493E00 (forwardVtable0B4_viaFirstField).)
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// CRT _invalid_parameter_noinfo function pointer (only reached on the bad-range path).
extern uint32_t mem_00925134; // "P{b"

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

// @name Properties::SetType::vfunc_10
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>
// @summary If ext_006616B0(arg3) is true, selects the last element of the PointainerSet referenced by *arg1 (or the early-out value when empty); otherwise selects arg3->+0x04. Then dynamic-casts arg4 and forwards to ext_004BA440.
// @field Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent> +0x00 void* field_0x00
// @field PointainerSet<NMData::MaterialInteraction> +0x04 uint32_t field_0x04
// @field PointainerSet<NMData::MaterialInteraction> +0x08 uint32_t field_0x08
// @field Properties::PropertyIteratorType +0x04 uint32_t field_0x04
uint32_t fn_004BB060(void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    void* const self = lift_field<void*>(arg1, 0);
    uint32_t esi;

    if (static_cast<uint8_t>(ext_006616B0(as_ptr(arg3))) != 0) {
        const uint32_t begin = lift_field<uint32_t>(self, 4);
        if (begin == 0) {
            return begin;
        }
        const uint32_t end = lift_field<uint32_t>(self, 8);
        if ((static_cast<int32_t>(end - begin) >> 2) == 0) {
            return begin;
        }
        if (!(begin <= end)) {
            invalid_parameter_noinfo();
        }
        if (!(end > begin)) {
            invalid_parameter_noinfo();
        }
        const uint32_t back = end - 4;
        if (!(back < end)) {
            invalid_parameter_noinfo();
        }
        esi = *reinterpret_cast<uint32_t*>(as_ptr(back));
    } else {
        esi = lift_field<uint32_t>(as_ptr(arg3), 4);
    }

    const uintptr_t cast = reinterpret_cast<uintptr_t>(
        ext_006A6E9E(as_ptr(arg4), static_cast<int32_t>(0), as_ptr(0x00A2E2D8u), as_ptr(0x00A393E8u), static_cast<int32_t>(0)));
    return ext_004BA440(self, arg2, esi, static_cast<uint32_t>(cast));
}
} // namespace lift_004BB060

// [0x004BB0E0] Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::vfunc_10 (126 bytes)
namespace lift_004BB0E0 {
// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::vfunc_10
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>
// @summary Auto-lifted identical-shape clone of 0x004BB060 (Properties::SetType::vfunc_10).
// Known callee 0x004BA440: AllocAndInitDynCast_004BA440 (Allocates a 0x28-byte object; if allocation succeeds, initializes it via ext_004BA0D0 with (self, a1, a2, a3), then passes the result and the global value from ext_00665870 to ext_00666670 and returns its result.)
// Known callee 0x006616B0: sub_006616B0 (Auto-lifted identical-shape clone of 0x00493E00 (forwardVtable0B4_viaFirstField).)
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// CRT _invalid_parameter_noinfo function pointer (only reached on the bad-range path).
extern uint32_t mem_00925134; // "P{b"

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

// @field Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent> +0x00 void* field_0x00
// @field PointainerSet<NMData::MaterialInteraction> +0x04 uint32_t field_0x04
// @field PointainerSet<NMData::MaterialInteraction> +0x08 uint32_t field_0x08
// @field Properties::PropertyIteratorType +0x04 uint32_t field_0x04
uint32_t fn_004BB0E0(void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    void* const self = lift_field<void*>(arg1, 0);
    uint32_t esi;

    if (static_cast<uint8_t>(ext_006616B0(as_ptr(arg3))) != 0) {
        const uint32_t begin = lift_field<uint32_t>(self, 4);
        if (begin == 0) {
            return begin;
        }
        const uint32_t end = lift_field<uint32_t>(self, 8);
        if ((static_cast<int32_t>(end - begin) >> 2) == 0) {
            return begin;
        }
        if (!(begin <= end)) {
            invalid_parameter_noinfo();
        }
        if (!(end > begin)) {
            invalid_parameter_noinfo();
        }
        const uint32_t back = end - 4;
        if (!(back < end)) {
            invalid_parameter_noinfo();
        }
        esi = *reinterpret_cast<uint32_t*>(as_ptr(back));
    } else {
        esi = lift_field<uint32_t>(as_ptr(arg3), 4);
    }

    const uintptr_t cast = reinterpret_cast<uintptr_t>(
        ext_006A6E9E(as_ptr(arg4), static_cast<int32_t>(0), as_ptr(0x00A2E2D8u), as_ptr(0xA39448u), static_cast<int32_t>(0)));
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_004B77E0(self, arg2, esi, static_cast<uint32_t>(cast))));
}
} // namespace lift_004BB0E0

// [0x00500D20] Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::vfunc_10 (126 bytes)
namespace lift_00500D20 {
// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::vfunc_10
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>
// @summary Auto-lifted identical-shape clone of 0x004BB060 (Properties::SetType::vfunc_10).
// Known callee 0x004BA440: AllocAndInitDynCast_004BA440 (Allocates a 0x28-byte object; if allocation succeeds, initializes it via ext_004BA0D0 with (self, a1, a2, a3), then passes the result and the global value from ext_00665870 to ext_00666670 and returns its result.)
// Known callee 0x006616B0: sub_006616B0 (Auto-lifted identical-shape clone of 0x00493E00 (forwardVtable0B4_viaFirstField).)
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// CRT _invalid_parameter_noinfo function pointer (only reached on the bad-range path).
extern uint32_t mem_00925134; // "P{b"

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

// @field Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent> +0x00 void* field_0x00
// @field PointainerSet<NMData::MaterialInteraction> +0x04 uint32_t field_0x04
// @field PointainerSet<NMData::MaterialInteraction> +0x08 uint32_t field_0x08
// @field Properties::PropertyIteratorType +0x04 uint32_t field_0x04
uint32_t fn_00500D20(void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    void* const self = lift_field<void*>(arg1, 0);
    uint32_t esi;

    if (static_cast<uint8_t>(ext_006616B0(as_ptr(arg3))) != 0) {
        const uint32_t begin = lift_field<uint32_t>(self, 4);
        if (begin == 0) {
            return begin;
        }
        const uint32_t end = lift_field<uint32_t>(self, 8);
        if ((static_cast<int32_t>(end - begin) >> 2) == 0) {
            return begin;
        }
        if (!(begin <= end)) {
            invalid_parameter_noinfo();
        }
        if (!(end > begin)) {
            invalid_parameter_noinfo();
        }
        const uint32_t back = end - 4;
        if (!(back < end)) {
            invalid_parameter_noinfo();
        }
        esi = *reinterpret_cast<uint32_t*>(as_ptr(back));
    } else {
        esi = lift_field<uint32_t>(as_ptr(arg3), 4);
    }

    const uintptr_t cast = reinterpret_cast<uintptr_t>(
        ext_006A6E9E(as_ptr(arg4), static_cast<int32_t>(0), as_ptr(0x00A2E2D8u), as_ptr(0xA40728u), static_cast<int32_t>(0)));
    return ext_004FDF80(self, arg2, esi, static_cast<uint32_t>(cast));
}
} // namespace lift_00500D20

// [0x004B9D30] Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::vfunc_11 (32 bytes)
namespace lift_004B9D30 {
// Known callee 0x004B7620: Object::InitAndRegister_004B7620 (Allocates a 0x50-byte object, initializes it via InitVtblAndCopyStrings when allocation succeeds, then calls the two follow-up helpers and returns the last helper's result.)

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::vfunc_11
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>
// @summary Loads the object pointer from *arg1 and forwards it with arg2, arg3->+0x04 and arg4 to ext_004B7620, returning its result.
// @field arg1 +0x00 void* object (dereferenced to pass as self)
// @field arg3 +0x04 uint32_t field_0x04
void* __stdcall fn_004B9D30(void* arg1, uint32_t arg2, void* arg3, uint32_t arg4) {
    void* self = *reinterpret_cast<void**>(arg1);
    uint32_t a2 = lift_field<uint32_t>(arg3, 0x4);
    return ext_004B7620(self, arg2, a2, arg4);
}
} // namespace lift_004B9D30

// [0x004B9D50] Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::vfunc_11 (32 bytes)
namespace lift_004B9D50 {
// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::vfunc_11
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>
// @summary Auto-lifted identical-shape clone of 0x004B9D30 (Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::vfunc_11).
// Known callee 0x004B7620: Object::InitAndRegister_004B7620 (Allocates a 0x50-byte object, initializes it via InitVtblAndCopyStrings when allocation succeeds, then calls the two follow-up helpers and returns the last helper's result.)

// @field arg1 +0x00 void* object (dereferenced to pass as self)
// @field arg3 +0x04 uint32_t field_0x04
void* __stdcall fn_004B9D50(void* arg1, uint32_t arg2, void* arg3, uint32_t arg4) {
    void* self = *reinterpret_cast<void**>(arg1);
    uint32_t a2 = lift_field<uint32_t>(arg3, 0x4);
    return (ext_004B7860(self, arg2, reinterpret_cast<void*>(static_cast<uintptr_t>(a2)), arg4), static_cast<void*>(nullptr));
}
} // namespace lift_004B9D50

// [0x00500030] Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::vfunc_11 (32 bytes)
namespace lift_00500030 {
// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::vfunc_11
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>
// @summary Auto-lifted identical-shape clone of 0x004B9D30 (Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::vfunc_11).
// Known callee 0x004B7620: Object::InitAndRegister_004B7620 (Allocates a 0x50-byte object, initializes it via InitVtblAndCopyStrings when allocation succeeds, then calls the two follow-up helpers and returns the last helper's result.)

// @field arg1 +0x00 void* object (dereferenced to pass as self)
// @field arg3 +0x04 uint32_t field_0x04
void* __stdcall fn_00500030(void* arg1, uint32_t arg2, void* arg3, uint32_t arg4) {
    void* self = *reinterpret_cast<void**>(arg1);
    uint32_t a2 = lift_field<uint32_t>(arg3, 0x4);
    return (ext_004FE000(self, reinterpret_cast<void*>(static_cast<uintptr_t>(arg2)), a2, arg4, static_cast<uint32_t>(0)), static_cast<void*>(nullptr));
}
} // namespace lift_00500030

// [0x004BBD10]
namespace lift_004BBD10 {
extern void (*mem_00925134)(); // "P{b"

// @name Properties::SetType::vfunc_12
// @class Properties::SetType
// @summary Looks up a key in the set container and returns whether the found node's value equals the container's field at +0x8.
// @field Properties::SetType +0x00 void* container
// @field Container +0x04 unsigned int field_0x04
// @field Container +0x08 unsigned int field_0x08
// @field Node +0x00 void* owner
// @field Node +0x04 unsigned int field_0x04
int fn_004BBD10(void** arg1, unsigned int key) {
    unsigned int* cont = (unsigned int*)*arg1;
    unsigned int ref = cont[2];
    if (!(cont[1] <= ref)) mem_00925134();
    unsigned int local[2];
    unsigned int* node = reinterpret_cast<unsigned int*>(ext_004BB160(cont, reinterpret_cast<DWORD*>(local), static_cast<DWORD>(key)));
    if (node[0] == 0 || (unsigned int*)(uintptr_t)node[0] != cont) mem_00925134();
    return node[1] == ref;
}
} // namespace lift_004BBD10

// [0x004BBD60] Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::vfunc_12 (78 bytes)
namespace lift_004BBD60 {
// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::vfunc_12
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>
// @summary Auto-lifted identical-shape clone of 0x004BBD10 (Properties::SetType::vfunc_12).
// @field Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource> +0x0 void* container
extern void (*mem_00925134)(); // "P{b"

// @field Properties::SetType +0x00 void* container
// @field Container +0x04 unsigned int field_0x04
// @field Container +0x08 unsigned int field_0x08
// @field Node +0x00 void* owner
// @field Node +0x04 unsigned int field_0x04
int fn_004BBD60(void** arg1, unsigned int key) {
    unsigned int* cont = (unsigned int*)*arg1;
    unsigned int ref = cont[2];
    if (!(cont[1] <= ref)) mem_00925134();
    unsigned int local[2];
    unsigned int* node = reinterpret_cast<unsigned int*>(ext_004BB230(cont, local, reinterpret_cast<void*>(static_cast<uintptr_t>(key))));
    if (node[0] == 0 || (unsigned int*)(uintptr_t)node[0] != cont) mem_00925134();
    return node[1] == ref;
}
} // namespace lift_004BBD60

// [0x004BC140] Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::vfunc_9 (255 bytes)
namespace lift_004BC140 {
// Known callee 0x00494FF0: initWithOneAndArg (stdcall, arg1/arg2; calls ext_00661680 on arg1 with (1, arg2) and returns arg1.)
// Known callee 0x004B7210: constructor-style thiscall taking the new object, returns it.
// Known callee 0x004BB410: sub_004BB410 (stdcall self/key; auto-lifted clone of 0x004BB300 (Unknown::makeUniqueKeyWithIndexSuffix).)
// Known callee 0x004BBE30: sub_004BBE30 (thiscall self + 4 stack args; auto-lifted clone of 0x0049EE60 (ConstructAndRegister_0049EE60).)
// Known callee 0x00688670: Unknown::FindFirstKind13Element (thiscall; returns first element whose object has kind 0x13, or nullptr.)
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl operator new forwarder; called with size 0x74.)
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (cdecl RTTI dynamic cast forwarder.)

// MSVCP80 (VS2005) basic_string IAT slots.
extern int mem_00924FE0;  // basic_string copy constructor
extern int mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // basic_string destructor
// RTTI type descriptors passed to __RTDynamicCast.
extern int mem_00A2E2D8;  // source type descriptor
extern int mem_00A39448;  // target type descriptor

namespace {
// MSVC std::string storage size, inferred from the frame layout (0x1C bytes). Treated as opaque.
constexpr std::size_t kMsvcStdStringSize = 0x1C;

using FnStrCopyCtor = void(__thiscall*)(void* self, const void* src);
using FnStrAssign   = void*(__thiscall*)(void* self, const void* src);
using FnStrDtor     = void(__thiscall*)(void* self);
}  // namespace

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::vfunc_9
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>
// @summary Copies the key string from the first kind-0x13 element, registers it via ext_004BB410, builds a 0x74-byte object whose +0x04 string is set to the key, RTTI-casts a6, forwards results through ext_004BBE30/ext_00494FF0, destroys the key, and returns a1.
void* fn_004BC140(void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    (void)self;  // ecx is not read; ext_004BB410/ext_00494FF0 are stdcall and ignore it
    (void)a4;    // stack argument not used by this function

    // edi = *(a2): value stored at the pointer passed as a2 (read before the lookup)
    void* const edi = *static_cast<void**>(a2);

    // FindFirstKind13Element(a5) -> element; key = copy of element's string at +0x08
    void* const elem = ext_00688670(a5);
    alignas(8) unsigned char key[kMsvcStdStringSize];
    auto copyCtor = *reinterpret_cast<FnStrCopyCtor*>(&mem_00924FE0);
    copyCtor(key, static_cast<unsigned char*>(elem) + 0x08);

    ext_004BB410(edi, key);

    // obj = operator new(0x74); esiObj = obj ? ext_004B7210(obj) : nullptr
    void* const obj = ext_006A5C62(static_cast<uint32_t>(0x74));
    void* esiObj = nullptr;
    if (obj != nullptr) {
        esiObj = (ext_004B7210(obj), static_cast<void*>(nullptr));
    }

    // esiObj+0x04 = key (basic_string::operator=)
    auto assign = *reinterpret_cast<FnStrAssign*>(&mem_00924FDC);
    assign(static_cast<unsigned char*>(esiObj) + 0x04, key);

    // cast = __RTDynamicCast(a6, 0, src_desc, target_desc, 0)
    void* const cast = ext_006A6E9E(a6, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2D8), reinterpret_cast<const void*>(&mem_00A39448), static_cast<int32_t>(0));

    // r = ext_004BBE30(edi, a3, esiObj, 0, cast)
    void* const r = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_004BBE30(edi, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a3)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esiObj)), 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cast)))));

    // initWithOneAndArg(a1, r); return value unused
    ext_00494FF0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a1)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r)));

    // destroy key
    auto dtor = *reinterpret_cast<FnStrDtor*>(&mem_00924FF4);
    dtor(key);

    return a1;
}
} // namespace lift_004BC140

// [0x005014D0] Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::vfunc_9 (258 bytes)
namespace lift_005014D0 {
// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::vfunc_9
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>
// @summary Auto-lifted identical-shape clone of 0x004BC140 (Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialPair>>, Properties::GetPropertySource>::vfunc_9).
// Known callee 0x00494FF0: initWithOneAndArg (stdcall, arg1/arg2; calls ext_00661680 on arg1 with (1, arg2) and returns arg1.)
// Known callee 0x004B7210: constructor-style thiscall taking the new object, returns it.
// Known callee 0x004BB410: sub_004BB410 (stdcall self/key; auto-lifted clone of 0x004BB300 (Unknown::makeUniqueKeyWithIndexSuffix).)
// Known callee 0x004BBE30: sub_004BBE30 (thiscall self + 4 stack args; auto-lifted clone of 0x0049EE60 (ConstructAndRegister_0049EE60).)
// Known callee 0x00688670: Unknown::FindFirstKind13Element (thiscall; returns first element whose object has kind 0x13, or nullptr.)
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl operator new forwarder; called with size 0x74.)
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (cdecl RTTI dynamic cast forwarder.)

// MSVCP80 (VS2005) basic_string IAT slots.
extern int mem_00924FE0;  // basic_string copy constructor
extern int mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // basic_string destructor
// RTTI type descriptors passed to __RTDynamicCast.
extern int mem_00A2E2D8;  // source type descriptor
extern int mem_00A40728;  // target type descriptor

namespace {
// MSVC std::string storage size, inferred from the frame layout (0x1C bytes). Treated as opaque.
constexpr std::size_t kMsvcStdStringSize = 0x1C;

using FnStrCopyCtor = void(__thiscall*)(void* self, const void* src);
using FnStrAssign   = void*(__thiscall*)(void* self, const void* src);
using FnStrDtor     = void(__thiscall*)(void* self);
}  // namespace

void* fn_005014D0(void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    (void)self;  // ecx is not read; ext_004BB410/ext_00494FF0 are stdcall and ignore it
    (void)a4;    // stack argument not used by this function

    // edi = *(a2): value stored at the pointer passed as a2 (read before the lookup)
    void* const edi = *static_cast<void**>(a2);

    // FindFirstKind13Element(a5) -> element; key = copy of element's string at +0x08
    void* const elem = ext_00688670(a5);
    alignas(8) unsigned char key[kMsvcStdStringSize];
    auto copyCtor = *reinterpret_cast<FnStrCopyCtor*>(&mem_00924FE0);
    copyCtor(key, static_cast<unsigned char*>(elem) + 0x08);

    ext_004BB410(edi, key);

    // obj = operator new(0x74); esiObj = obj ? ext_004B7210(obj) : nullptr
    void* const obj = ext_006A5C62(static_cast<uint32_t>(0x90));
    void* esiObj = nullptr;
    if (obj != nullptr) {
        esiObj = ext_00683620(obj);
    }

    // esiObj+0x04 = key (basic_string::operator=)
    auto assign = *reinterpret_cast<FnStrAssign*>(&mem_00924FDC);
    assign(static_cast<unsigned char*>(esiObj) + 0xC, key);

    // cast = __RTDynamicCast(a6, 0, src_desc, target_desc, 0)
    void* const cast = ext_006A6E9E(a6, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2D8), reinterpret_cast<const void*>(&mem_00A40728), static_cast<int32_t>(0));

    // r = ext_004BBE30(edi, a3, esiObj, 0, cast)
    void* const r = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00501220(edi, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a3)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esiObj)), 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cast)))));

    // initWithOneAndArg(a1, r); return value unused
    ext_005007C0(a1, r, static_cast<DWORD>(0));

    // destroy key
    auto dtor = *reinterpret_cast<FnStrDtor*>(&mem_00924FF4);
    dtor(key);

    return a1;
}
} // namespace lift_005014D0

// [0x004BC040] Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::vfunc_9 (254 bytes)
namespace lift_004BC040 {

extern int mem_00924FE0;  // MSVCP80 basic_string copy constructor
extern int mem_00924FDC;  // MSVCP80 basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // MSVCP80 basic_string destructor
extern int mem_00A2E2D8;  // RTTI source type descriptor
extern int mem_00A393E8;  // RTTI target type descriptor

namespace {
constexpr size_t kMsvcStdStringSize = 0x1C;

using FnStrCopyCtor = void(__thiscall*)(void* self, const void* src);
using FnStrAssign = void*(__thiscall*)(void* self, const void* src);
using FnStrDtor = void(__thiscall*)(void* self);
}  // namespace

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>::vfunc_9
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>, Properties::GetTerminalParent>
// @summary Copies the key string from the first kind-0x13 element, registers it via ext_004BB300, builds a 0x34-byte object whose +0x00 string is set to the key, RTTI-casts a6, forwards results through ext_004BBDB0/ext_004BA920, destroys the key, and returns a1.
void* __thiscall fn_004BC040(void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    (void)self;
    (void)a4;

    void* const edi = *static_cast<void**>(a2);

    void* const elem = ext_00688670(a5);
    alignas(8) unsigned char key[kMsvcStdStringSize];
    auto copyCtor = *reinterpret_cast<FnStrCopyCtor*>(&mem_00924FE0);
    copyCtor(key, static_cast<unsigned char*>(elem) + 0x08);

    ext_004BB300(edi, key);

    void* const obj = ext_006A5C62(static_cast<uint32_t>(0x34));
    void* esiObj = nullptr;
    if (obj != nullptr) {
        esiObj = ext_004B6CC0(obj);
    }

    auto assignStr = *reinterpret_cast<FnStrAssign*>(&mem_00924FDC);
    assignStr(esiObj, key);

    void* const casted = ext_006A6E9E(a6, static_cast<int32_t>(0), &mem_00A2E2D8, &mem_00A393E8, static_cast<int32_t>(0));
    int32_t const res = ext_004BBDB0(edi, static_cast<int32_t>(reinterpret_cast<uintptr_t>(a3)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(esiObj)), 0, static_cast<int32_t>(reinterpret_cast<uintptr_t>(casted)));
    ext_004BA920(a1, static_cast<DWORD>(res));

    auto dtorStr = *reinterpret_cast<FnStrDtor*>(&mem_00924FF4);
    dtorStr(key);

    return a1;
}
} // namespace lift_004BC040

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004BAF90(void* p0, void* p1) { lift_004BAF90::fn_004BAF90(p0, p1); }
void ext_00500C50(void* p0, void* p1) { lift_00500C50::fn_00500C50(p0, p1); }
uint32_t ext_004BB060(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { return lift_004BB060::fn_004BB060(p0, p1, p2, p3); }
uint32_t ext_004BB0E0(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { return lift_004BB0E0::fn_004BB0E0(p0, p1, p2, p3); }
uint32_t ext_00500D20(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { return lift_00500D20::fn_00500D20(p0, p1, p2, p3); }
void* ext_004B9D30(void* p0, uint32_t p1, void* p2, uint32_t p3) { return lift_004B9D30::fn_004B9D30(p0, p1, p2, p3); }
void* ext_004B9D50(void* p0, uint32_t p1, void* p2, uint32_t p3) { return lift_004B9D50::fn_004B9D50(p0, p1, p2, p3); }
void* ext_00500030(void* p0, uint32_t p1, void* p2, uint32_t p3) { return lift_00500030::fn_00500030(p0, p1, p2, p3); }
int ext_004BBD10(void** p0, unsigned int p1) { return lift_004BBD10::fn_004BBD10(p0, p1); }
int ext_004BBD60(void** p0, unsigned int p1) { return lift_004BBD60::fn_004BBD60(p0, p1); }
void* ext_004BC140(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) { return lift_004BC140::fn_004BC140(p0, p1, p2, p3, p4, p5, p6); }
void* ext_005014D0(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) { return lift_005014D0::fn_005014D0(p0, p1, p2, p3, p4, p5, p6); }
void* ext_004BC040(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) { return lift_004BC040::fn_004BC040(p0, p1, p2, p3, p4, p5, p6); }
