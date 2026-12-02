// Lifted C++ translation unit: lifted/leaf/tiny_710000.cpp
#include "lift_compat.h"
extern "C" void __fastcall ext_007100F0(void* self);
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void __fastcall ext_00711220(void* self);
extern "C" int32_t mem_00B5F220;
extern "C" int32_t mem_00B5F1F0;
extern "C" int mem_00B5F1E8;
extern "C" int32_t mem_00AAB8E4;
extern "C" void __fastcall ext_00712580(void* self);
extern "C" int mem_00995FE8;
extern "C" int mem_00AAC03C;
extern "C" void __fastcall ext_00714060(void* self);
extern "C" int32_t mem_00B5FA80;
extern "C" int32_t mem_00B5FA78;
extern "C" int mem_00B5FA70;
extern "C" void __fastcall ext_007152D0(void* self);
extern "C" void __fastcall ext_00715450(void* self);
extern "C" void __fastcall ext_00717D60(void* self);
extern "C" int32_t mem_00B5FC88;
extern "C" int32_t mem_00B5FC98;
extern "C" int mem_00B5FC90;
extern "C" void __fastcall ext_0071A1F0(void* self);
extern "C" void __fastcall ext_0071A970(void* self);
extern "C" int32_t mem_00B5FE20;
extern "C" int32_t mem_00B5FE30;
extern "C" int mem_00B5FE28;
extern "C" void __fastcall ext_0071DD00(void* self);
extern "C" void __fastcall ext_0071DDF0(void* self);
extern "C" void __fastcall ext_0071E510(void* self);
extern "C" void __fastcall ext_0071F060(void* self);
extern "C" void __fastcall ext_006D2250(void* self);

// [0x007100D0] sub_007100D0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007100F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007100D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007100F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007102F0] sub_007102F0 (16 bytes)
// @name setField_0x150
// @summary Setter storing uint8_t argument into field at offset +0x150.
extern "C" void __fastcall fn_007102F0(void* self, int edx_unused, uint8_t value) {
    (void)edx_unused;
    lift_field<uint8_t>(self, 0x150) = value;
}

// [0x00710300] sub_00710300 (16 bytes)
// @name getField_0x154
// @summary Getter returning int32_t field at offset +0x154.
extern "C" int32_t __fastcall fn_00710300(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x154));
}

// [0x00711200] sub_00711200 (30 bytes)
// @name Node::scalarDeletingDestructor
// @class Node
// @summary MSVC scalar deleting destructor: calls sub_00711220 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00711200(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00711220(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00712520] sub_00712520 (6 bytes)
// @name getGlobal_00B5F220
// @summary Returns global int32 value from mem_00B5F220.
extern "C" int32_t __cdecl fn_00712520(void) {
    return mem_00B5F220;
}

// [0x00712530] sub_00712530 (6 bytes)
// @name getGlobal_00B5F1F0
// @summary Returns global int32 value from mem_00B5F1F0.
extern "C" int32_t __cdecl fn_00712530(void) {
    return mem_00B5F1F0;
}

// [0x00712540] sub_00712540 (6 bytes)
// @name getGlobalPtr_00B5F1E8
// @summary Returns address of global mem_00B5F1E8.
extern "C" void* __cdecl fn_00712540(void) {
    return &mem_00B5F1E8;
}

// [0x00712550] sub_00712550 (6 bytes)
// @name getGlobal_00AAB8E4
// @summary Returns global int32 value from mem_00AAB8E4.
extern "C" int32_t __cdecl fn_00712550(void) {
    return mem_00AAB8E4;
}

// [0x00712560] sub_00712560 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00712580 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00712560(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00712580(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00712580] sub_00712580 (16 bytes)
// @name destructor
// @summary Destructor tail-call: restores vtable mem_00995FE8 and tail-calls base destructor sub_00711220.
extern "C" void __fastcall fn_00712580(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00995FE8;
    ext_00711220(self);
}

// [0x00712A20] sub_00712A20 (16 bytes)
// @name returnConst_0X2
// @summary Returns constant 0x2.
extern "C" int32_t __cdecl fn_00712A20(void) {
    return 0x2;
}

// [0x00712A30] sub_00712A30 (16 bytes)
// @name returnConst_0X5
// @summary Returns constant 0x5.
extern "C" int32_t __cdecl fn_00712A30(void) {
    return 0x5;
}

// [0x00712A40] sub_00712A40 (16 bytes)
// @name returnConst_0XD
// @summary Returns constant 0xD.
extern "C" int32_t __cdecl fn_00712A40(void) {
    return 0xD;
}

// [0x00712A50] sub_00712A50 (16 bytes)
// @name returnConst_0XF
// @summary Returns constant 0xF.
extern "C" int32_t __cdecl fn_00712A50(void) {
    return 0xF;
}

// [0x00712A60] sub_00712A60 (16 bytes)
// @name returnConst_0XE
// @summary Returns constant 0xE.
extern "C" int32_t __cdecl fn_00712A60(void) {
    return 0xE;
}

// [0x00712A70] sub_00712A70 (16 bytes)
// @name returnConst_0X11
// @summary Returns constant 0x11.
extern "C" int32_t __cdecl fn_00712A70(void) {
    return 0x11;
}

// [0x00713580] sub_00713580 (8 bytes)
// @name getGlobalPtr_00AAC03C
// @summary Returns address of global mem_00AAC03C.
extern "C" void* __stdcall fn_00713580(int a1) {
    return &mem_00AAC03C;
}

// [0x00713930] sub_00713930 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00714060 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00713930(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00714060(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00714970] sub_00714970 (16 bytes)
// @name setField_0xDC
// @summary Setter storing uint8_t argument into field at offset +0xDC.
extern "C" void __fastcall fn_00714970(void* self, int edx_unused, uint8_t value) {
    (void)edx_unused;
    lift_field<uint8_t>(self, 0xDC) = value;
}

// [0x00714980] sub_00714980 (16 bytes)
// @name getField_0xDC
// @summary Getter returning uint8_t field at offset +0xDC.
extern "C" uint8_t __fastcall fn_00714980(void* self) {
    return static_cast<uint8_t>(lift_field<uint8_t>(self, 0xDC));
}

// [0x007149B0] sub_007149B0 (16 bytes)
// @name getField_0xDD
// @summary Getter returning uint8_t field at offset +0xDD.
extern "C" uint8_t __fastcall fn_007149B0(void* self) {
    return static_cast<uint8_t>(lift_field<uint8_t>(self, 0xDD));
}

// [0x007149C0] sub_007149C0 (16 bytes)
// @name setField_0xDE
// @summary Setter storing uint8_t argument into field at offset +0xDE.
extern "C" void __fastcall fn_007149C0(void* self, int edx_unused, uint8_t value) {
    (void)edx_unused;
    lift_field<uint8_t>(self, 0xDE) = value;
}

// [0x007149D0] sub_007149D0 (16 bytes)
// @name getField_0xDE
// @summary Getter returning uint8_t field at offset +0xDE.
extern "C" uint8_t __fastcall fn_007149D0(void* self) {
    return static_cast<uint8_t>(lift_field<uint8_t>(self, 0xDE));
}

// [0x00715160] sub_00715160 (6 bytes)
// @name getGlobal_00B5FA80
// @summary Returns global int32 value from mem_00B5FA80.
extern "C" int32_t __cdecl fn_00715160(void) {
    return mem_00B5FA80;
}

// [0x00715170] sub_00715170 (6 bytes)
// @name getGlobal_00B5FA78
// @summary Returns global int32 value from mem_00B5FA78.
extern "C" int32_t __cdecl fn_00715170(void) {
    return mem_00B5FA78;
}

// [0x00715180] sub_00715180 (6 bytes)
// @name getGlobalPtr_00B5FA70
// @summary Returns address of global mem_00B5FA70.
extern "C" void* __cdecl fn_00715180(void) {
    return &mem_00B5FA70;
}

// [0x007152B0] sub_007152B0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007152D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007152B0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007152D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00715430] sub_00715430 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00715450 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00715430(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00715450(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00715550] sub_00715550 (16 bytes)
// @name getField_0xC
// @summary Getter returning int32_t field at offset +0xC.
extern "C" int32_t __fastcall fn_00715550(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0xC));
}

// [0x00717D40] sub_00717D40 (30 bytes)
// @name ObjectBase::scalarDeletingDestructor
// @class ObjectBase
// @summary MSVC scalar deleting destructor: calls sub_00717D60 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00717D40(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00717D60(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00718010] sub_00718010 (16 bytes)
// @name getField_0x1C8
// @summary Getter returning int32_t field at offset +0x1C8.
extern "C" int32_t __fastcall fn_00718010(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x1C8));
}

// [0x00718020] sub_00718020 (16 bytes)
// @name getField_0x1CC
// @summary Getter returning int32_t field at offset +0x1CC.
extern "C" int32_t __fastcall fn_00718020(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x1CC));
}

// [0x00718090] sub_00718090 (16 bytes)
// @name setField_0x1D8
// @summary Setter storing int32_t argument into field at offset +0x1D8.
extern "C" void __fastcall fn_00718090(void* self, int edx_unused, int32_t value) {
    (void)edx_unused;
    lift_field<int32_t>(self, 0x1D8) = value;
}

// [0x007180A0] sub_007180A0 (16 bytes)
// @name getField_0x1D0
// @summary Getter returning int32_t field at offset +0x1D0.
extern "C" int32_t __fastcall fn_007180A0(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x1D0));
}

// [0x007180B0] sub_007180B0 (16 bytes)
// @name getField_0x1D4
// @summary Getter returning int32_t field at offset +0x1D4.
extern "C" int32_t __fastcall fn_007180B0(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x1D4));
}

// [0x007180C0] sub_007180C0 (16 bytes)
// @name setField_0x1DC
// @summary Setter storing uint8_t argument into field at offset +0x1DC.
extern "C" void __fastcall fn_007180C0(void* self, int edx_unused, uint8_t value) {
    (void)edx_unused;
    lift_field<uint8_t>(self, 0x1DC) = value;
}

// [0x007180D0] sub_007180D0 (16 bytes)
// @name getField_0x1DC
// @summary Getter returning uint8_t field at offset +0x1DC.
extern "C" uint8_t __fastcall fn_007180D0(void* self) {
    return static_cast<uint8_t>(lift_field<uint8_t>(self, 0x1DC));
}

// [0x007180E0] sub_007180E0 (16 bytes)
// @name setField_0x1DD
// @summary Setter storing uint8_t argument into field at offset +0x1DD.
extern "C" void __fastcall fn_007180E0(void* self, int edx_unused, uint8_t value) {
    (void)edx_unused;
    lift_field<uint8_t>(self, 0x1DD) = value;
}

// [0x007180F0] sub_007180F0 (16 bytes)
// @name getField_0x1DD
// @summary Getter returning uint8_t field at offset +0x1DD.
extern "C" uint8_t __fastcall fn_007180F0(void* self) {
    return static_cast<uint8_t>(lift_field<uint8_t>(self, 0x1DD));
}

// [0x00719A90] sub_00719A90 (6 bytes)
// @name getGlobal_00B5FC88
// @summary Returns global int32 value from mem_00B5FC88.
extern "C" int32_t __cdecl fn_00719A90(void) {
    return mem_00B5FC88;
}

// [0x00719AA0] sub_00719AA0 (6 bytes)
// @name getGlobal_00B5FC98
// @summary Returns global int32 value from mem_00B5FC98.
extern "C" int32_t __cdecl fn_00719AA0(void) {
    return mem_00B5FC98;
}

// [0x00719AB0] sub_00719AB0 (6 bytes)
// @name getGlobalPtr_00B5FC90
// @summary Returns address of global mem_00B5FC90.
extern "C" void* __cdecl fn_00719AB0(void) {
    return &mem_00B5FC90;
}

// [0x0071A1D0] sub_0071A1D0 (30 bytes)
// @name Node::scalarDeletingDestructor
// @class Node
// @summary MSVC scalar deleting destructor: calls sub_0071A1F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0071A1D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0071A1F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0071A950] sub_0071A950 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0071A970 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0071A950(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0071A970(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0071AA10] sub_0071AA10 (16 bytes)
// @name returnConst_0X7
// @summary Returns constant 0x7.
extern "C" int32_t __cdecl fn_0071AA10(void) {
    return 0x7;
}

// [0x0071C570] sub_0071C570 (16 bytes)
// @name setField_0xE8
// @summary Setter storing uint8_t argument into field at offset +0xE8.
extern "C" void __fastcall fn_0071C570(void* self, int edx_unused, uint8_t value) {
    (void)edx_unused;
    lift_field<uint8_t>(self, 0xE8) = value;
}

// [0x0071C580] sub_0071C580 (16 bytes)
// @name getField_0xE8
// @summary Getter returning uint8_t field at offset +0xE8.
extern "C" uint8_t __fastcall fn_0071C580(void* self) {
    return static_cast<uint8_t>(lift_field<uint8_t>(self, 0xE8));
}

// [0x0071C5D0] sub_0071C5D0 (16 bytes)
// @name setField_0xE9
// @summary Setter storing uint8_t argument into field at offset +0xE9.
extern "C" void __fastcall fn_0071C5D0(void* self, int edx_unused, uint8_t value) {
    (void)edx_unused;
    lift_field<uint8_t>(self, 0xE9) = value;
}

// [0x0071C5E0] sub_0071C5E0 (16 bytes)
// @name getField_0xE9
// @summary Getter returning uint8_t field at offset +0xE9.
extern "C" uint8_t __fastcall fn_0071C5E0(void* self) {
    return static_cast<uint8_t>(lift_field<uint8_t>(self, 0xE9));
}

// [0x0071C610] sub_0071C610 (16 bytes)
// @name setField_0xEA
// @summary Setter storing uint8_t argument into field at offset +0xEA.
extern "C" void __fastcall fn_0071C610(void* self, int edx_unused, uint8_t value) {
    (void)edx_unused;
    lift_field<uint8_t>(self, 0xEA) = value;
}

// [0x0071C620] sub_0071C620 (16 bytes)
// @name getField_0xEA
// @summary Getter returning uint8_t field at offset +0xEA.
extern "C" uint8_t __fastcall fn_0071C620(void* self) {
    return static_cast<uint8_t>(lift_field<uint8_t>(self, 0xEA));
}

// [0x0071C910] sub_0071C910 (16 bytes)
// @name setField_0x110
// @summary Setter storing int32_t argument into field at offset +0x110.
extern "C" void __fastcall fn_0071C910(void* self, int edx_unused, int32_t value) {
    (void)edx_unused;
    lift_field<int32_t>(self, 0x110) = value;
}

// [0x0071C920] sub_0071C920 (16 bytes)
// @name getField_0x110
// @summary Getter returning int32_t field at offset +0x110.
extern "C" int32_t __fastcall fn_0071C920(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x110));
}

// [0x0071DCB0] sub_0071DCB0 (6 bytes)
// @name getGlobal_00B5FE20
// @summary Returns global int32 value from mem_00B5FE20.
extern "C" int32_t __cdecl fn_0071DCB0(void) {
    return mem_00B5FE20;
}

// [0x0071DCC0] sub_0071DCC0 (6 bytes)
// @name getGlobal_00B5FE30
// @summary Returns global int32 value from mem_00B5FE30.
extern "C" int32_t __cdecl fn_0071DCC0(void) {
    return mem_00B5FE30;
}

// [0x0071DCD0] sub_0071DCD0 (6 bytes)
// @name getGlobalPtr_00B5FE28
// @summary Returns address of global mem_00B5FE28.
extern "C" void* __cdecl fn_0071DCD0(void) {
    return &mem_00B5FE28;
}

// [0x0071DCE0] sub_0071DCE0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0071DD00 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0071DCE0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0071DD00(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0071DDD0] sub_0071DDD0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0071DDF0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0071DDD0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0071DDF0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0071DE50] sub_0071DE50 (16 bytes)
// @name returnOne
// @summary Returns constant 0x1.
extern "C" int32_t __cdecl fn_0071DE50(void) {
    return 0x1;
}

// [0x0071E4F0] sub_0071E4F0 (30 bytes)
// @name FbxImporter::scalarDeletingDestructor
// @class FbxImporter
// @summary MSVC scalar deleting destructor: calls sub_0071E510 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0071E4F0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0071E510(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0071E670] sub_0071E670 (16 bytes)
// @name getSubobject_0x28
// @summary Returns pointer to subobject/field at offset +0x28.
extern "C" void* __fastcall fn_0071E670(void* self) {
    return static_cast<char*>(self) + 0x28;
}

// [0x0071E680] sub_0071E680 (16 bytes)
// @name getSubobject_0x40
// @summary Returns pointer to subobject/field at offset +0x40.
extern "C" void* __fastcall fn_0071E680(void* self) {
    return static_cast<char*>(self) + 0x40;
}

// [0x0071E690] sub_0071E690 (16 bytes)
// @name getSubobject_0x58
// @summary Returns pointer to subobject/field at offset +0x58.
extern "C" void* __fastcall fn_0071E690(void* self) {
    return static_cast<char*>(self) + 0x58;
}

// [0x0071E6A0] sub_0071E6A0 (16 bytes)
// @name getSubobject_0x70
// @summary Returns pointer to subobject/field at offset +0x70.
extern "C" void* __fastcall fn_0071E6A0(void* self) {
    return static_cast<char*>(self) + 0x70;
}

// [0x0071E6B0] sub_0071E6B0 (16 bytes)
// @name getSubobject_0x88
// @summary Returns pointer to subobject/field at offset +0x88.
extern "C" void* __fastcall fn_0071E6B0(void* self) {
    return static_cast<char*>(self) + 0x88;
}

// [0x0071E6C0] sub_0071E6C0 (16 bytes)
// @name getSubobject_0xA0
// @summary Returns pointer to subobject/field at offset +0xA0.
extern "C" void* __fastcall fn_0071E6C0(void* self) {
    return static_cast<char*>(self) + 0xA0;
}

// [0x0071E6D0] sub_0071E6D0 (16 bytes)
// @name getSubobject_0xB8
// @summary Returns pointer to subobject/field at offset +0xB8.
extern "C" void* __fastcall fn_0071E6D0(void* self) {
    return static_cast<char*>(self) + 0xB8;
}

// [0x0071F040] sub_0071F040 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0071F060 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0071F040(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0071F060(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0071F090] sub_0071F090 (8 bytes)
// @name thisAdjustor_0x8_ResetAndFreeBuffer156
// @summary This-adjustor thunk: adjusts `this` by +0x8 and tail-calls sub_006D2250.
extern "C" void __fastcall fn_0071F090(void* self) {
    ext_006D2250(static_cast<char*>(self) + 0x8);
}

// [0x00712950] sub_00712950 (7 bytes)
// @name incrementCounterAt1C
// @summary Auto-lifted identical-shape clone of 0x0078CBD0 (sub_0078CBD0).
extern "C" void __fastcall fn_00712950(void* self) {
    int32_t* counter = reinterpret_cast<int32_t*>(static_cast<unsigned char*>(self) + 0x88);
    ++(*counter);
}

// [0x00715190] sub_00715190 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_00715190(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x1E8) = a0;
    lift_field<uint32_t>(self, 0x1EC) = a1;
}

// [0x00719AC0] sub_00719AC0 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_00719AC0(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x2F8) = a0;
    lift_field<uint32_t>(self, 0x2FC) = a1;
}

// [0x00719B20] sub_00719B20 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_00719B20(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x628) = a0;
    lift_field<uint32_t>(self, 0x62C) = a1;
}

// [0x00719C90] sub_00719C90 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_00719C90(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0xA80) = a0;
    lift_field<uint32_t>(self, 0xA84) = a1;
}

// [0x00719CC0] sub_00719CC0 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_00719CC0(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0xB08) = a0;
    lift_field<uint32_t>(self, 0xB0C) = a1;
}

// [0x00719CF0] sub_00719CF0 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_00719CF0(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0xB90) = a0;
    lift_field<uint32_t>(self, 0xB94) = a1;
}

// [0x00719D20] sub_00719D20 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_00719D20(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0xC18) = a0;
    lift_field<uint32_t>(self, 0xC1C) = a1;
}

// [0x00719D50] sub_00719D50 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_00719D50(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0xCA0) = a0;
    lift_field<uint32_t>(self, 0xCA4) = a1;
}

// [0x00719D80] sub_00719D80 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_00719D80(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0xD28) = a0;
    lift_field<uint32_t>(self, 0xD2C) = a1;
}

// [0x00719E30] sub_00719E30 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_00719E30(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0xFD0) = a0;
    lift_field<uint32_t>(self, 0xFD4) = a1;
}

// [0x00719F80] sub_00719F80 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_00719F80(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x1520) = a0;
    lift_field<uint32_t>(self, 0x1524) = a1;
}

// [0x0071A010] sub_0071A010 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_0071A010(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x1740) = a0;
    lift_field<uint32_t>(self, 0x1744) = a1;
}

// [0x0071A0E0] sub_0071A0E0 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_0071A0E0(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x1A70) = a0;
    lift_field<uint32_t>(self, 0x1A74) = a1;
}

// [0x0071A110] sub_0071A110 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_0071A110(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x1AF8) = a0;
    lift_field<uint32_t>(self, 0x1AFC) = a1;
}

// [0x0071A160] sub_0071A160 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_0071A160(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x1C08) = a0;
    lift_field<uint32_t>(self, 0x1C0C) = a1;
}

// [0x00713860]
namespace lift_00713860 {
extern uint8_t mem_00B5F410[];
extern void ext_00714060(void* self);

// @name tailcall_00714060_global_00B5F410
// @summary Tail-calls sub_00714060 with global object mem_00B5F410 in ecx.
void sub_00713860() {
    ext_00714060(mem_00B5F410);
}
} // namespace lift_00713860

// [0x007138A0]
namespace lift_007138A0 {
// @name invokeWithGlobalB5F8A0
// @summary Tail-calls sub_00714060 with global object mem_00B5F8A0 as this


extern uint8_t mem_00B5F8A0[];
extern void __thiscall ext_00714060(void* self);

extern void sub_007138A0() {
    ext_00714060(mem_00B5F8A0);
}
} // namespace lift_007138A0

// [0x007137E0]
namespace lift_007137E0 {
// @name initSingleton_007137E0
// @summary Tail-calls sub_00714060 with global object at 0x00B5F888 in ecx.


extern uint8_t mem_00B5F888[];
extern void __thiscall ext_00714060(void* self);

void sub_007137E0() {
    ext_00714060(mem_00B5F888);
}
} // namespace lift_007137E0

// [0x00713820]
namespace lift_00713820 {
extern uint8_t mem_00B5F708[];
extern void ext_00714060(void* ecx);

// @name initGlobal_00B5F708
// @summary Tail-calls sub_00714060 with global object mem_00B5F708 in ecx.
void sub_00713820(void) {
    ext_00714060(mem_00B5F708);
}
} // namespace lift_00713820

// [0x00713920]
namespace lift_00713920 {
extern void* mem_00B5F798;
extern void ext_00714060(void* self);

// @name thunk_sub_00714060
// @summary Tail-calls sub_00714060 with global mem_00B5F798 as this pointer
void sub_00713920() {
    ext_00714060(mem_00B5F798);
}
} // namespace lift_00713920

// [0x007138E0]
namespace lift_007138E0 {
extern uint8_t mem_00B5F7E0[];
extern int32_t (__thiscall *ext_00714060)(void* self);

// @name tailCall_00714060_with_00B5F7E0
// @summary Tail-calls sub_00714060 with global object mem_00B5F7E0 as this
int32_t sub_007138E0(void) {
    return ext_00714060(mem_00B5F7E0);
}
} // namespace lift_007138E0

// [0x00713980]
namespace lift_00713980 {
extern uint8_t mem_00B5F3E0[];
extern void __thiscall ext_00714060(void* self);

// @name invokeWithGlobalB5F3E0
// @summary Tail-calls sub_00714060 with global object mem_00B5F3E0 as this
void __cdecl sub_00713980() {
    ext_00714060(mem_00B5F3E0);
}
} // namespace lift_00713980

// [0x007139C0]
namespace lift_007139C0 {
// @name initGlobal_00B5F498
// @summary Tail-calls ext_00714060 with global object mem_00B5F498 as this.

extern uint8_t mem_00B5F498[];
extern void __thiscall ext_00714060(void* self);

void __cdecl sub_007139C0() {
    ext_00714060(mem_00B5F498);
}
} // namespace lift_007139C0

// [0x00713A00]
namespace lift_00713A00 {
// @name invokeWithGlobalB5F5F0
// @summary Tail-call wrapper that passes global 0x00B5F5F0 in ecx to sub_00714060.


extern uint8_t mem_00B5F5F0[];
extern void ext_00714060(void* self);

void fn_00713A00() {
    ext_00714060(mem_00B5F5F0);
}
} // namespace lift_00713A00

// [0x00713A40]
namespace lift_00713A40 {
extern uint8_t mem_00B5F780[];
extern void __thiscall ext_00714060(void* thisPtr);

// @name thunk_sub_00714060
// @summary Tail-call thunk passing global object mem_00B5F780 as this to sub_00714060
void sub_00713A40() {
    ext_00714060(mem_00B5F780);
}
} // namespace lift_00713A40

// [0x00713760] sub_00713760 (10 bytes)
namespace lift_00713760 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F810[];

extern void fn_00713760(void) {
    (void)mem_00B5F810;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713760

// [0x007137A0] sub_007137A0 (10 bytes)
namespace lift_007137A0 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F7B0[];

extern void fn_007137A0(void) {
    (void)mem_00B5F7B0;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_007137A0

// [0x00713A80] sub_00713A80 (10 bytes)
namespace lift_00713A80 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F650[];

extern void fn_00713A80(void) {
    (void)mem_00B5F650;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713A80

// [0x00713AC0] sub_00713AC0 (10 bytes)
namespace lift_00713AC0 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F608[];

extern void fn_00713AC0(void) {
    (void)mem_00B5F608;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713AC0

// [0x00713B00] sub_00713B00 (10 bytes)
namespace lift_00713B00 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F620[];

extern void fn_00713B00(void) {
    (void)mem_00B5F620;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713B00

// [0x00713B40] sub_00713B40 (10 bytes)
namespace lift_00713B40 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F428[];

extern void fn_00713B40(void) {
    (void)mem_00B5F428;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713B40

// [0x00713B80] sub_00713B80 (10 bytes)
namespace lift_00713B80 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F440[];

extern void fn_00713B80(void) {
    (void)mem_00B5F440;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713B80

// [0x00713BC0] sub_00713BC0 (10 bytes)
namespace lift_00713BC0 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F6D8[];

extern void fn_00713BC0(void) {
    (void)mem_00B5F6D8;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713BC0

// [0x00713C00] sub_00713C00 (10 bytes)
namespace lift_00713C00 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F4C8[];

extern void fn_00713C00(void) {
    (void)mem_00B5F4C8;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713C00

// [0x00713C40] sub_00713C40 (10 bytes)
namespace lift_00713C40 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F398[];

extern void fn_00713C40(void) {
    (void)mem_00B5F398;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713C40

// [0x00713C80] sub_00713C80 (10 bytes)
namespace lift_00713C80 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F738[];

extern void fn_00713C80(void) {
    (void)mem_00B5F738;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713C80

// [0x00713CC0] sub_00713CC0 (10 bytes)
namespace lift_00713CC0 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F720[];

extern void fn_00713CC0(void) {
    (void)mem_00B5F720;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713CC0

// [0x00713D00] sub_00713D00 (10 bytes)
namespace lift_00713D00 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F5D8[];

extern void fn_00713D00(void) {
    (void)mem_00B5F5D8;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713D00

// [0x00713E20] sub_00713E20 (10 bytes)
namespace lift_00713E20 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F870[];

extern void fn_00713E20(void) {
    (void)mem_00B5F870;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713E20

// [0x00713EB0] sub_00713EB0 (10 bytes)
namespace lift_00713EB0 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F768[];

extern void fn_00713EB0(void) {
    (void)mem_00B5F768;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713EB0

// [0x00713F20] sub_00713F20 (10 bytes)
namespace lift_00713F20 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F750[];

extern void fn_00713F20(void) {
    (void)mem_00B5F750;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00713F20

// [0x00714050] sub_00714050 (10 bytes)
namespace lift_00714050 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F668[];

extern void fn_00714050(void) {
    (void)mem_00B5F668;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00714050

// [0x007140A0] sub_007140A0 (10 bytes)
namespace lift_007140A0 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F5A8[];

extern void fn_007140A0(void) {
    (void)mem_00B5F5A8;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_007140A0

// [0x00714110] sub_00714110 (10 bytes)
namespace lift_00714110 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F698[];

extern void fn_00714110(void) {
    (void)mem_00B5F698;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00714110

// [0x00714150] sub_00714150 (10 bytes)
namespace lift_00714150 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F828[];

extern void fn_00714150(void) {
    (void)mem_00B5F828;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00714150

// [0x00714190] sub_00714190 (10 bytes)
namespace lift_00714190 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F4F8[];

extern void fn_00714190(void) {
    (void)mem_00B5F4F8;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00714190

// [0x007141D0] sub_007141D0 (10 bytes)
namespace lift_007141D0 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F3C8[];

extern void fn_007141D0(void) {
    (void)mem_00B5F3C8;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_007141D0

// [0x00714210] sub_00714210 (10 bytes)
namespace lift_00714210 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F6C0[];

extern void fn_00714210(void) {
    (void)mem_00B5F6C0;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00714210

// [0x00714250] sub_00714250 (10 bytes)
namespace lift_00714250 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F7C8[];

extern void fn_00714250(void) {
    (void)mem_00B5F7C8;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00714250

// [0x007142C0] sub_007142C0 (10 bytes)
namespace lift_007142C0 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F5C0[];

extern void fn_007142C0(void) {
    (void)mem_00B5F5C0;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_007142C0

// [0x00714300] sub_00714300 (10 bytes)
namespace lift_00714300 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F6F0[];

extern void fn_00714300(void) {
    (void)mem_00B5F6F0;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00714300

// [0x00714340] sub_00714340 (10 bytes)
namespace lift_00714340 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F680[];

extern void fn_00714340(void) {
    (void)mem_00B5F680;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00714340

// [0x00714380] sub_00714380 (10 bytes)
namespace lift_00714380 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F638[];

extern void fn_00714380(void) {
    (void)mem_00B5F638;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00714380

// [0x007143C0] sub_007143C0 (10 bytes)
namespace lift_007143C0 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F3F8[];

extern void fn_007143C0(void) {
    (void)mem_00B5F3F8;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_007143C0

// [0x00714430] sub_00714430 (10 bytes)
namespace lift_00714430 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F3B0[];

extern void fn_00714430(void) {
    (void)mem_00B5F3B0;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00714430

// [0x007144A0] sub_007144A0 (10 bytes)
namespace lift_007144A0 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F550[];

extern void fn_007144A0(void) {
    (void)mem_00B5F550;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_007144A0

// [0x007144E0] sub_007144E0 (10 bytes)
namespace lift_007144E0 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F4B0[];

extern void fn_007144E0(void) {
    (void)mem_00B5F4B0;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_007144E0

// [0x00714520] sub_00714520 (10 bytes)
namespace lift_00714520 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F840[];

extern void fn_00714520(void) {
    (void)mem_00B5F840;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00714520

// [0x00714560] sub_00714560 (10 bytes)
namespace lift_00714560 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714060(void);

extern uint8_t mem_00B5F7F8[];

extern void fn_00714560(void) {
    (void)mem_00B5F7F8;
    ext_00714060();
}
} // namespace lift_007AE0A0
} // namespace lift_00714560

// [0x00715560] sub_00715560 (16 bytes)
namespace lift_00715560 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @summary Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).
namespace lift_004F9840 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @class VMCSModes::DefaultImplementation
// @summary Stores the argument into the field at +0x3c of the object referenced by this->+0x8.
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x3c uint32_t field_0x3c
void fn_00715560(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0x10);
    lift_field<uint32_t>(target, 0x160) = value;
}
} // namespace lift_004F9840
} // namespace lift_00715560

// [0x0071B100] sub_0071B100 (16 bytes)
namespace lift_0071B100 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @summary Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).
namespace lift_004F9840 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @class VMCSModes::DefaultImplementation
// @summary Stores the argument into the field at +0x3c of the object referenced by this->+0x8.
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x3c uint32_t field_0x3c
void fn_0071B100(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0xC);
    lift_field<uint32_t>(target, 0x1850) = value;
}
} // namespace lift_004F9840
} // namespace lift_0071B100

// [0x0071BFB0] sub_0071BFB0 (16 bytes)
namespace lift_0071BFB0 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @summary Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).
namespace lift_004F9840 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @class VMCSModes::DefaultImplementation
// @summary Stores the argument into the field at +0x3c of the object referenced by this->+0x8.
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x3c uint32_t field_0x3c
void fn_0071BFB0(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0xC);
    lift_field<uint32_t>(target, 0x408) = value;
}
} // namespace lift_004F9840
} // namespace lift_0071BFB0

// [0x0071C350] sub_0071C350 (16 bytes)
namespace lift_0071C350 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @summary Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).
namespace lift_004F9840 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @class VMCSModes::DefaultImplementation
// @summary Stores the argument into the field at +0x3c of the object referenced by this->+0x8.
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x3c uint32_t field_0x3c
void fn_0071C350(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0xC);
    lift_field<uint32_t>(target, 0xF48) = value;
}
} // namespace lift_004F9840
} // namespace lift_0071C350

// [0x0071C370] sub_0071C370 (16 bytes)
namespace lift_0071C370 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @summary Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).
namespace lift_004F9840 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @class VMCSModes::DefaultImplementation
// @summary Stores the argument into the field at +0x3c of the object referenced by this->+0x8.
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x3c uint32_t field_0x3c
void fn_0071C370(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0xC);
    lift_field<uint32_t>(target, 0x1498) = value;
}
} // namespace lift_004F9840
} // namespace lift_0071C370

// [0x0071C4B0] sub_0071C4B0 (16 bytes)
namespace lift_0071C4B0 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @summary Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).
namespace lift_004F9840 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @class VMCSModes::DefaultImplementation
// @summary Stores the argument into the field at +0x3c of the object referenced by this->+0x8.
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x3c uint32_t field_0x3c
void fn_0071C4B0(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0xC);
    lift_field<uint32_t>(target, 0x1058) = value;
}
} // namespace lift_004F9840
} // namespace lift_0071C4B0

// [0x0071C5F0] sub_0071C5F0 (16 bytes)
namespace lift_0071C5F0 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @summary Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).
namespace lift_004F9840 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @class VMCSModes::DefaultImplementation
// @summary Stores the argument into the field at +0x3c of the object referenced by this->+0x8.
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x3c uint32_t field_0x3c
void fn_0071C5F0(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0xC);
    lift_field<uint32_t>(target, 0x16B8) = value;
}
} // namespace lift_004F9840
} // namespace lift_0071C5F0

// [0x0071C930] sub_0071C930 (16 bytes)
namespace lift_0071C930 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @summary Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).
namespace lift_004F9840 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @class VMCSModes::DefaultImplementation
// @summary Stores the argument into the field at +0x3c of the object referenced by this->+0x8.
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x3c uint32_t field_0x3c
void fn_0071C930(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0xC);
    lift_field<uint32_t>(target, 0x1D18) = value;
}
} // namespace lift_004F9840
} // namespace lift_0071C930

// [0x0071C990] sub_0071C990 (16 bytes)
namespace lift_0071C990 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @summary Auto-lifted identical-shape clone of 0x004F9840 (VMCSModes::DefaultImplementation::vfunc_16).
namespace lift_004F9840 {
// @name VMCSModes::DefaultImplementation::vfunc_16
// @class VMCSModes::DefaultImplementation
// @summary Stores the argument into the field at +0x3c of the object referenced by this->+0x8.
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x3c uint32_t field_0x3c
void fn_0071C990(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0xC);
    lift_field<uint32_t>(target, 0x19E8) = value;
}
} // namespace lift_004F9840
} // namespace lift_0071C990

// [0x007126A0] sub_007126A0 (14 bytes)
namespace lift_007126A0 {
// @name getFieldByFlag34
// @summary Returns the dword at +0x14 if bit 0 of the byte at +0x34 is set, otherwise the dword at +0x18.
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x34 uint8_t field_0x34
uint32_t fn_007126A0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    const uint8_t flags = *reinterpret_cast<const uint8_t*>(base + 0x34);
    if (flags & 0x01) {
        return *reinterpret_cast<const uint32_t*>(base + 0x14);
    }
    return *reinterpret_cast<const uint32_t*>(base + 0x18);
}
} // namespace lift_007126A0

// [0x0071E660] sub_0071E660 (15 bytes)
namespace lift_0071E660 {
// @name SetByteAtIndex20
// @summary Stores one byte into self[index + 0x20]; callee-cleans 8 bytes (thiscall-style, this in ECX).
// @field Unknown +0x20 BYTE field_0x20 (base of byte array indexed by first argument)
void fn_0071E660(void* self, DWORD index, BYTE value) {
    auto* base = static_cast<BYTE*>(self);
    base[index + 0x20] = value;
}
} // namespace lift_0071E660

// [0x00715650] sub_00715650 (16 bytes)
namespace lift_00715650 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0x10];
    uint8_t* field_0x10;
};

void __thiscall fn_00715650(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x310] = value;
}
} // namespace lift_005304A0
} // namespace lift_00715650

// [0x0071B900] sub_0071B900 (16 bytes)
namespace lift_0071B900 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_0071B900(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x1168] = value;
}
} // namespace lift_005304A0
} // namespace lift_0071B900

// [0x0071C390] sub_0071C390 (16 bytes)
namespace lift_0071C390 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_0071C390(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x15A8] = value;
}
} // namespace lift_005304A0
} // namespace lift_0071C390

// [0x0071C4D0] sub_0071C4D0 (16 bytes)
namespace lift_0071C4D0 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_0071C4D0(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x10E0] = value;
}
} // namespace lift_005304A0
} // namespace lift_0071C4D0

// [0x0071C4F0] sub_0071C4F0 (16 bytes)
namespace lift_0071C4F0 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_0071C4F0(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0xEC0] = value;
}
} // namespace lift_005304A0
} // namespace lift_0071C4F0

// [0x0071C510] sub_0071C510 (16 bytes)
namespace lift_0071C510 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_0071C510(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x860] = value;
}
} // namespace lift_005304A0
} // namespace lift_0071C510

// [0x0071C540] sub_0071C540 (16 bytes)
namespace lift_0071C540 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_0071C540(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x970] = value;
}
} // namespace lift_005304A0
} // namespace lift_0071C540

// [0x0071C550] sub_0071C550 (16 bytes)
namespace lift_0071C550 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_0071C550(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x7D8] = value;
}
} // namespace lift_005304A0
} // namespace lift_0071C550

// [0x0071C590] sub_0071C590 (16 bytes)
namespace lift_0071C590 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_0071C590(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x9F8] = value;
}
} // namespace lift_005304A0
} // namespace lift_0071C590

// [0x0071C5B0] sub_0071C5B0 (16 bytes)
namespace lift_0071C5B0 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_0071C5B0(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x1630] = value;
}
} // namespace lift_005304A0
} // namespace lift_0071C5B0

// [0x0071C730] sub_0071C730 (16 bytes)
namespace lift_0071C730 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_0071C730(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x6B0] = value;
}
} // namespace lift_005304A0
} // namespace lift_0071C730

// [0x0071C8C0] sub_0071C8C0 (16 bytes)
namespace lift_0071C8C0 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_0071C8C0(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x1B80] = value;
}
} // namespace lift_005304A0
} // namespace lift_0071C8C0

// [0x0071C950] sub_0071C950 (16 bytes)
namespace lift_0071C950 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_0071C950(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x1C90] = value;
}
} // namespace lift_005304A0
} // namespace lift_0071C950

// [0x0071C980] sub_0071C980 (16 bytes)
namespace lift_0071C980 {
// @name SetByteAt1D8
// @summary Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).
namespace lift_005304A0 {
// @name SetByteAt1D8
// @summary Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1D8 uint8_t field_0x1D8

struct Unknown {
    uint8_t pad_0000[0xC];
    uint8_t* field_0x10;
};

void __thiscall fn_0071C980(Unknown* self, uint8_t value) {
    uint8_t* sub = self->field_0x10;
    sub[0x1960] = value;
}
} // namespace lift_005304A0
} // namespace lift_0071C980

// [0x007155A0] sub_007155A0 (16 bytes)
namespace lift_007155A0 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_007155A0(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x10u);
    return *reinterpret_cast<double*>(inner + 0x1E8u);
}
} // namespace lift_006D9010
} // namespace lift_007155A0

// [0x0071B6D0] sub_0071B6D0 (16 bytes)
namespace lift_0071B6D0 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071B6D0(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0x518u);
}
} // namespace lift_006D9010
} // namespace lift_0071B6D0

// [0x0071B6E0] sub_0071B6E0 (16 bytes)
namespace lift_0071B6E0 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071B6E0(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0x5A0u);
}
} // namespace lift_006D9010
} // namespace lift_0071B6E0

// [0x0071B770] sub_0071B770 (16 bytes)
namespace lift_0071B770 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071B770(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0x628u);
}
} // namespace lift_006D9010
} // namespace lift_0071B770

// [0x0071B860] sub_0071B860 (16 bytes)
namespace lift_0071B860 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071B860(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0xA80u);
}
} // namespace lift_006D9010
} // namespace lift_0071B860

// [0x0071B8F0] sub_0071B8F0 (16 bytes)
namespace lift_0071B8F0 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071B8F0(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0xB08u);
}
} // namespace lift_006D9010
} // namespace lift_0071B8F0

// [0x0071BFC0] sub_0071BFC0 (16 bytes)
namespace lift_0071BFC0 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071BFC0(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0xB90u);
}
} // namespace lift_006D9010
} // namespace lift_0071BFC0

// [0x0071C020] sub_0071C020 (16 bytes)
namespace lift_0071C020 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071C020(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0xC18u);
}
} // namespace lift_006D9010
} // namespace lift_0071C020

// [0x0071C080] sub_0071C080 (16 bytes)
namespace lift_0071C080 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071C080(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0xD28u);
}
} // namespace lift_006D9010
} // namespace lift_0071C080

// [0x0071C100] sub_0071C100 (16 bytes)
namespace lift_0071C100 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071C100(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0x2F8u);
}
} // namespace lift_006D9010
} // namespace lift_0071C100

// [0x0071C3D0] sub_0071C3D0 (16 bytes)
namespace lift_0071C3D0 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071C3D0(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0x1520u);
}
} // namespace lift_006D9010
} // namespace lift_0071C3D0

// [0x0071C4A0] sub_0071C4A0 (16 bytes)
namespace lift_0071C4A0 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071C4A0(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0xFD0u);
}
} // namespace lift_006D9010
} // namespace lift_0071C4A0

// [0x0071C900] sub_0071C900 (16 bytes)
namespace lift_0071C900 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071C900(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0x1C08u);
}
} // namespace lift_006D9010
} // namespace lift_0071C900

// [0x0071C9D0] sub_0071C9D0 (16 bytes)
namespace lift_0071C9D0 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071C9D0(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0x1AF8u);
}
} // namespace lift_006D9010
} // namespace lift_0071C9D0

// [0x0071CA00] sub_0071CA00 (16 bytes)
namespace lift_0071CA00 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071CA00(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x0Cu);
    return *reinterpret_cast<double*>(inner + 0x1A70u);
}
} // namespace lift_006D9010
} // namespace lift_0071CA00

// [0x0071DEA0] sub_0071DEA0 (16 bytes)
namespace lift_0071DEA0 {
// @name GetInnerDouble
// @summary Auto-lifted identical-shape clone of 0x006D9010 (Unknown::GetInnerDouble).
namespace lift_006D9010 {
// @name GetInnerDouble
// @summary Returns the double at +0x1E8 of the object pointed to by this+0x0C (thiscall, no stack args, result in st0).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1E8 double field_0x1E8
double fn_0071DEA0(uint32_t self) {
    uint32_t inner = *reinterpret_cast<uint32_t*>(self + 0x10u);
    return *reinterpret_cast<double*>(inner + 0x160u);
}
} // namespace lift_006D9010
} // namespace lift_0071DEA0

// [0x00715570] sub_00715570 (16 bytes)
namespace lift_00715570 {
// @name GetIndirectUInt32At98
// @summary Auto-lifted identical-shape clone of 0x006DE3E0 (Unknown::GetIndirectUInt32At98).
namespace lift_006DE3E0 {
// @name GetIndirectUInt32At98
// @summary Loads the pointer at self+0x14 and returns the uint32 stored at that object's +0x98 offset.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x98 uint32_t field_0x98

extern uint32_t __fastcall fn_00715570(void* self) {
    // mov eax, [ecx + 0x14]; mov eax, [eax + 0x98]; ret
    void* inner = lift_field<void*>(self, 0x10);
    return lift_field<uint32_t>(inner, 0x160);
}
} // namespace lift_006DE3E0
} // namespace lift_00715570

// [0x0071B0F0] sub_0071B0F0 (16 bytes)
namespace lift_0071B0F0 {
// @name GetIndirectUInt32At98
// @summary Auto-lifted identical-shape clone of 0x006DE3E0 (Unknown::GetIndirectUInt32At98).
namespace lift_006DE3E0 {
// @name GetIndirectUInt32At98
// @summary Loads the pointer at self+0x14 and returns the uint32 stored at that object's +0x98 offset.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x98 uint32_t field_0x98

extern uint32_t __fastcall fn_0071B0F0(void* self) {
    // mov eax, [ecx + 0x14]; mov eax, [eax + 0x98]; ret
    void* inner = lift_field<void*>(self, 0xC);
    return lift_field<uint32_t>(inner, 0x1850);
}
} // namespace lift_006DE3E0
} // namespace lift_0071B0F0

// [0x0071B4F0] sub_0071B4F0 (16 bytes)
namespace lift_0071B4F0 {
// @name GetIndirectUInt32At98
// @summary Auto-lifted identical-shape clone of 0x006DE3E0 (Unknown::GetIndirectUInt32At98).
namespace lift_006DE3E0 {
// @name GetIndirectUInt32At98
// @summary Loads the pointer at self+0x14 and returns the uint32 stored at that object's +0x98 offset.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x98 uint32_t field_0x98

extern uint32_t __fastcall fn_0071B4F0(void* self) {
    // mov eax, [ecx + 0x14]; mov eax, [eax + 0x98]; ret
    void* inner = lift_field<void*>(self, 0xC);
    return lift_field<uint32_t>(inner, 0x490);
}
} // namespace lift_006DE3E0
} // namespace lift_0071B4F0

// [0x0071B6C0] sub_0071B6C0 (16 bytes)
namespace lift_0071B6C0 {
// @name GetIndirectUInt32At98
// @summary Auto-lifted identical-shape clone of 0x006DE3E0 (Unknown::GetIndirectUInt32At98).
namespace lift_006DE3E0 {
// @name GetIndirectUInt32At98
// @summary Loads the pointer at self+0x14 and returns the uint32 stored at that object's +0x98 offset.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x98 uint32_t field_0x98

extern uint32_t __fastcall fn_0071B6C0(void* self) {
    // mov eax, [ecx + 0x14]; mov eax, [eax + 0x98]; ret
    void* inner = lift_field<void*>(self, 0xC);
    return lift_field<uint32_t>(inner, 0x380);
}
} // namespace lift_006DE3E0
} // namespace lift_0071B6C0

// [0x0071BF90] sub_0071BF90 (16 bytes)
namespace lift_0071BF90 {
// @name GetIndirectUInt32At98
// @summary Auto-lifted identical-shape clone of 0x006DE3E0 (Unknown::GetIndirectUInt32At98).
namespace lift_006DE3E0 {
// @name GetIndirectUInt32At98
// @summary Loads the pointer at self+0x14 and returns the uint32 stored at that object's +0x98 offset.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x98 uint32_t field_0x98

extern uint32_t __fastcall fn_0071BF90(void* self) {
    // mov eax, [ecx + 0x14]; mov eax, [eax + 0x98]; ret
    void* inner = lift_field<void*>(self, 0xC);
    return lift_field<uint32_t>(inner, 0xDB0);
}
} // namespace lift_006DE3E0
} // namespace lift_0071BF90

// [0x0071BFA0] sub_0071BFA0 (16 bytes)
namespace lift_0071BFA0 {
// @name GetIndirectUInt32At98
// @summary Auto-lifted identical-shape clone of 0x006DE3E0 (Unknown::GetIndirectUInt32At98).
namespace lift_006DE3E0 {
// @name GetIndirectUInt32At98
// @summary Loads the pointer at self+0x14 and returns the uint32 stored at that object's +0x98 offset.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x98 uint32_t field_0x98

extern uint32_t __fastcall fn_0071BFA0(void* self) {
    // mov eax, [ecx + 0x14]; mov eax, [eax + 0x98]; ret
    void* inner = lift_field<void*>(self, 0xC);
    return lift_field<uint32_t>(inner, 0x408);
}
} // namespace lift_006DE3E0
} // namespace lift_0071BFA0

// [0x0071C360] sub_0071C360 (16 bytes)
namespace lift_0071C360 {
// @name GetIndirectUInt32At98
// @summary Auto-lifted identical-shape clone of 0x006DE3E0 (Unknown::GetIndirectUInt32At98).
namespace lift_006DE3E0 {
// @name GetIndirectUInt32At98
// @summary Loads the pointer at self+0x14 and returns the uint32 stored at that object's +0x98 offset.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x98 uint32_t field_0x98

extern uint32_t __fastcall fn_0071C360(void* self) {
    // mov eax, [ecx + 0x14]; mov eax, [eax + 0x98]; ret
    void* inner = lift_field<void*>(self, 0xC);
    return lift_field<uint32_t>(inner, 0xF48);
}
} // namespace lift_006DE3E0
} // namespace lift_0071C360

// [0x0071C380] sub_0071C380 (16 bytes)
namespace lift_0071C380 {
// @name GetIndirectUInt32At98
// @summary Auto-lifted identical-shape clone of 0x006DE3E0 (Unknown::GetIndirectUInt32At98).
namespace lift_006DE3E0 {
// @name GetIndirectUInt32At98
// @summary Loads the pointer at self+0x14 and returns the uint32 stored at that object's +0x98 offset.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x98 uint32_t field_0x98

extern uint32_t __fastcall fn_0071C380(void* self) {
    // mov eax, [ecx + 0x14]; mov eax, [eax + 0x98]; ret
    void* inner = lift_field<void*>(self, 0xC);
    return lift_field<uint32_t>(inner, 0x1498);
}
} // namespace lift_006DE3E0
} // namespace lift_0071C380

// [0x0071C4C0] sub_0071C4C0 (16 bytes)
namespace lift_0071C4C0 {
// @name GetIndirectUInt32At98
// @summary Auto-lifted identical-shape clone of 0x006DE3E0 (Unknown::GetIndirectUInt32At98).
namespace lift_006DE3E0 {
// @name GetIndirectUInt32At98
// @summary Loads the pointer at self+0x14 and returns the uint32 stored at that object's +0x98 offset.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x98 uint32_t field_0x98

extern uint32_t __fastcall fn_0071C4C0(void* self) {
    // mov eax, [ecx + 0x14]; mov eax, [eax + 0x98]; ret
    void* inner = lift_field<void*>(self, 0xC);
    return lift_field<uint32_t>(inner, 0x1058);
}
} // namespace lift_006DE3E0
} // namespace lift_0071C4C0

// [0x0071C600] sub_0071C600 (16 bytes)
namespace lift_0071C600 {
// @name GetIndirectUInt32At98
// @summary Auto-lifted identical-shape clone of 0x006DE3E0 (Unknown::GetIndirectUInt32At98).
namespace lift_006DE3E0 {
// @name GetIndirectUInt32At98
// @summary Loads the pointer at self+0x14 and returns the uint32 stored at that object's +0x98 offset.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x98 uint32_t field_0x98

extern uint32_t __fastcall fn_0071C600(void* self) {
    // mov eax, [ecx + 0x14]; mov eax, [eax + 0x98]; ret
    void* inner = lift_field<void*>(self, 0xC);
    return lift_field<uint32_t>(inner, 0x16B8);
}
} // namespace lift_006DE3E0
} // namespace lift_0071C600

// [0x0071C940] sub_0071C940 (16 bytes)
namespace lift_0071C940 {
// @name GetIndirectUInt32At98
// @summary Auto-lifted identical-shape clone of 0x006DE3E0 (Unknown::GetIndirectUInt32At98).
namespace lift_006DE3E0 {
// @name GetIndirectUInt32At98
// @summary Loads the pointer at self+0x14 and returns the uint32 stored at that object's +0x98 offset.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x98 uint32_t field_0x98

extern uint32_t __fastcall fn_0071C940(void* self) {
    // mov eax, [ecx + 0x14]; mov eax, [eax + 0x98]; ret
    void* inner = lift_field<void*>(self, 0xC);
    return lift_field<uint32_t>(inner, 0x1D18);
}
} // namespace lift_006DE3E0
} // namespace lift_0071C940

// [0x0071C9A0] sub_0071C9A0 (16 bytes)
namespace lift_0071C9A0 {
// @name GetIndirectUInt32At98
// @summary Auto-lifted identical-shape clone of 0x006DE3E0 (Unknown::GetIndirectUInt32At98).
namespace lift_006DE3E0 {
// @name GetIndirectUInt32At98
// @summary Loads the pointer at self+0x14 and returns the uint32 stored at that object's +0x98 offset.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x98 uint32_t field_0x98

extern uint32_t __fastcall fn_0071C9A0(void* self) {
    // mov eax, [ecx + 0x14]; mov eax, [eax + 0x98]; ret
    void* inner = lift_field<void*>(self, 0xC);
    return lift_field<uint32_t>(inner, 0x19E8);
}
} // namespace lift_006DE3E0
} // namespace lift_0071C9A0

// [0x007110B0]
namespace lift_007110B0 {
// @name isNotDoubleQuote
// @summary Returns 1 if the given byte is not a double-quote character (0x22), 0 otherwise.

uint8_t __stdcall sub_007110B0(uint8_t ch) {
    return ch != 0x22 ? 1 : 0;
}
} // namespace lift_007110B0

// [0x0071F060] sub_0071F060 (16 bytes)
namespace lift_0071F060 {
// @name InitZeroAndDelegate
// @summary Auto-lifted identical-shape clone of 0x006F8AC0 (Unknown::InitZeroAndDelegate).
namespace lift_006F8AC0 {
// @name InitZeroAndDelegate
// @summary Zeroes the first dword of this and tail-calls fn_006B9960 on this + 4.
// @field Unknown +0x00 uint32_t field_0x00

extern void* ext_006D2160(void* ecx);

void* fn_0071F060(void* ecx) {
    *static_cast<uint32_t*>(ecx) = 10053548;
    return ext_006D2160(static_cast<uint8_t*>(ecx) + 8);
}
} // namespace lift_006F8AC0
} // namespace lift_0071F060

// [0x0071F100]
namespace lift_0071F100 {
// @name zeroTwoDwords
// @summary Zeroes the two dwords at offsets +0x00 and +0x04 of the object pointed to by ecx and returns that pointer in eax.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04

struct Unknown {
    uint32_t field_0x00;
    uint32_t field_0x04;
};

Unknown* zeroTwoDwords(Unknown* self) {
    self->field_0x00 = 0;
    self->field_0x04 = 0;
    return self;
}
} // namespace lift_0071F100

// [0x0071C520]
namespace lift_0071C520 {
// @name get_field_0x860_via_0xc
// @summary Reads a byte at offset 0x860 from the object pointed to by this+0x0c.
// @field Object +0x0c void* field_0x0c
uint8_t __thiscall sub_0071C520(void* self) {
    uint8_t* ptr = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x0c);
    return ptr[0x860];
}
} // namespace lift_0071C520

// [0x0071C960] sub_0071C960 (16 bytes)
namespace lift_0071C960 {
// @name getSubObjectByteField0x1C90
// @summary Returns the byte at +0x1C90 of the object pointed to by self+0x0C.
// @field Unknown +0x0C void* field_0x0C
uint8_t fn_0071C960(void* self) {
    void* sub = lift_field<void*>(self, 0x0C);
    return lift_field<uint8_t>(sub, 0x1C90);
}
} // namespace lift_0071C960

// [0x0071C970] sub_0071C970 (16 bytes)
namespace lift_0071C970 {
// @name getByteViaPtr0x0C_0x1960
// @summary Loads the pointer at self+0x0C and returns the byte at offset 0x1960 within the pointed-to object.
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_0071C970(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0x1960];
}
} // namespace lift_0071C970

// [0x0071C740] sub_0071C740 (16 bytes)
namespace lift_0071C740 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C970 (Unknown::getByteViaPtr0x0C_0x1960).
namespace lift_0071C970 {
// @name getByteViaPtr0x0C_0x1960
// @summary Loads the pointer at self+0x0C and returns the byte at offset 0x1960 within the pointed-to object.
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_0071C740(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0x6B0];
}
} // namespace lift_0071C970
} // namespace lift_0071C740

// [0x0071C8D0] sub_0071C8D0 (16 bytes)
namespace lift_0071C8D0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C970 (Unknown::getByteViaPtr0x0C_0x1960).
namespace lift_0071C970 {
// @name getByteViaPtr0x0C_0x1960
// @summary Loads the pointer at self+0x0C and returns the byte at offset 0x1960 within the pointed-to object.
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_0071C8D0(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0x1B80];
}
} // namespace lift_0071C970
} // namespace lift_0071C8D0

// [0x007131C0] sub_007131C0 (22 bytes)
namespace lift_007131C0 {
// @name zeroPairAndReturnTrue
// @summary Stdcall (ret 4) helper: zeroes two consecutive 32-bit fields at +0x00 and +0x04 of the object whose pointer is passed on the stack, then returns 1 in al.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
extern uint8_t __stdcall fn_007131C0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0;
    lift_field<uint32_t>(self, 0x04) = 0;
    return 1;
}
} // namespace lift_007131C0

// [0x00715660] sub_00715660 (16 bytes)
namespace lift_00715660 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C8D0 (sub_0071C8D0).
namespace lift_0071C8D0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C970 (Unknown::getByteViaPtr0x0C_0x1960).
namespace lift_0071C970 {
// @name getByteViaPtr0x0C_0x1960
// @summary Loads the pointer at self+0x0C and returns the byte at offset 0x1960 within the pointed-to object.
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_00715660(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x10);
    return inner[0x310];
}
} // namespace lift_0071C970
} // namespace lift_0071C8D0
} // namespace lift_00715660

// [0x0071B910] sub_0071B910 (16 bytes)
namespace lift_0071B910 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C8D0 (sub_0071C8D0).
namespace lift_0071C8D0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C970 (Unknown::getByteViaPtr0x0C_0x1960).
namespace lift_0071C970 {
// @name getByteViaPtr0x0C_0x1960
// @summary Loads the pointer at self+0x0C and returns the byte at offset 0x1960 within the pointed-to object.
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_0071B910(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0x1168];
}
} // namespace lift_0071C970
} // namespace lift_0071C8D0
} // namespace lift_0071B910

// [0x0071C3A0] sub_0071C3A0 (16 bytes)
namespace lift_0071C3A0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C8D0 (sub_0071C8D0).
namespace lift_0071C8D0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C970 (Unknown::getByteViaPtr0x0C_0x1960).
namespace lift_0071C970 {
// @name getByteViaPtr0x0C_0x1960
// @summary Loads the pointer at self+0x0C and returns the byte at offset 0x1960 within the pointed-to object.
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_0071C3A0(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0x15A8];
}
} // namespace lift_0071C970
} // namespace lift_0071C8D0
} // namespace lift_0071C3A0

// [0x0071C4E0] sub_0071C4E0 (16 bytes)
namespace lift_0071C4E0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C8D0 (sub_0071C8D0).
namespace lift_0071C8D0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C970 (Unknown::getByteViaPtr0x0C_0x1960).
namespace lift_0071C970 {
// @name getByteViaPtr0x0C_0x1960
// @summary Loads the pointer at self+0x0C and returns the byte at offset 0x1960 within the pointed-to object.
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_0071C4E0(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0x10E0];
}
} // namespace lift_0071C970
} // namespace lift_0071C8D0
} // namespace lift_0071C4E0

// [0x0071C500] sub_0071C500 (16 bytes)
namespace lift_0071C500 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C8D0 (sub_0071C8D0).
namespace lift_0071C8D0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C970 (Unknown::getByteViaPtr0x0C_0x1960).
namespace lift_0071C970 {
// @name getByteViaPtr0x0C_0x1960
// @summary Loads the pointer at self+0x0C and returns the byte at offset 0x1960 within the pointed-to object.
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_0071C500(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0xEC0];
}
} // namespace lift_0071C970
} // namespace lift_0071C8D0
} // namespace lift_0071C500

// [0x0071C530] sub_0071C530 (16 bytes)
namespace lift_0071C530 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C8D0 (sub_0071C8D0).
namespace lift_0071C8D0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C970 (Unknown::getByteViaPtr0x0C_0x1960).
namespace lift_0071C970 {
// @name getByteViaPtr0x0C_0x1960
// @summary Loads the pointer at self+0x0C and returns the byte at offset 0x1960 within the pointed-to object.
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_0071C530(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0x970];
}
} // namespace lift_0071C970
} // namespace lift_0071C8D0
} // namespace lift_0071C530

// [0x0071C560] sub_0071C560 (16 bytes)
namespace lift_0071C560 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C8D0 (sub_0071C8D0).
namespace lift_0071C8D0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C970 (Unknown::getByteViaPtr0x0C_0x1960).
namespace lift_0071C970 {
// @name getByteViaPtr0x0C_0x1960
// @summary Loads the pointer at self+0x0C and returns the byte at offset 0x1960 within the pointed-to object.
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_0071C560(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0x7D8];
}
} // namespace lift_0071C970
} // namespace lift_0071C8D0
} // namespace lift_0071C560

// [0x0071C5A0] sub_0071C5A0 (16 bytes)
namespace lift_0071C5A0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C8D0 (sub_0071C8D0).
namespace lift_0071C8D0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C970 (Unknown::getByteViaPtr0x0C_0x1960).
namespace lift_0071C970 {
// @name getByteViaPtr0x0C_0x1960
// @summary Loads the pointer at self+0x0C and returns the byte at offset 0x1960 within the pointed-to object.
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_0071C5A0(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0x9F8];
}
} // namespace lift_0071C970
} // namespace lift_0071C8D0
} // namespace lift_0071C5A0

// [0x0071C5C0] sub_0071C5C0 (16 bytes)
namespace lift_0071C5C0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C8D0 (sub_0071C8D0).
namespace lift_0071C8D0 {
// @name getByteViaPtr0x0C_0x1960
// @summary Auto-lifted identical-shape clone of 0x0071C970 (Unknown::getByteViaPtr0x0C_0x1960).
namespace lift_0071C970 {
// @name getByteViaPtr0x0C_0x1960
// @summary Loads the pointer at self+0x0C and returns the byte at offset 0x1960 within the pointed-to object.
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x1960 uint8_t field_0x1960
uint8_t __thiscall fn_0071C5C0(uint8_t* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(self + 0x0C);
    return inner[0x1630];
}
} // namespace lift_0071C970
} // namespace lift_0071C8D0
} // namespace lift_0071C5C0

// [0x007101E0] sub_007101E0 (11 bytes)
namespace lift_007101E0 {
// @name CallVtableSlot4OnField0xF4
// @class (none; object type not recovered)
// @summary Tail-calls vtable slot 4 (+0x10) of the object stored at this+0xF4; returns its result.
// @field Unknown +0xF4 void* field_0xf4
// Original asm: mov ecx,[ecx+0xf4]; mov eax,[ecx]; jmp [eax+0x10]
// Thiscall on the sub-object (ecx = sub-object); the callee's return value in eax is passed through.
typedef DWORD(__thiscall* SubObjectSlot4Fn)(void* self);

DWORD fn_007101E0(void* self) {
    void* sub = lift_field<void*>(self, 0xF4);
    void** vtbl = *reinterpret_cast<void***>(sub);
    SubObjectSlot4Fn target = reinterpret_cast<SubObjectSlot4Fn>(vtbl[4]);
    return target(sub);
}
} // namespace lift_007101E0

// [0x007129A0]
namespace lift_007129A0 {
// @name getFields84And80
// @summary Reads 32-bit fields at +0x84 and +0x80 into two output pointers
// @field Self +0x80 uint32_t field_0x80
// @field Self +0x84 uint32_t field_0x84
void __thiscall sub_007129A0(void* self, uint32_t* out84, uint32_t* out80) {
    *out84 = lift_field<uint32_t>(self, 0x84);
    *out80 = lift_field<uint32_t>(self, 0x80);
}
} // namespace lift_007129A0

// [0x0071FC20]
namespace lift_0071FC20 {
extern uint32_t mem_00B5FFC0;

// @name setGlobal00B5FFC0
// @summary Stores the 32-bit argument into mem_00B5FFC0 and returns it.
uint32_t sub_0071FC20(uint32_t value) {
    mem_00B5FFC0 = value;
    return value;
}
} // namespace lift_0071FC20
