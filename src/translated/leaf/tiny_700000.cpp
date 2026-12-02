// Translated C++20 unit: src/translated/leaf/tiny_700000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>

extern "C" int32_t mem_00B5E5C0;
extern "C" int32_t mem_00B5E5D0;
extern "C" int mem_00B5E5C8;

// @name getGlobal_00B5E5C0
// @summary Returns global int32 value from mem_00B5E5C0.
extern "C" int32_t __cdecl fn_007004F0(void) {
    return mem_00B5E5C0;
}
extern "C" int32_t mem_00B5E768;
extern "C" int mem_00B5E760;
extern "C" int32_t mem_00B5E75C;
extern "C" int32_t mem_00B5E9B8;
extern "C" int32_t mem_00B5E9B0;
extern "C" int mem_00B5E9A8;
extern "C" int32_t mem_00AABD2C;
extern "C" int32_t mem_00AABD28;
extern "C" int32_t mem_00B5EB78;
extern "C" int32_t mem_00B5EB58;
extern "C" int mem_00B5EB50;
extern "C" int32_t mem_00B5EBA0;
extern "C" int32_t mem_00B5EBB0;
extern "C" int mem_00B5EBA8;
extern "C" int32_t mem_00B5EEC8;
extern "C" int mem_00B5EEC0;
extern "C" int mem_00AA87B0;
extern "C" int mem_00AA8788;

// [0x00700500] sub_00700500 (6 bytes)
// @name getGlobal_00B5E5D0
// @summary Returns global int32 value from mem_00B5E5D0.
extern "C" int32_t __cdecl fn_00700500(void) {
    return mem_00B5E5D0;
}

// [0x00700510] sub_00700510 (6 bytes)
// @name getGlobalPtr_00B5E5C8
// @summary Returns address of global mem_00B5E5C8.
extern "C" void* __cdecl fn_00700510(void) {
    return &mem_00B5E5C8;
}

// [0x00700590] sub_00700590 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007005B0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00700590(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007005B0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00700820] sub_00700820 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00700840 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00700820(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00700840(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007019D0] sub_007019D0 (6 bytes)
// @name getGlobal_00B5E768
// @summary Returns global int32 value from mem_00B5E768.
extern "C" int32_t __cdecl fn_007019D0(void) {
    return mem_00B5E768;
}

// [0x007019E0] sub_007019E0 (6 bytes)
// @name getGlobalPtr_00B5E760
// @summary Returns address of global mem_00B5E760.
extern "C" void* __cdecl fn_007019E0(void) {
    return &mem_00B5E760;
}

// [0x00701BE0] sub_00701BE0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00701C10 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00701BE0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00701C10(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00701C00] sub_00701C00 (16 bytes)
// @name Node::thunk_~Node_00711220
// @class Node
// @summary Pure jump thunk forwarding to sub_00711220.
extern "C" void fn_00701C00(void) {
    ext_00711220(static_cast<void*>(nullptr));
}

// [0x00702110] sub_00702110 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00702130 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00702110(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00702130(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007021F0] sub_007021F0 (16 bytes)
// @name getGlobal_00B5E75C
// @summary Returns global int32 value from mem_00B5E75C.
extern "C" int32_t __cdecl fn_007021F0(void) {
    return mem_00B5E75C;
}

// [0x00702200] sub_00702200 (16 bytes)
// @name thisAdjustor_0x114_getField_0x0
// @summary This-adjustor thunk: adjusts `this` by +0x114 and tail-calls sub_006E7460.
extern "C" int32_t __fastcall fn_00702200(void* self) {
    return ext_006E7460(static_cast<char*>(self) + 0x114);
}

// [0x00702210] sub_00702210 (16 bytes)
// @name thisAdjustor_0x160_getField_0x0
// @summary This-adjustor thunk: adjusts `this` by +0x160 and tail-calls sub_006E7460.
extern "C" int32_t __fastcall fn_00702210(void* self) {
    return ext_006E7460(static_cast<char*>(self) + 0x160);
}

// [0x00702410] sub_00702410 (16 bytes)
// @name setField_0x108
// @summary Setter storing int32_t argument into field at offset +0x108.
extern "C" void __fastcall fn_00702410(void* self, int edx_unused, int32_t value) {
    (void)edx_unused;
    lift_field<int32_t>(self, 0x108) = value;
}

// [0x00702420] sub_00702420 (16 bytes)
// @name getField_0x108
// @summary Getter returning int32_t field at offset +0x108.
extern "C" int32_t __fastcall fn_00702420(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x108));
}

// [0x00702460] sub_00702460 (16 bytes)
// @name getField_0xF8
// @summary Getter returning int32_t field at offset +0xF8.
extern "C" int32_t __fastcall fn_00702460(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0xF8));
}

// [0x00702470] sub_00702470 (16 bytes)
// @name getField_0xFC
// @summary Getter returning int32_t field at offset +0xFC.
extern "C" int32_t __fastcall fn_00702470(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0xFC));
}

// [0x00702480] sub_00702480 (16 bytes)
// @name getField_0x100
// @summary Getter returning int32_t field at offset +0x100.
extern "C" int32_t __fastcall fn_00702480(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x100));
}

// [0x00702490] sub_00702490 (16 bytes)
// @name getField_0x104
// @summary Getter returning int32_t field at offset +0x104.
extern "C" int32_t __fastcall fn_00702490(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x104));
}

// [0x007025B0] sub_007025B0 (16 bytes)
// @name getField_0x10C
// @summary Getter returning int32_t field at offset +0x10C.
extern "C" int32_t __fastcall fn_007025B0(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x10C));
}

// [0x00703B50] sub_00703B50 (16 bytes)
// @name getSubobject_0x1AC
// @summary Returns pointer to subobject/field at offset +0x1AC.
extern "C" void* __fastcall fn_00703B50(void* self) {
    return static_cast<char*>(self) + 0x1AC;
}

// [0x00703BA0] sub_00703BA0 (16 bytes)
// @name getSubobject_0x258
// @summary Returns pointer to subobject/field at offset +0x258.
extern "C" void* __fastcall fn_00703BA0(void* self) {
    return static_cast<char*>(self) + 0x258;
}

// [0x00703BD0] sub_00703BD0 (16 bytes)
// @name getSubobject_0x248
// @summary Returns pointer to subobject/field at offset +0x248.
extern "C" void* __fastcall fn_00703BD0(void* self) {
    return static_cast<char*>(self) + 0x248;
}

// [0x007045E0] sub_007045E0 (6 bytes)
// @name getGlobal_00B5E9B8
// @summary Returns global int32 value from mem_00B5E9B8.
extern "C" int32_t __cdecl fn_007045E0(void) {
    return mem_00B5E9B8;
}

// [0x007045F0] sub_007045F0 (6 bytes)
// @name getGlobal_00B5E9B0
// @summary Returns global int32 value from mem_00B5E9B0.
extern "C" int32_t __cdecl fn_007045F0(void) {
    return mem_00B5E9B0;
}

// [0x00704600] sub_00704600 (6 bytes)
// @name getGlobalPtr_00B5E9A8
// @summary Returns address of global mem_00B5E9A8.
extern "C" void* __cdecl fn_00704600(void) {
    return &mem_00B5E9A8;
}

// [0x00704610] sub_00704610 (6 bytes)
// @name getGlobal_00AABD2C
// @summary Returns global int32 value from mem_00AABD2C.
extern "C" int32_t __cdecl fn_00704610(void) {
    return mem_00AABD2C;
}

// [0x00704620] sub_00704620 (6 bytes)
// @name getGlobal_00AABD28
// @summary Returns global int32 value from mem_00AABD28.
extern "C" int32_t __cdecl fn_00704620(void) {
    return mem_00AABD28;
}

// [0x00704760] sub_00704760 (30 bytes)
// @name Node::scalarDeletingDestructor
// @class Node
// @summary MSVC scalar deleting destructor: calls sub_00704780 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00704760(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00704780(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00704CE0] sub_00704CE0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00704D00 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00704CE0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00704D00(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00705400] sub_00705400 (6 bytes)
// @name getGlobal_00B5EB78
// @summary Returns global int32 value from mem_00B5EB78.
extern "C" int32_t __cdecl fn_00705400(void) {
    return mem_00B5EB78;
}

// [0x00705410] sub_00705410 (6 bytes)
// @name getGlobal_00B5EB58
// @summary Returns global int32 value from mem_00B5EB58.
extern "C" int32_t __cdecl fn_00705410(void) {
    return mem_00B5EB58;
}

// [0x00705420] sub_00705420 (6 bytes)
// @name getGlobalPtr_00B5EB50
// @summary Returns address of global mem_00B5EB50.
extern "C" void* __cdecl fn_00705420(void) {
    return &mem_00B5EB50;
}

// [0x00705430] sub_00705430 (30 bytes)
// @name Node::scalarDeletingDestructor
// @class Node
// @summary MSVC scalar deleting destructor: calls sub_00705450 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00705430(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00705450(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007057C0] sub_007057C0 (16 bytes)
// @name returnZero
// @summary Returns constant 0.
extern "C" int32_t __stdcall fn_007057C0(int a1, int a2, int a3) {
    return 0;
}

// [0x0070AB10] sub_0070AB10 (6 bytes)
// @name getGlobal_00B5EBA0
// @summary Returns global int32 value from mem_00B5EBA0.
extern "C" int32_t __cdecl fn_0070AB10(void) {
    return mem_00B5EBA0;
}

// [0x0070AB20] sub_0070AB20 (6 bytes)
// @name getGlobal_00B5EBB0
// @summary Returns global int32 value from mem_00B5EBB0.
extern "C" int32_t __cdecl fn_0070AB20(void) {
    return mem_00B5EBB0;
}

// [0x0070AB30] sub_0070AB30 (6 bytes)
// @name getGlobalPtr_00B5EBA8
// @summary Returns address of global mem_00B5EBA8.
extern "C" void* __cdecl fn_0070AB30(void) {
    return &mem_00B5EBA8;
}

// [0x0070ADD0] sub_0070ADD0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0070ADF0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0070ADD0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0070ADF0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0070AF50] sub_0070AF50 (16 bytes)
// @name getField_0x4F8
// @summary Getter returning int32_t field at offset +0x4F8.
extern "C" int32_t __fastcall fn_0070AF50(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x4F8));
}

// [0x0070B020] sub_0070B020 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0070B040 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0070B020(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0070B040(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0070BFF0] sub_0070BFF0 (16 bytes)
// @name setField_0x198
// @summary Setter storing uint8_t argument into field at offset +0x198.
extern "C" void __fastcall fn_0070BFF0(void* self, int edx_unused, uint8_t value) {
    (void)edx_unused;
    lift_field<uint8_t>(self, 0x198) = value;
}

// [0x0070C000] sub_0070C000 (16 bytes)
// @name getField_0x198
// @summary Getter returning uint8_t field at offset +0x198.
extern "C" uint8_t __fastcall fn_0070C000(void* self) {
    return static_cast<uint8_t>(lift_field<uint8_t>(self, 0x198));
}

// [0x0070C370] sub_0070C370 (16 bytes)
// @name FbxImporter::thunk_GetFloatAtChainedValue
// @class FbxImporter
// @summary Pure jump thunk forwarding to sub_0070BE80.
extern "C" void fn_0070C370(void) {
    ext_0070BE80(static_cast<void*>(nullptr));
}

// [0x0070C3A0] sub_0070C3A0 (16 bytes)
// @name thunk_getNormalizedValueClamped
// @summary Pure jump thunk forwarding to sub_0070BF00.
extern "C" void fn_0070C3A0(void) {
    ext_0070BF00(static_cast<void*>(nullptr));
}

// [0x0070CD10] sub_0070CD10 (30 bytes)
// @name ObjectBase::scalarDeletingDestructor
// @class ObjectBase
// @summary MSVC scalar deleting destructor: calls sub_0070CD30 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0070CD10(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0070CD30(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0070CEF0] sub_0070CEF0 (16 bytes)
// @name thisAdjustor_0x40_ResetAndFreeBuffer156
// @summary This-adjustor thunk: adjusts `this` by +0x40 and tail-calls sub_006D2250.
extern "C" void __fastcall fn_0070CEF0(void* self) {
    ext_006D2250(static_cast<char*>(self) + 0x40);
}

// [0x0070CF00] sub_0070CF00 (16 bytes)
// @name getField_0x58
// @summary Getter returning int32_t field at offset +0x58.
extern "C" int32_t __fastcall fn_0070CF00(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x58));
}

// [0x0070E380] sub_0070E380 (16 bytes)
// @name thisAdjustor_0xD0
// @summary This-adjustor thunk: adjusts `this` by +0xD0 and tail-calls sub_00714580.
extern "C" void __fastcall fn_0070E380(void* self) {
    ext_00714580(static_cast<char*>(self) + 0xD0);
}

// [0x0070E6F0] sub_0070E6F0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0070E710 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0070E6F0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0070E710(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0070EAF0] sub_0070EAF0 (16 bytes)
// @name getField_0x5C
// @summary Getter returning int32_t field at offset +0x5C.
extern "C" int32_t __fastcall fn_0070EAF0(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x5C));
}

// [0x0070EC20] sub_0070EC20 (16 bytes)
// @name setField_0x58
// @summary Setter storing int32_t argument into field at offset +0x58.
extern "C" void __fastcall fn_0070EC20(void* self, int edx_unused, int32_t value) {
    (void)edx_unused;
    lift_field<int32_t>(self, 0x58) = value;
}

// [0x0070F2D0] sub_0070F2D0 (16 bytes)
// @name getField_0x2D0
// @summary Getter returning int32_t field at offset +0x2D0.
extern "C" int32_t __fastcall fn_0070F2D0(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x2D0));
}

// [0x0070F330] sub_0070F330 (16 bytes)
// @name getField_0x2E0
// @summary Getter returning int32_t field at offset +0x2E0.
extern "C" int32_t __fastcall fn_0070F330(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x2E0));
}

// [0x0070FB60] sub_0070FB60 (6 bytes)
// @name getGlobal_00B5EEC8
// @summary Returns global int32 value from mem_00B5EEC8.
extern "C" int32_t __cdecl fn_0070FB60(void) {
    return mem_00B5EEC8;
}

// [0x0070FB70] sub_0070FB70 (6 bytes)
// @name getGlobalPtr_00B5EEC0
// @summary Returns address of global mem_00B5EEC0.
extern "C" void* __cdecl fn_0070FB70(void) {
    return &mem_00B5EEC0;
}

// [0x0070FB80] sub_0070FB80 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0072B7E0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0070FB80(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0072B7E0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0070FC20] sub_0070FC20 (6 bytes)
// @name getGlobalPtr_00AA87B0
// @summary Returns address of global mem_00AA87B0.
extern "C" void* __cdecl fn_0070FC20(void) {
    return &mem_00AA87B0;
}

// [0x0070FE00] sub_0070FE00 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0070FE20 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0070FE00(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0070FE20(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0070FEB0] sub_0070FEB0 (6 bytes)
// @name getGlobalPtr_00AA8788
// @summary Returns address of global mem_00AA8788.
extern "C" void* __cdecl fn_0070FEB0(void) {
    return &mem_00AA8788;
}

// [0x00704630] sub_00704630 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_00704630(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x160) = a0;
    lift_field<uint32_t>(self, 0x164) = a1;
}

// [0x007046C0] sub_007046C0 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_007046C0(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x518) = a0;
    lift_field<uint32_t>(self, 0x51C) = a1;
}

// [0x0070AD40] sub_0070AD40 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_0070AD40(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x3E0) = a0;
    lift_field<uint32_t>(self, 0x3E4) = a1;
}

// [0x0070AD70] sub_0070AD70 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_0070AD70(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x468) = a0;
    lift_field<uint32_t>(self, 0x46C) = a1;
}

// [0x0070ADA0] sub_0070ADA0 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_0070ADA0(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x4F0) = a0;
    lift_field<uint32_t>(self, 0x4F4) = a1;
}

// [0x00700980] sub_00700980 (16 bytes)
namespace lift_00700980 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @summary Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).
// @class VMCSModes::DefaultImplementation
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x3c uint32_t field_0x3c
void fn_00700980(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0xC);
    lift_field<uint32_t>(target, 0x160) = value;
}
} // namespace lift_00700980

// [0x00705250] sub_00705250 (13 bytes)
namespace lift_00705250 {
extern int mem_00B5EB44;
extern int mem_00B5EB40;

// @name ClearGlobalDwordPair
// @summary Zeroes two global DWORD variables at 0x00B5EB44 and 0x00B5EB40.
void fn_00705250(void* self) {
    (void)self;
    mem_00B5EB44 = 0;
    mem_00B5EB40 = 0;
}
} // namespace lift_00705250

// [0x00705270] sub_00705270 (13 bytes)
namespace lift_00705270 {
// @name ClearGlobalDwordPair
// @summary Auto-lifted identical-shape clone of 0x00705250 (ClearGlobalDwordPair).
extern int mem_00B5EB80;
extern int mem_00B5EB84;

void fn_00705270(void* self) {
    (void)self;
    mem_00B5EB80 = 0;
    mem_00B5EB84 = 0;
}
} // namespace lift_00705270

// [0x00704FD0] sub_00704FD0 (17 bytes)
namespace lift_00704FD0 {
// @name call_vfunc_9
// @summary Auto-lifted identical-shape clone of 0x00515840 (sub_00511290).
// Known callee 0x00508BA0: sub_00508BA0 (Auto-lifted identical-shape clone of 0x0051BED0 (NMData::RealChannel::vfunc_9).)

// @field unknown +0x04 void* field_0x04
extern int __thiscall fn_00704FD0(void* self) {
    void* inner = lift_field<void*>(self, 0xF0);
    return static_cast<int>(ext_006E7460(static_cast<uint8_t*>(inner) + 0x820));
}
} // namespace lift_00704FD0

// [0x007057E0] sub_007057E0 (15 bytes)
namespace lift_007057E0 {
// @name hasAnyBitSet78
// @summary Returns true if any bit of the argument mask is set in the object's field at +0x78.
// @field Unknown +0x78 uint32_t field_0x78
bool fn_007057E0(void* self, uint32_t mask) {
    const uint32_t flags = lift_field<uint32_t>(self, 0x78);
    return (mask & flags) != 0;
}
} // namespace lift_007057E0

// [0x007057D0]
namespace lift_007057D0 {
// @name hasAnyBitSet74
// @summary Returns true when (arg & this->field_0x74) is nonzero (thiscall, one stack arg, ret 4).
// @field Unknown +0x74 uint32_t field_0x74

// thiscall: `this` in ECX, one argument on the stack, callee cleans 4 bytes.
bool Unknown_sub_007057D0(const void* self, uint32_t arg) {
    const uint8_t* base = static_cast<const uint8_t*>(self);
    uint32_t field_0x74 = *reinterpret_cast<const uint32_t*>(base + 0x74);
    return (arg & field_0x74) != 0;
}
} // namespace lift_007057D0

// [0x007008C0] sub_007008C0 (16 bytes)
namespace lift_007008C0 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_007008C0(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x1E8] = value;
}
} // namespace lift_007008C0

// [0x00700910] sub_00700910 (16 bytes)
namespace lift_00700910 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_00700910(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x2F8] = value;
}
} // namespace lift_00700910

// [0x00700930] sub_00700930 (16 bytes)
namespace lift_00700930 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_00700930(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x270] = value;
}
} // namespace lift_00700930

// [0x00700950] sub_00700950 (16 bytes)
namespace lift_00700950 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_00700950(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x380] = value;
}
} // namespace lift_00700950

// [0x00700970] sub_00700970 (16 bytes)
namespace lift_00700970 {
// @name GetIndirectUInt32At98
// @summary Auto-lifted identical-shape clone of 0x006DE3E0 (Unknown::GetIndirectUInt32At98).
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x98 uint32_t field_0x98

extern uint32_t __fastcall fn_00700970(void* self) {
    // mov eax, [ecx + 0x14]; mov eax, [eax + 0x98]; ret
    void* inner = lift_field<void*>(self, 0xC);
    return lift_field<uint32_t>(inner, 0x160);
}
} // namespace lift_00700970

// [0x007010E0] sub_007010E0 (16 bytes)
namespace lift_007010E0 {
// @name storeNegatedHuge
// @summary Auto-lifted identical-shape clone of 0x006DD960 (fn_007010E0 (MSVCR _HUGE negated into global)).
// Globals accessed by this function.
// mem_00925284: .rdata u32 holding the address of MSVCR80 _HUGE (0x0062D360).
extern uint32_t mem_00925284;
// mem_00B5DC10: global double destination.
extern double mem_00B5E7C8;

void fn_007010E0(void) {
    // eax = [mem_00925284]  (pointer to _HUGE)
    // fld qword [eax]; fchs; fstp qword [mem_00B5DC10]
    const double* huge = reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5E7C8 = -(*huge);
}
} // namespace lift_007010E0

// [0x0070F760] sub_0070F760 (16 bytes)
namespace lift_0070F760 {
// @name storeNegatedHuge
// @summary Auto-lifted identical-shape clone of 0x006DD960 (fn_0070F760 (MSVCR _HUGE negated into global)).
// Globals accessed by this function.
// mem_00925284: .rdata u32 holding the address of MSVCR80 _HUGE (0x0062D360).
extern uint32_t mem_00925284;
// mem_00B5DC10: global double destination.
extern double mem_00B5EED0;

void fn_0070F760(void) {
    // eax = [mem_00925284]  (pointer to _HUGE)
    // fld qword [eax]; fchs; fstp qword [mem_00B5DC10]
    const double* huge = reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5EED0 = -(*huge);
}
} // namespace lift_0070F760

// [0x00700940]
namespace lift_00700940 {
// @name getInnerByte270
// @summary Reads a byte at offset 0x270 from the object pointed to at +0x0C.
// @field Self +0x0C uint32_t field_0x0C
// @field Inner +0x270 uint8_t field_0x270
extern uint8_t __thiscall sub_00700940(void* self) {
    uint32_t inner = *reinterpret_cast<const uint32_t*>(
        reinterpret_cast<const uint8_t*>(self) + 0x0C);
    return *reinterpret_cast<const uint8_t*>(
        static_cast<uintptr_t>(inner) + 0x270);
}
} // namespace lift_00700940

// [0x007010B0]
namespace lift_007010B0 {
// @name CopyHugeConstantToGlobals
// @summary Loads the 64-bit value pointed to by mem_00925284 (_HUGE) and stores its two 32-bit halves into mem_00B5E7D0 / mem_00B5E7D4.

extern uint32_t mem_00925284; // .rdata u32 0x0062D360 (pointer to _HUGE)
extern uint32_t mem_00B5E7D0; // global, low dword
extern uint32_t mem_00B5E7D4; // global, high dword

void CopyHugeConstantToGlobals() {
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];
    mem_00B5E7D0 = lo;
    mem_00B5E7D4 = hi;
}
} // namespace lift_007010B0

// [0x0070F730] sub_0070F730 (23 bytes)
namespace lift_0070F730 {
extern int mem_00925284;
extern int mem_00B5EED8;
extern int mem_00B5EEDC;

// @name CopyHugeValueToGlobals
// @summary Reads the pointer stored in mem_00925284 (the MSVCRT _HUGE slot), copies the 8 bytes it points to into mem_00B5EED8/mem_00B5EEDC, then returns.
void fn_0070F730(void* self) {
    (void)self;

    // Pointer held in the .rdata slot mem_00925284 (MSVCRT _HUGE).
    const uintptr_t src_addr = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284));
    const auto* src = reinterpret_cast<const uint32_t*>(src_addr);

    // Copy the two dwords at [src] and [src+4] into the globals.
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];
    mem_00B5EED8 = static_cast<int>(lo);
    mem_00B5EEDC = static_cast<int>(hi);
}
} // namespace lift_0070F730

// [0x007046E0] sub_007046E0 (24 bytes)
namespace lift_007046E0 {
// @name CopyPairFromSubobject0x5A0
// @summary Copies the two DWORDs at this+0x5A0 and this+0x5A4 into the DWORD pair pointed to by the single stack argument (thiscall, ret 4).
// @field Unknown +0x5A0 DWORD field_0x5A0
// @field Unknown +0x5A4 DWORD field_0x5A4

// Thiscall: `self` arrives in ECX, `out` is the single stack argument.
// Equivalent to: out[0] = self->field_0x5A0; out[1] = self->field_0x5A4;
void fn_007046E0(void* self, DWORD* out) {
    const auto* base = static_cast<const uint8_t*>(self);
    DWORD lo, hi;
    std::memcpy(&lo, base + 0x5A0, sizeof(DWORD));
    std::memcpy(&hi, base + 0x5A4, sizeof(DWORD));
    std::memcpy(&out[0], &lo, sizeof(DWORD));
    std::memcpy(&out[1], &hi, sizeof(DWORD));
}
} // namespace lift_007046E0

// [0x00709C90]
namespace lift_00709C90 {
// @name ChainedNodeValueIfKeyMatches
// @summary Returns the value at this->+0x04->+0x04 when this->+0x04 is non-null and its +0x00 key equals this->+0x00; otherwise returns 0.
// @field ChainedNode +0x00 DWORD field_0x00
// @field ChainedNode +0x04 DWORD field_0x04
DWORD fn_00709C90(void* self) {
    // Load the linked-node pointer stored at self+0x04.
    DWORD node = lift_field<DWORD>(self, 0x04);
    if (node == 0) {
        return 0;
    }

    // Dereference the linked node (address stored as a 32-bit value in the game).
    void* nodePtr = reinterpret_cast<void*>(static_cast<uintptr_t>(node));
    DWORD nodeKey = lift_field<DWORD>(nodePtr, 0x00);
    DWORD selfKey = lift_field<DWORD>(self, 0x00);
    if (nodeKey != selfKey) {
        return 0;
    }

    return lift_field<DWORD>(nodePtr, 0x04);
}
} // namespace lift_00709C90

// [0x0070FBD0]
namespace lift_0070FBD0 {
// @name destroyAndDelete
// @summary Calls virtual method at vtable +0x10 on this, then invokes scalar deleting destructor at vtable +0x8 with flag 1.
// @field Unknown +0x00 uint32_t* vtable
void __thiscall sub_0070FBD0(void* self, uint32_t /*unused*/) {
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(self);
    using Fn10 = void(__thiscall*)(void*);
    reinterpret_cast<Fn10>(vtable[4])(self);

    if (self != nullptr) {
        vtable = *reinterpret_cast<uint32_t**>(self);
        using Fn08 = void(__thiscall*)(void*, uint32_t);
        reinterpret_cast<Fn08>(vtable[2])(self, 1);
    }
}
} // namespace lift_0070FBD0

// [0x00700570] sub_00700570 (26 bytes)
namespace lift_00700570 {
// @name ForwardArgToSubobjectSlotB0
// @summary Auto-lifted identical-shape clone of 0x006C12B0 (Unknown::ForwardArgToSubobjectSlotB0).
// @field Unknown +0x1AE8 void* field_1AE8
extern int __fastcall fn_00700570(void* self, int edx_unused, int arg) {
    (void)edx_unused;
    using SlotFn = int(__fastcall*)(void* self, int edx_unused, int arg);

    char* base = static_cast<char*>(self);
    void* sub = base + 0x388;                              // add ecx, 0x1ae8
    void* obj = *reinterpret_cast<void**>(base + 0x388);   // mov eax, [ecx+0x1ae8]
    char* vtbl = *reinterpret_cast<char**>(obj);            // vptr of obj
    SlotFn target = *reinterpret_cast<SlotFn*>(vtbl + 0xB0); // call dword ptr [eax+0xb0]
    return target(sub, 0, arg);                             // push edx; ret 4 pops caller's arg
}
} // namespace lift_00700570

// [0x00701BC0] sub_00701BC0 (26 bytes)
namespace lift_00701BC0 {
// @name ForwardArgToSubobjectSlotB0
// @summary Auto-lifted identical-shape clone of 0x006C12B0 (Unknown::ForwardArgToSubobjectSlotB0).
// @field Unknown +0x1AE8 void* field_1AE8
extern int __fastcall fn_00701BC0(void* self, int edx_unused, int arg) {
    (void)edx_unused;
    using SlotFn = int(__fastcall*)(void* self, int edx_unused, int arg);

    char* base = static_cast<char*>(self);
    void* sub = base + 0x660;                              // add ecx, 0x1ae8
    void* obj = *reinterpret_cast<void**>(base + 0x660);   // mov eax, [ecx+0x1ae8]
    char* vtbl = *reinterpret_cast<char**>(obj);            // vptr of obj
    SlotFn target = *reinterpret_cast<SlotFn*>(vtbl + 0xB0); // call dword ptr [eax+0xb0]
    return target(sub, 0, arg);                             // push edx; ret 4 pops caller's arg
}
} // namespace lift_00701BC0

// [0x0070FDA0] sub_0070FDA0 (26 bytes)
namespace lift_0070FDA0 {
// @name ForwardArgToSubobjectSlotB0
// @summary Auto-lifted identical-shape clone of 0x006C12B0 (Unknown::ForwardArgToSubobjectSlotB0).
// @field Unknown +0x1AE8 void* field_1AE8
extern int __fastcall fn_0070FDA0(void* self, int edx_unused, int arg) {
    (void)edx_unused;
    using SlotFn = int(__fastcall*)(void* self, int edx_unused, int arg);

    char* base = static_cast<char*>(self);
    void* sub = base + 0xE8;                              // add ecx, 0x1ae8
    void* obj = *reinterpret_cast<void**>(base + 0xE8);   // mov eax, [ecx+0x1ae8]
    char* vtbl = *reinterpret_cast<char**>(obj);            // vptr of obj
    SlotFn target = *reinterpret_cast<SlotFn*>(vtbl + 0xB0); // call dword ptr [eax+0xb0]
    return target(sub, 0, arg);                             // push edx; ret 4 pops caller's arg
}
} // namespace lift_0070FDA0

// [0x0070FDE0] sub_0070FDE0 (26 bytes)
namespace lift_0070FDE0 {
// @name ForwardArgToSubobjectSlotB0
// @summary Auto-lifted identical-shape clone of 0x006C12B0 (Unknown::ForwardArgToSubobjectSlotB0).
// @field Unknown +0x1AE8 void* field_1AE8
extern int __fastcall fn_0070FDE0(void* self, int edx_unused, int arg) {
    (void)edx_unused;
    using SlotFn = int(__fastcall*)(void* self, int edx_unused, int arg);

    char* base = static_cast<char*>(self);
    void* sub = base + 0x178;                              // add ecx, 0x1ae8
    void* obj = *reinterpret_cast<void**>(base + 0x178);   // mov eax, [ecx+0x1ae8]
    char* vtbl = *reinterpret_cast<char**>(obj);            // vptr of obj
    SlotFn target = *reinterpret_cast<SlotFn*>(vtbl + 0xB0); // call dword ptr [eax+0xb0]
    return target(sub, 0, arg);                             // push edx; ret 4 pops caller's arg
}
} // namespace lift_0070FDE0

// [0x00705740] sub_00705740 (30 bytes)
namespace lift_00705740 {
// @name descriptiveName_CallSlot58ForEachReverse
// @summary Calls virtual slot 0xE8 once per index, from (count-1) down to 0, where count is the int at +0xC0.
// @field Unknown +0xC0 int field_0xC0
void fn_00705740(void* self) {
    // count = self->field_0xC0; for (i = count - 1; i >= 0; --i) self->vtbl[0xE8](self, i);
    int32_t i = lift_field<int32_t>(self, 0xC0) - 1;
    if (i < 0) {
        return;
    }
    void* vtbl = lift_field<void*>(self, 0);
    using SlotFn = void (*)(void* self, int32_t index);
    do {
        SlotFn fn = lift_field<SlotFn>(vtbl, 0xE8);
        fn(self, i);
        --i;
    } while (i >= 0);
}
} // namespace lift_00705740

// [0x00700550] sub_00700550 (31 bytes)
namespace lift_00700550 {
// @name ForwardToSubobjectVirtual0xB8
// @summary Auto-lifted identical-shape clone of 0x006C12D0 (Unknown::ForwardToSubobjectVirtual0xB8).
// @field Unknown +0x1B78 void* subobjVtbl

// Original: thiscall-style, two stack args, callee cleans up (ret 8).
DWORD fn_00700550(void* self, DWORD arg1, DWORD arg2) {
    // Embedded sub-object at self + 0x1B78; its first dword is its vtable pointer.
    uint8_t* sub = reinterpret_cast<uint8_t*>(self) + 0x388;
    uintptr_t vtbl = static_cast<uintptr_t>(lift_field<DWORD>(sub, 0));

    // Slot 0xB8 is a byte offset into the vtable (32-bit layout).
    using VirtualFn = DWORD (*)(void* thisPtr, DWORD a, DWORD b);
    uintptr_t slot = static_cast<uintptr_t>(lift_field<DWORD>(reinterpret_cast<void*>(vtbl), 0xB8));
    VirtualFn fn = reinterpret_cast<VirtualFn>(slot);
    return fn(sub, arg1, arg2);
}
} // namespace lift_00700550

// [0x00701BA0] sub_00701BA0 (31 bytes)
namespace lift_00701BA0 {
// @name ForwardToSubobjectVirtual0xB8
// @summary Auto-lifted identical-shape clone of 0x006C12D0 (Unknown::ForwardToSubobjectVirtual0xB8).
// @field Unknown +0x1B78 void* subobjVtbl

// Original: thiscall-style, two stack args, callee cleans up (ret 8).
DWORD fn_00701BA0(void* self, DWORD arg1, DWORD arg2) {
    // Embedded sub-object at self + 0x1B78; its first dword is its vtable pointer.
    uint8_t* sub = reinterpret_cast<uint8_t*>(self) + 0x660;
    uintptr_t vtbl = static_cast<uintptr_t>(lift_field<DWORD>(sub, 0));

    // Slot 0xB8 is a byte offset into the vtable (32-bit layout).
    using VirtualFn = DWORD (*)(void* thisPtr, DWORD a, DWORD b);
    uintptr_t slot = static_cast<uintptr_t>(lift_field<DWORD>(reinterpret_cast<void*>(vtbl), 0xB8));
    VirtualFn fn = reinterpret_cast<VirtualFn>(slot);
    return fn(sub, arg1, arg2);
}
} // namespace lift_00701BA0

// [0x007053E0] sub_007053E0 (31 bytes)
namespace lift_007053E0 {
extern int32_t mem_00B5EB78;

// @name IsValueOneOfGlobalSentinels
// @summary Auto-lifted identical-shape clone of 0x006C03A0 (IsValueOneOfGlobalSentinels).
extern int mem_00B5EB78;
extern int mem_00B5E400;

// @field none (no struct member accesses; operates on globals only)
extern uint8_t __stdcall fn_007053E0(DWORD value) {
    if (value == static_cast<DWORD>(mem_00B5EB78)) {
        return 1;
    }
    return static_cast<uint8_t>(value == static_cast<DWORD>(mem_00B5E400));
}
} // namespace lift_007053E0

// [0x0070FD80] sub_0070FD80 (31 bytes)
namespace lift_0070FD80 {
// @name ForwardToSubobjectVirtual0xB8
// @summary Auto-lifted identical-shape clone of 0x006C12D0 (Unknown::ForwardToSubobjectVirtual0xB8).
// @field Unknown +0x1B78 void* subobjVtbl

// Original: thiscall-style, two stack args, callee cleans up (ret 8).
DWORD fn_0070FD80(void* self, DWORD arg1, DWORD arg2) {
    // Embedded sub-object at self + 0x1B78; its first dword is its vtable pointer.
    uint8_t* sub = reinterpret_cast<uint8_t*>(self) + 0xE8;
    uintptr_t vtbl = static_cast<uintptr_t>(lift_field<DWORD>(sub, 0));

    // Slot 0xB8 is a byte offset into the vtable (32-bit layout).
    using VirtualFn = DWORD (*)(void* thisPtr, DWORD a, DWORD b);
    uintptr_t slot = static_cast<uintptr_t>(lift_field<DWORD>(reinterpret_cast<void*>(vtbl), 0xB8));
    VirtualFn fn = reinterpret_cast<VirtualFn>(slot);
    return fn(sub, arg1, arg2);
}
} // namespace lift_0070FD80

// [0x0070FDC0] sub_0070FDC0 (31 bytes)
namespace lift_0070FDC0 {
// @name ForwardToSubobjectVirtual0xB8
// @summary Auto-lifted identical-shape clone of 0x006C12D0 (Unknown::ForwardToSubobjectVirtual0xB8).
// @field Unknown +0x1B78 void* subobjVtbl

// Original: thiscall-style, two stack args, callee cleans up (ret 8).
DWORD fn_0070FDC0(void* self, DWORD arg1, DWORD arg2) {
    // Embedded sub-object at self + 0x1B78; its first dword is its vtable pointer.
    uint8_t* sub = reinterpret_cast<uint8_t*>(self) + 0x178;
    uintptr_t vtbl = static_cast<uintptr_t>(lift_field<DWORD>(sub, 0));

    // Slot 0xB8 is a byte offset into the vtable (32-bit layout).
    using VirtualFn = DWORD (*)(void* thisPtr, DWORD a, DWORD b);
    uintptr_t slot = static_cast<uintptr_t>(lift_field<DWORD>(reinterpret_cast<void*>(vtbl), 0xB8));
    VirtualFn fn = reinterpret_cast<VirtualFn>(slot);
    return fn(sub, arg1, arg2);
}
} // namespace lift_0070FDC0

// [0x00704C20] sub_00704C20 (31 bytes)
namespace lift_00704C20 {
// Known callee 0x007641C0: sub_007641C0 (This-adjustor thunk: adjusts `this` by +0x8 and tail-calls sub_006B9D70.)
extern uint8_t mem_00B5E9A0;
extern uint8_t mem_00B5E948;

// @name InitOnceForwardToSubobject (descriptive)
// @summary One-shot guard: if bit 0 of mem_00B5E9A0 is clear, set it and forward &mem_00B5E948 to ext_007641C0; otherwise return.
void fn_00704C20(void* self) {
    (void)self;
    uint8_t flags = mem_00B5E9A0;
    if ((flags & 0x01u) != 0) {
        return;
    }
    mem_00B5E9A0 = static_cast<uint8_t>(flags | 0x01u);
    ext_007641C0(static_cast<void*>(&mem_00B5E948));
}
} // namespace lift_00704C20

// [0x0070F340] sub_0070F340 (16 bytes)
namespace lift_0070F340 {
// @name getField_0x2F8
// @summary Getter returning int32_t field at offset +0x2F8.
extern int32_t __fastcall fn_0070F340(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x2F8));
}
} // namespace lift_0070F340

// [0x007008B0] sub_007008B0 (16 bytes)
namespace lift_007008B0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C8D0 (sub_0071C8D0).
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_007008B0(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0x1E8];
}
} // namespace lift_007008B0

// [0x00700920] sub_00700920 (16 bytes)
namespace lift_00700920 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C8D0 (sub_0071C8D0).
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_00700920(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0x2F8];
}
} // namespace lift_00700920

// [0x00700960] sub_00700960 (16 bytes)
namespace lift_00700960 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C8D0 (sub_0071C8D0).
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_00700960(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0x380];
}
} // namespace lift_00700960

// [0x00702400]
namespace lift_00702400 {
// @name GetSubobjectByteField408
// @summary Loads the pointer at this+0x268 and returns the byte at ptr+0x408 in the low 8 bits of EAX (upper 24 bits keep the pointer's upper bits).
// @field Unknown +0x268 uint32_t field_0x268
// @field Unknown +0x408 uint8_t field_0x408

uint32_t GetSubobjectByteField408(const uint8_t* self) {
    uint32_t ptr = *reinterpret_cast<const uint32_t*>(self + 0x268);
    uint8_t low = *reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(ptr) + 0x408);
    // mov al, byte: only the low byte of EAX is replaced; upper 24 bits remain from the first mov.
    return (ptr & 0xFFFFFF00u) | low;
}
} // namespace lift_00702400

// [0x00704DA0]
namespace lift_00704DA0 {
// @name getSubobjectByte7CC
// @summary Returns the byte at this->field_0xF0->field_0x7CC, merged into the low byte of the return value.
// @field Unknown +0xF0 ptr field_0xF0
// @field Unknown +0x7CC u8 field_0x7CC

uint32_t __fastcall sub_00704DA0(void* ecx) {
    uint8_t* self = static_cast<uint8_t*>(ecx);
    uintptr_t inner = *reinterpret_cast<uintptr_t*>(self + 0xF0);
    uint32_t result = static_cast<uint32_t>(inner);
    uint8_t value = *reinterpret_cast<uint8_t*>(inner + 0x7CC);
    result = (result & 0xFFFFFF00u) | value;
    return result;
}
} // namespace lift_00704DA0

// [0x00702780] sub_00702780 (16 bytes)
namespace lift_00702780 {
// @name GetSubobjectField490
// @summary Returns the dword at +0x490 of the object pointed to by this->+0x268.
// @field Unknown +0x268 void* field_0x268
// @field Unknown +0x490 DWORD field_0x490

// Thiscall: `self` is passed in ECX.
DWORD fn_00702780(void* self) {
    void* sub = lift_field<void*>(self, 0x268);
    return lift_field<DWORD>(sub, 0x490);
}
} // namespace lift_00702780

// [0x00702790] sub_00702790 (16 bytes)
namespace lift_00702790 {
// @name GetSubobjectField518
// @summary Returns the DWORD at +0x518 of the object pointed to by this+0x268.
// @field Unknown +0x268 void* field_0x268
// @field Unknown +0x518 DWORD field_0x518
DWORD fn_00702790(void* self) {
    void* sub = lift_field<void*>(self, 0x268);
    return lift_field<DWORD>(sub, 0x518);
}
} // namespace lift_00702790

// [0x00707960]
namespace lift_00707960 {
// @name Object::GetArrayElementD0
// @class Object
// @summary Returns the uint32 element at index (stack arg) of the pointer array stored at this+0xD0.
// @field Object +0xD0 uint32_t* elements

uint32_t Object_GetArrayElementD0(uint8_t* self, uint32_t index) {
    uint32_t* elements = *reinterpret_cast<uint32_t**>(self + 0xD0);
    return elements[index];
}
} // namespace lift_00707960

// [0x00705160]
namespace lift_00705160 {
// @name GetSubobjectByteField7CD
// @summary Loads the pointer at this+0xF0 and returns the byte at ptr+0x7CD in the low 8 bits of EAX (upper 24 bits keep the pointer's upper bits).
// @field Unknown +0xF0 uint32_t field_0xf0
// @field Unknown +0x7CD uint8_t field_0x7cd

uint32_t GetSubobjectByteField7CD(const uint8_t* self) {
    uint32_t ptr = *reinterpret_cast<const uint32_t*>(self + 0xF0);
    uint8_t low = *reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(ptr) + 0x7CD);
    // mov al, byte: only the low byte of EAX is replaced; upper 24 bits remain from the first mov.
    return (ptr & 0xFFFFFF00u) | low;
}
} // namespace lift_00705160

// [0x00704EB0] sub_00704EB0 (16 bytes)
namespace lift_00704EB0 {
// @name ForwardToSubobjectVirtual154
// @summary Tail-calls virtual slot 0x154 (index 85) of the subobject stored at this+0xF0, passing that subobject as this.
// @field Unknown +0xF0 void* subobject
// Note: the original ends in `jmp [eax+0x154]`, so any stack arguments are forwarded
// unchanged and the callee's return value (eax) is passed straight through. This C++
// form only models the implicit `this` argument; callers must not rely on extra args.
uint32_t fn_00704EB0(void* self) {
    void* subobject = lift_field<void*>(self, 0xF0);
    void** vtable = *reinterpret_cast<void***>(subobject);
    using Slot154 = uint32_t (__thiscall*)(void*);
    Slot154 target = reinterpret_cast<Slot154>(vtable[0x154 / 4]);
    return target(subobject);
}
} // namespace lift_00704EB0

// === Linkable C++20 entrypoints (Milestone 2) ===
int32_t ext_007004F0() { return ::fn_007004F0(); }
int32_t ext_00700500() { return ::fn_00700500(); }
void* ext_00700510() { return ::fn_00700510(); }
void* ext_00700590(void* p0, int p1, unsigned int p2) { return ::fn_00700590(p0, p1, p2); }
void* ext_00700820(void* p0, int p1, unsigned int p2) { return ::fn_00700820(p0, p1, p2); }
int32_t ext_007019D0() { return ::fn_007019D0(); }
void* ext_007019E0() { return ::fn_007019E0(); }
void* ext_00701BE0(void* p0, int p1, unsigned int p2) { return ::fn_00701BE0(p0, p1, p2); }
void ext_00701C00() {  ::fn_00701C00(); }
void* ext_00702110(void* p0, int p1, unsigned int p2) { return ::fn_00702110(p0, p1, p2); }
int32_t ext_007021F0() { return ::fn_007021F0(); }
int32_t ext_00702200(void* p0) { return ::fn_00702200(p0); }
int32_t ext_00702210(void* p0) { return ::fn_00702210(p0); }
void ext_00702410(void* p0, int p1, int32_t p2) { ::fn_00702410(p0, p1, p2); }
int32_t ext_00702420(void* p0) { return ::fn_00702420(p0); }
int32_t ext_00702460(void* p0) { return ::fn_00702460(p0); }
int32_t ext_00702470(void* p0) { return ::fn_00702470(p0); }
int32_t ext_00702480(void* p0) { return ::fn_00702480(p0); }
int32_t ext_00702490(void* p0) { return ::fn_00702490(p0); }
int32_t ext_007025B0(void* p0) { return ::fn_007025B0(p0); }
void* ext_00703B50(void* p0) { return ::fn_00703B50(p0); }
void* ext_00703BA0(void* p0) { return ::fn_00703BA0(p0); }
void* ext_00703BD0(void* p0) { return ::fn_00703BD0(p0); }
int32_t ext_007045E0() { return ::fn_007045E0(); }
int32_t ext_007045F0() { return ::fn_007045F0(); }
void* ext_00704600() { return ::fn_00704600(); }
int32_t ext_00704610() { return ::fn_00704610(); }
int32_t ext_00704620() { return ::fn_00704620(); }
void* ext_00704760(void* p0, int p1, unsigned int p2) { return ::fn_00704760(p0, p1, p2); }
void* ext_00704CE0(void* p0, int p1, unsigned int p2) { return ::fn_00704CE0(p0, p1, p2); }
int32_t ext_00705400() { return ::fn_00705400(); }
int32_t ext_00705410() { return ::fn_00705410(); }
void* ext_00705420() { return ::fn_00705420(); }
void* ext_00705430(void* p0, int p1, unsigned int p2) { return ::fn_00705430(p0, p1, p2); }
int32_t ext_007057C0(int p0, int p1, int p2) { return ::fn_007057C0(p0, p1, p2); }
int32_t ext_0070AB10() { return ::fn_0070AB10(); }
int32_t ext_0070AB20() { return ::fn_0070AB20(); }
void* ext_0070AB30() { return ::fn_0070AB30(); }
void* ext_0070ADD0(void* p0, int p1, unsigned int p2) { return ::fn_0070ADD0(p0, p1, p2); }
int32_t ext_0070AF50(void* p0) { return ::fn_0070AF50(p0); }
void* ext_0070B020(void* p0, int p1, unsigned int p2) { return ::fn_0070B020(p0, p1, p2); }
void ext_0070BFF0(void* p0, int p1, uint8_t p2) { ::fn_0070BFF0(p0, p1, p2); }
uint8_t ext_0070C000(void* p0) { return ::fn_0070C000(p0); }
double ext_0070C370(void* p0) { (void)p0; ::fn_0070C370(); return 0.0; }
double ext_0070C3A0(void* p0) { (void)p0; ::fn_0070C3A0(); return 0.0; }
void* ext_0070CD10(void* p0, int p1, unsigned int p2) { return ::fn_0070CD10(p0, p1, p2); }
void ext_0070CEF0(void* p0) { ::fn_0070CEF0(p0); }
int32_t ext_0070CF00(void* p0) { return ::fn_0070CF00(p0); }
void ext_0070E380(void* p0) { ::fn_0070E380(p0); }
void* ext_0070E6F0(void* p0, int p1, unsigned int p2) { return ::fn_0070E6F0(p0, p1, p2); }
int32_t ext_0070EAF0(void* p0) { return ::fn_0070EAF0(p0); }
void ext_0070EC20(void* p0, int p1, int32_t p2) { ::fn_0070EC20(p0, p1, p2); }
int32_t ext_0070F2D0(void* p0) { return ::fn_0070F2D0(p0); }
int32_t ext_0070F330(void* p0) { return ::fn_0070F330(p0); }
int32_t ext_0070FB60() { return ::fn_0070FB60(); }
void* ext_0070FB70() { return ::fn_0070FB70(); }
void* ext_0070FB80(void* p0, int p1, unsigned int p2) { return ::fn_0070FB80(p0, p1, p2); }
void* ext_0070FC20() { return ::fn_0070FC20(); }
void* ext_0070FE00(void* p0, int p1, unsigned int p2) { return ::fn_0070FE00(p0, p1, p2); }
void* ext_0070FEB0() { return ::fn_0070FEB0(); }
void ext_00704630(void* p0, uint32_t p1, uint32_t p2) { ::fn_00704630(p0, p1, p2); }
void ext_007046C0(void* p0, uint32_t p1, uint32_t p2) { ::fn_007046C0(p0, p1, p2); }
void ext_0070AD40(void* p0, uint32_t p1, uint32_t p2) { ::fn_0070AD40(p0, p1, p2); }
void ext_0070AD70(void* p0, uint32_t p1, uint32_t p2) { ::fn_0070AD70(p0, p1, p2); }
void ext_0070ADA0(void* p0, uint32_t p1, uint32_t p2) { ::fn_0070ADA0(p0, p1, p2); }
void ext_00700980(void* p0, uint32_t p1) { lift_00700980::fn_00700980(p0, p1); }
void ext_00705250(void* p0) { lift_00705250::fn_00705250(p0); }
void ext_00705270(void* p0) { lift_00705270::fn_00705270(p0); }
int ext_00704FD0(void* p0) { return lift_00704FD0::fn_00704FD0(p0); }
bool ext_007057E0(void* p0, uint32_t p1) { return lift_007057E0::fn_007057E0(p0, p1); }
void ext_007008C0(void* p0, uint8_t p1) { lift_007008C0::fn_007008C0(reinterpret_cast<lift_007008C0::Unknown*>(p0), p1); }
void ext_00700910(void* p0, uint8_t p1) { lift_00700910::fn_00700910(reinterpret_cast<lift_00700910::Unknown*>(p0), p1); }
void ext_00700930(void* p0, uint8_t p1) { lift_00700930::fn_00700930(reinterpret_cast<lift_00700930::Unknown*>(p0), p1); }
void ext_00700950(void* p0, uint8_t p1) { lift_00700950::fn_00700950(reinterpret_cast<lift_00700950::Unknown*>(p0), p1); }
uint32_t ext_00700970(void* p0) { return lift_00700970::fn_00700970(p0); }
void ext_007010E0() { lift_007010E0::fn_007010E0(); }
void ext_0070F760() { lift_0070F760::fn_0070F760(); }
void ext_0070F730(void* p0) { lift_0070F730::fn_0070F730(p0); }
void ext_007046E0(void* p0, DWORD* p1) { lift_007046E0::fn_007046E0(p0, p1); }
DWORD ext_00709C90(void* p0) { return lift_00709C90::fn_00709C90(p0); }
int ext_00700570(void* p0, int p1, int p2) { return lift_00700570::fn_00700570(p0, p1, p2); }
int ext_00701BC0(void* p0, int p1, int p2) { return lift_00701BC0::fn_00701BC0(p0, p1, p2); }
int ext_0070FDA0(void* p0, int p1, int p2) { return lift_0070FDA0::fn_0070FDA0(p0, p1, p2); }
int ext_0070FDE0(void* p0, int p1, int p2) { return lift_0070FDE0::fn_0070FDE0(p0, p1, p2); }
void ext_00705740(void* p0) { lift_00705740::fn_00705740(p0); }
DWORD ext_00700550(void* p0, DWORD p1, DWORD p2) { return lift_00700550::fn_00700550(p0, p1, p2); }
DWORD ext_00701BA0(void* p0, DWORD p1, DWORD p2) { return lift_00701BA0::fn_00701BA0(p0, p1, p2); }
uint8_t ext_007053E0(DWORD p0) { return lift_007053E0::fn_007053E0(p0); }
DWORD ext_0070FD80(void* p0, DWORD p1, DWORD p2) { return lift_0070FD80::fn_0070FD80(p0, p1, p2); }
DWORD ext_0070FDC0(void* p0, DWORD p1, DWORD p2) { return lift_0070FDC0::fn_0070FDC0(p0, p1, p2); }
void ext_00704C20(void* p0) { lift_00704C20::fn_00704C20(p0); }
int32_t ext_0070F340(void* p0) { return lift_0070F340::fn_0070F340(p0); }
uint8_t ext_007008B0(uint8_t* p0) { return lift_007008B0::fn_007008B0(p0); }
uint8_t ext_00700920(uint8_t* p0) { return lift_00700920::fn_00700920(p0); }
uint8_t ext_00700960(uint8_t* p0) { return lift_00700960::fn_00700960(p0); }
DWORD ext_00702780(void* p0) { return lift_00702780::fn_00702780(p0); }
DWORD ext_00702790(void* p0) { return lift_00702790::fn_00702790(p0); }
uint32_t ext_00704EB0(void* p0) { return lift_00704EB0::fn_00704EB0(p0); }
