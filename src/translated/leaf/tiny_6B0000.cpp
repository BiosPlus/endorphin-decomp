// Translated C++20 unit: src/translated/leaf/tiny_6B0000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>

extern "C" int mem_00991168;
extern "C" int mem_009911A4;

// @name GWCPropertyLook::initVtable
// @summary Stores address of mem_00991168 into field at offset +0x0.
extern "C" void __fastcall fn_006B0050(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00991168;
}
extern "C" int mem_009914A0; // "$aj"
extern "C" int mem_00991564;

// @name GWCDynCategoryItem::~GWCDynCategoryItem
// @summary Destructor tail-call: restores vtable mem_009911A4 and tail-calls base destructor sub_006B06A0.
extern "C" void __fastcall fn_006B02C0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_009911A4;
    ext_006B06A0(self);
}
extern "C" int mem_009916A8;
extern "C" int mem_0099090C; // " zj"
extern "C" int mem_00991768;

// @name getGlobalPtr_009914A0
// @summary Returns address of global mem_009914A0.
extern "C" void* __cdecl fn_006B1190(void) {
    return &mem_009914A0;
}
extern "C" int mem_00991784;
extern "C" int mem_009917A0;
extern "C" int mem_009917BC;
extern "C" int mem_009917D8;
extern "C" int mem_009917F4;
extern "C" int mem_00991810;
extern "C" int mem_00991830;
extern "C" int mem_00991974;

// @name GWCToolTipCtrl::~GWCToolTipCtrl
// @summary Destructor tail-call: restores vtable mem_00991564 and tail-calls base destructor thunk_MFC80_ord_753.
extern "C" void __fastcall fn_006B16C0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00991564;
    ext_006A601C(self);
}
extern "C" int mem_009919BC; // " <k"

// @name getGlobalPtr_009916A8
// @summary Returns address of global mem_009916A8.
extern "C" void* __cdecl fn_006B1810(void) {
    return &mem_009916A8;
}
extern "C" int mem_009919EC; // " =k"
extern "C" int mem_00991A14; // " Ak"
extern "C" int mem_00991A38; // "`Dk"
extern "C" int mem_00991A6C;

// @name GWCPropertiesFactory::initVtable
// @summary Stores address of mem_0099090C into field at offset +0x0.
extern "C" void __fastcall fn_006B19C0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_0099090C;
}
extern "C" int mem_00991BA8; // "$aj"
extern "C" int mem_00991DA0; // "$aj"
extern "C" int mem_00991E54;

// @name GWCPropertyCheckboxFeel::~GWCPropertyCheckboxFeel
// @summary Destructor tail-call: restores vtable mem_00991768 and tail-calls base destructor sub_006B0C60.
extern "C" void __fastcall fn_006B1AC0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00991768;
    ext_006B0C60(self);
}
extern "C" int mem_00991F94; // "$aj"
extern "C" int mem_0099216C; // "$aj"
extern "C" int mem_00992540; // "$aj"
extern "C" int mem_00992780; // "$aj"
extern "C" int mem_00992A88;
extern "C" int mem_00992C4C; // "$aj"
extern "C" int mem_00992CBC; // "ldj"

// @name GWCPropertyHotKeyFeel::~GWCPropertyHotKeyFeel
// @summary Destructor tail-call: restores vtable mem_00991784 and tail-calls base destructor sub_006B0C60.
extern "C" void __fastcall fn_006B1C20(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00991784;
    ext_006B0C60(self);
}
extern "C" int mem_00992F5C;
extern "C" int mem_00992FC8; // "$aj"
extern "C" int mem_0099304C; // "ldj"

// @name GWCPropertyDateTimeFeel::~GWCPropertyDateTimeFeel
// @summary Destructor tail-call: restores vtable mem_009917A0 and tail-calls base destructor sub_006B0C60.
extern "C" void __fastcall fn_006B1E80(void* self) {
    lift_field<void*>(self, 0x0) = &mem_009917A0;
    ext_006B0C60(self);
}

// @name GWCPropertyFontFeel::~GWCPropertyFontFeel
// @summary Destructor tail-call: restores vtable mem_009917BC and tail-calls base destructor sub_006B0C60.
extern "C" void __fastcall fn_006B20C0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_009917BC;
    ext_006B0C60(self);
}

// [0x006B2270] sub_006B2270 (11 bytes)
// @name GWCPropertyButtonFeel::~GWCPropertyButtonFeel
// @class GWCPropertyButtonFeel
// @summary Destructor tail-call: restores vtable mem_009917D8 and tail-calls base destructor sub_006B0C60.
extern "C" void __fastcall fn_006B2270(void* self) {
    lift_field<void*>(self, 0x0) = &mem_009917D8;
    ext_006B0C60(self);
}

// [0x006B2420] sub_006B2420 (11 bytes)
// @name GWCPropertySpinEditFeel::~GWCPropertySpinEditFeel
// @class GWCPropertySpinEditFeel
// @summary Destructor tail-call: restores vtable mem_009917F4 and tail-calls base destructor sub_006B0C60.
extern "C" void __fastcall fn_006B2420(void* self) {
    lift_field<void*>(self, 0x0) = &mem_009917F4;
    ext_006B0C60(self);
}

// [0x006B25B0] sub_006B25B0 (11 bytes)
// @name GWCPropertyEditFeel::~GWCPropertyEditFeel
// @class GWCPropertyEditFeel
// @summary Destructor tail-call: restores vtable mem_00991810 and tail-calls base destructor sub_006B0C60.
extern "C" void __fastcall fn_006B25B0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00991810;
    ext_006B0C60(self);
}

// [0x006B2930] sub_006B2930 (11 bytes)
// @name GWCPropertyListFeel::~GWCPropertyListFeel
// @class GWCPropertyListFeel
// @summary Destructor tail-call: restores vtable mem_00991830 and tail-calls base destructor sub_006B0C60.
extern "C" void __fastcall fn_006B2930(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00991830;
    ext_006B0C60(self);
}

// [0x006B3350] sub_006B3350 (11 bytes)
// @name GWCSubCategoryItem::~GWCSubCategoryItem
// @class GWCSubCategoryItem
// @summary Destructor tail-call: restores vtable mem_00991974 and tail-calls base destructor sub_006AF490.
extern "C" void __fastcall fn_006B3350(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00991974;
    ext_006AF490(self);
}

// [0x006B3AB0] sub_006B3AB0 (11 bytes)
// @name GWCRGBPropertyValue::~GWCRGBPropertyValue
// @class GWCRGBPropertyValue
// @summary Destructor tail-call: restores vtable mem_009919BC and tail-calls base destructor sub_006AEB40.
extern "C" void __fastcall fn_006B3AB0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_009919BC;
    ext_006AEB40(self);
}

// [0x006B3CB0] sub_006B3CB0 (11 bytes)
// @name GWCHotKeyPropertyValue::~GWCHotKeyPropertyValue
// @class GWCHotKeyPropertyValue
// @summary Destructor tail-call: restores vtable mem_009919EC and tail-calls base destructor sub_006AEB40.
extern "C" void __fastcall fn_006B3CB0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_009919EC;
    ext_006AEB40(self);
}

// [0x006B4080] sub_006B4080 (11 bytes)
// @name GWCDateTimePropertyValue::~GWCDateTimePropertyValue
// @class GWCDateTimePropertyValue
// @summary Destructor tail-call: restores vtable mem_00991A14 and tail-calls base destructor sub_006AEB40.
extern "C" void __fastcall fn_006B4080(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00991A14;
    ext_006AEB40(self);
}

// [0x006B4420] sub_006B4420 (11 bytes)
// @name GWCFontPropertyValue::~GWCFontPropertyValue
// @class GWCFontPropertyValue
// @summary Destructor tail-call: restores vtable mem_00991A38 and tail-calls base destructor sub_006AEB40.
extern "C" void __fastcall fn_006B4420(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00991A38;
    ext_006AEB40(self);
}

// [0x006B4860] sub_006B4860 (11 bytes)
// @name GWCPropInPlaceCheckBox::~GWCPropInPlaceCheckBox
// @class GWCPropInPlaceCheckBox
// @summary Destructor tail-call: restores vtable mem_00991A6C and tail-calls base destructor thunk_MFC80_ord_760.
extern "C" void __fastcall fn_006B4860(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00991A6C;
    ext_006A6310(self);
}

// [0x006B4C00] sub_006B4C00 (6 bytes)
// @name getGlobalPtr_00991BA8
// @summary Returns address of global mem_00991BA8.
extern "C" void* __cdecl fn_006B4C00(void) {
    return &mem_00991BA8;
}

// [0x006B4E00] sub_006B4E00 (6 bytes)
// @name getGlobalPtr_00991DA0
// @summary Returns address of global mem_00991DA0.
extern "C" void* __cdecl fn_006B4E00(void) {
    return &mem_00991DA0;
}

// [0x006B4E20] sub_006B4E20 (11 bytes)
// @name GWCPropInPlaceDateTime::~GWCPropInPlaceDateTime
// @class GWCPropInPlaceDateTime
// @summary Destructor tail-call: restores vtable mem_00991E54 and tail-calls base destructor thunk_MFC80_ord_599.
extern "C" void __fastcall fn_006B4E20(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00991E54;
    ext_008727C0(self);
}

// [0x006B4F80] sub_006B4F80 (6 bytes)
// @name getGlobalPtr_00991F94
// @summary Returns address of global mem_00991F94.
extern "C" void* __cdecl fn_006B4F80(void) {
    return &mem_00991F94;
}

// [0x006B6050] sub_006B6050 (6 bytes)
// @name getGlobalPtr_0099216C
// @summary Returns address of global mem_0099216C.
extern "C" void* __cdecl fn_006B6050(void) {
    return &mem_0099216C;
}

// [0x006B6260] sub_006B6260 (11 bytes)
// @name thisAdjustor_0x120_thunk_MFC80_ord_1280
// @summary This-adjustor thunk: adjusts `this` by +0x120 and tail-calls thunk_MFC80_ord_1280.
extern "C" void __fastcall fn_006B6260(void* self) {
    ext_006A5FFE(static_cast<char*>(self) + 0x120, static_cast<void*>(nullptr));
}

// [0x006B6960] sub_006B6960 (6 bytes)
// @name getGlobalPtr_00992540
// @summary Returns address of global mem_00992540.
extern "C" void* __cdecl fn_006B6960(void) {
    return &mem_00992540;
}

// [0x006B6980] sub_006B6980 (8 bytes)
// @name thisAdjustor_0x58_thunk_MFC80_ord_1280
// @summary This-adjustor thunk: adjusts `this` by +0x58 and tail-calls thunk_MFC80_ord_1280.
extern "C" void __fastcall fn_006B6980(void* self) {
    ext_006A5FFE(static_cast<char*>(self) + 0x58, static_cast<void*>(nullptr));
}

// [0x006B7B70] sub_006B7B70 (6 bytes)
// @name getGlobalPtr_00992780
// @summary Returns address of global mem_00992780.
extern "C" void* __cdecl fn_006B7B70(void) {
    return &mem_00992780;
}

// [0x006B7DE0] sub_006B7DE0 (11 bytes)
// @name thisAdjustor_0x88_setTargetAndCacheProps
// @summary This-adjustor thunk: adjusts `this` by +0x88 and tail-calls sub_006B84A0.
extern "C" void __fastcall fn_006B7DE0(void* self) {
    ext_006B84A0(static_cast<char*>(self) + 0x88, static_cast<void*>(nullptr), static_cast<uint32_t>(0));
}

// [0x006B81C0] sub_006B81C0 (6 bytes)
// @name getGlobalPtr_00992A88
// @summary Returns address of global mem_00992A88.
extern "C" void* __cdecl fn_006B81C0(void) {
    return &mem_00992A88;
}

// [0x006B8450] sub_006B8450 (6 bytes)
// @name getGlobalPtr_00992C4C
// @summary Returns address of global mem_00992C4C.
extern "C" void* __cdecl fn_006B8450(void) {
    return &mem_00992C4C;
}

// [0x006B85F0] sub_006B85F0 (11 bytes)
// @name NMCAutoCompleteList::~NMCAutoCompleteList
// @class NMCAutoCompleteList
// @summary Destructor tail-call: restores vtable mem_00992CBC and tail-calls base destructor sub_006B95D0.
extern "C" void __fastcall fn_006B85F0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00992CBC;
    ext_006B95D0(self);
}

// [0x006B8CC0] sub_006B8CC0 (6 bytes)
// @name getGlobalPtr_00992F5C
// @summary Returns address of global mem_00992F5C.
extern "C" void* __cdecl fn_006B8CC0(void) {
    return &mem_00992F5C;
}

// [0x006B95B0] sub_006B95B0 (6 bytes)
// @name getGlobalPtr_00992FC8
// @summary Returns address of global mem_00992FC8.
extern "C" void* __cdecl fn_006B95B0(void) {
    return &mem_00992FC8;
}

// [0x006B95D0] sub_006B95D0 (11 bytes)
// @name CFontStyleListBox::~CFontStyleListBox
// @class CFontStyleListBox
// @summary Destructor tail-call: restores vtable mem_0099304C and tail-calls base destructor thunk_MFC80_ord_657.
extern "C" void __fastcall fn_006B95D0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_0099304C;
    ext_006A64A2(self);
}

// [0x006B99C0] sub_006B99C0 (16 bytes)
// @name getField_0x4
// @summary Getter returning int32_t field at offset +0x4.
extern "C" int32_t __fastcall fn_006B99C0(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x4));
}

// [0x006B9D70] sub_006B9D70 (16 bytes)
// @name FbxImporter::thunk_detachAndRelease
// @class FbxImporter
// @summary Pure jump thunk forwarding to sub_006B9970.
extern "C" void fn_006B9D70(void) {
    ext_006B9970(static_cast<void*>(nullptr));
}

// [0x006BAC00] sub_006BAC00 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_006BAC20 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006BAC00(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006BAC20(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006BADB0] sub_006BADB0 (8 bytes)
// @name thisAdjustor_0x4
// @summary This-adjustor thunk: adjusts `this` by +0x4 and tail-calls sub_006E6340.
extern "C" int32_t __fastcall fn_006BADB0(void* self) {
    return ext_006E6340(static_cast<char*>(self) + 0x4);
}

// [0x006BAF70] sub_006BAF70 (16 bytes)
// @name thisAdjustor_0x4
// @summary This-adjustor thunk: adjusts `this` by +0x4 and tail-calls sub_006C9330.
extern "C" const char* __fastcall fn_006BAF70(void* self) {
    return ext_006C9330(static_cast<char*>(self) + 0x4);
}

// [0x006BB0B0] sub_006BB0B0 (16 bytes)
// @name getField_0x9C
// @summary Getter returning int32_t field at offset +0x9C.
extern "C" int32_t __fastcall fn_006BB0B0(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x9C));
}

// [0x006BB520] sub_006BB520 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_006BB540 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006BB520(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006BB540(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006BC370] sub_006BC370 (16 bytes)
// @name forwardMember_0x4
// @summary Member forwarding thunk: loads subobject pointer at +0x4 and tail-calls sub_006E7460.
extern "C" int32_t __fastcall fn_006BC370(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x4);
    return ext_006E7460(delegate_obj);
}

// [0x006BC380] sub_006BC380 (16 bytes)
// @name getField_0x8
// @summary Getter returning int32_t field at offset +0x8.
extern "C" int32_t __fastcall fn_006BC380(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x8));
}

// [0x006BC390] sub_006BC390 (16 bytes)
// @name forwardMember_0x4
// @summary Member forwarding thunk: loads subobject pointer at +0x4 and tail-calls sub_006E9420.
extern "C" int32_t __fastcall fn_006BC390(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x4);
    return ext_006E9420(delegate_obj);
}

// [0x006BC600] sub_006BC600 (16 bytes)
// @name getField_0x3C
// @summary Getter returning int32_t field at offset +0x3C.
extern "C" int32_t __fastcall fn_006BC600(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x3C));
}

// [0x006BC730] sub_006BC730 (16 bytes)
// @name getField_0x54
// @summary Getter returning int32_t field at offset +0x54.
extern "C" int32_t __fastcall fn_006BC730(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x54));
}

// [0x006BC7B0] sub_006BC7B0 (16 bytes)
// @name getField_0xDC
// @summary Getter returning int32_t field at offset +0xDC.
extern "C" int32_t __fastcall fn_006BC7B0(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0xDC));
}

// [0x006BC7C0] sub_006BC7C0 (16 bytes)
// @name setField_0xDC
// @summary Setter storing int32_t argument into field at offset +0xDC.
extern "C" void __fastcall fn_006BC7C0(void* self, int edx_unused, int32_t value) {
    (void)edx_unused;
    lift_field<int32_t>(self, 0xDC) = value;
}

// [0x006BC7D0] sub_006BC7D0 (16 bytes)
// @name getField_0x6C
// @summary Getter returning int32_t field at offset +0x6C.
extern "C" int32_t __fastcall fn_006BC7D0(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x6C));
}

// [0x006BC7E0] sub_006BC7E0 (16 bytes)
// @name getField_0x70
// @summary Getter returning int32_t field at offset +0x70.
extern "C" int32_t __fastcall fn_006BC7E0(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x70));
}

// [0x006BC7F0] sub_006BC7F0 (16 bytes)
// @name getField_0x74
// @summary Getter returning int32_t field at offset +0x74.
extern "C" int32_t __fastcall fn_006BC7F0(void* self) {
    return static_cast<int32_t>(lift_field<int32_t>(self, 0x74));
}

// [0x006B0040]
namespace lift_006B0040 {
extern uint32_t mem_00991188;

// @name initVtable_006B0040
// @class GWCPropertyCheckboxLook
// @summary Sets the object's vtable pointer at +0x00 to 0x00991188 and returns this.
// @field Object +0x00 uint32_t vptr
void* __thiscall sub_006B0040(void* self) {
    *reinterpret_cast<uint32_t*>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00991188));
    return self;
}
} // namespace lift_006B0040

// [0x006B1830]
namespace lift_006B1830 {
// @name GWCHotKeyPropertiesFactory::initVtable
// @class GWCHotKeyPropertiesFactory
// @summary Sets the vftable pointer at +0x00 to 0x00991744 and returns this.
// @field unknown +0x00 uint32_t vftable


extern uint32_t mem_00991744;

void* __thiscall sub_006B1830(void* self) {
    *reinterpret_cast<uint32_t*>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00991744));
    return self;
}
} // namespace lift_006B1830

// [0x006B1900]
namespace lift_006B1900 {
// @name GWCDateTimePropertiesFactory::initVtable
// @class GWCDateTimePropertiesFactory
// @summary Sets the vtable pointer at offset 0x00 to 0x00991750 and returns this


extern uint8_t mem_00991750[];

void* __thiscall sub_006B1900(void* self) {
    *reinterpret_cast<uint32_t*>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00991750));
    return self;
}
} // namespace lift_006B1900

// [0x006B19B0]
namespace lift_006B19B0 {
// @name initVtable_006B19B0
// @class GWCFontPropertiesFactory
// @summary Initializes object vtable pointer to 0x0099175C and returns this
// @field Object +0x00 uint32_t vtable


extern uint32_t mem_0099175C;

void* __thiscall sub_006B19B0(void* self) {
    *reinterpret_cast<uint32_t*>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0099175C));
    return self;
}
} // namespace lift_006B19B0

// [0x006B98E0] sub_006B98E0 (10 bytes)
namespace lift_006B98E0 {
// @name call_InitAndReturnSelf
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).



extern uint8_t mem_00B5D268[];

extern void fn_006B98E0(void) {
    (void)mem_00B5D268;
    ext_006B9D10(static_cast<void*>(nullptr));
}
} // namespace lift_006B98E0

// [0x006B9900] sub_006B9900 (10 bytes)
namespace lift_006B9900 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).



extern uint8_t mem_00B5D268[];

extern void fn_006B9900(void) {
    (void)mem_00B5D268;
    ext_006B9D70(static_cast<void*>(nullptr));
}
} // namespace lift_006B9900

// [0x006B4090] sub_006B4090 (13 bytes)
namespace lift_006B4090 {
// @name RotateTool::vfunc_7
// @summary Auto-lifted identical-shape clone of 0x00546860 (RotateTool::vfunc_7).
// @class RotateTool
// @field RotateTool +0xA8 int32_t field_0xA8
int32_t fn_006B4090(void* self) {
    return lift_field<int32_t>(self, 0x4) == 210 ? 1 : 0;
}
} // namespace lift_006B4090

// [0x006B9910]
namespace lift_006B9910 {
// @name initObjectWithVtable
// @summary Zero-initializes two dword fields and sets the vtable pointer to mem_00B5D2B8.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08

extern uint32_t mem_00B5D2B8;

struct Unknown {
    uint32_t field_0x00;
    uint32_t field_0x04;
    uint32_t field_0x08;
};

void sub_006B9910(Unknown* ecx) {
    ecx->field_0x00 = (uint32_t)(uintptr_t)&mem_00B5D2B8;
    ecx->field_0x04 = 0;
    ecx->field_0x08 = 0;
}
} // namespace lift_006B9910

// [0x006B9940] sub_006B9940 (16 bytes)
namespace lift_006B9940 {
// @name IsNotTypeTag_B5D2BC
// @summary Returns 1 if the first dword of *this differs from the constant 0xB5D2BC (global mem_00B5D2BC), else 0.
// @field Unknown +0x00 uint32_t field_0x00

// Global at VA 0x00B5D2BC; only its address is compared, never its contents.
extern const uint8_t mem_00B5D2BC[];

namespace {
// Compared against the first dword of the object, as in the original `cmp edx, 0xb5d2bc`.
constexpr uint32_t kMem_00B5D2BC_VA = 0x00B5D2BCu;
}

// thiscall in the original: `this` arrives in ecx.
uint32_t fn_006B9940(void* self) {
    const uint32_t first = lift_field<uint32_t>(self, 0x00);
    return first != kMem_00B5D2BC_VA ? 1u : 0u;
}
} // namespace lift_006B9940

// [0x006B9950] sub_006B9950 (16 bytes)
namespace lift_006B9950 {
// @name RotateTool::initVtable
// @class RotateTool
// @summary Thiscall predicate: returns 1 if the DWORD at this+0x04 is zero, else 0.
// @field Unknown +0x04 uint32_t field_04
int fn_006B9950(void* self) {
    const uint32_t v = lift_field<uint32_t>(self, 0x04);
    return v == 0 ? 1 : 0;
}
} // namespace lift_006B9950

// [0x006BB750] sub_006BB750 (16 bytes)
namespace lift_006BB750 {
// @name StoreDwordThroughIndirectPtr
// @summary Loads the pointer stored at *self and writes the stack argument through it (*(*self) = value); stdcall, ret 4.
// @field (none) - no class instance; self is a pointer to a dword holding the target address, not a class object.
void fn_006BB750(uint32_t** self, uint32_t value) {
    uint32_t* target = *self;
    *target = value;
}
} // namespace lift_006BB750

// [0x006BB780]
namespace lift_006BB780 {
// @name SetPointeeWord4
// @summary Stores the stack argument into the dword at offset +4 of the object pointed to by self's first field (thiscall, callee pops 4 bytes).
// @field Unknown +0x00 void* field_0x00 (pointer to a sub-object; dereferenced to reach the target)
// @field Unknown (pointee) +0x04 uint32_t field_0x04 (written with the argument value)
void __thiscall fn_006BB780(void* self, uint32_t value) {
    void* target = lift_field<void*>(self, 0x00);
    lift_field<uint32_t>(target, 0x04) = value;
}
} // namespace lift_006BB780

// [0x006BB7B0] sub_006BB7B0 (16 bytes)
namespace lift_006BB7B0 {
// @name SetField08
// @summary Loads the pointer stored at this+0 and writes the single stack argument to its +0x08 slot.
// @field Unknown +0x08 DWORD field_0x08
void fn_006BB7B0(void* self, DWORD value) {
    void* target = lift_field<void*>(self, 0x00);
    lift_field<DWORD>(target, 0x08) = value;
}
} // namespace lift_006BB7B0

// [0x006BB820] sub_006BB820 (16 bytes)
namespace lift_006BB820 {
// @name GetVtableSlot24
// @summary Returns the pointer-sized word at vtable offset 0x24 (slot 9) of the object's vtable.
// @field <unknown> +0x00 void* field_0x00
uintptr_t fn_006BB820(void* self) {
    // mov eax, [ecx]        ; eax = this->vptr
    void* vptr = lift_field<void*>(self, 0x00);
    // mov eax, [eax + 0x24] ; eax = vptr[9]
    return lift_field<uintptr_t>(vptr, 0x24);
}
} // namespace lift_006BB820

// [0x006BB7D0] sub_006BB7D0 (16 bytes)
namespace lift_006BB7D0 {
// @name GetVtableSlot3
// @summary Returns the function pointer stored at vtable offset +0x0C (slot 3) of the object's vtable.
// @field Unknown +0x00 uint32_t vtable (vptr)
uint32_t fn_006BB7D0(void* self) {
    // mov eax, [ecx]        -> vtable = *(uint32_t*)self
    uint32_t vtable = lift_field<uint32_t>(self, 0x00);
    // mov eax, [eax + 0xc]  -> return *(uint32_t*)(vtable + 0x0C)
    void* vtable_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(vtable));
    return lift_field<uint32_t>(vtable_ptr, 0x0C);
}
} // namespace lift_006BB7D0

// [0x006BB7C0]
namespace lift_006BB7C0 {
// @name GetVtableSlot2
// @summary Returns the function pointer stored in vtable slot 2 (offset +0x08) of the object's vtable.
// @field Unknown +0x00 void** vtbl
void* fn_006BB7C0(void* self) {
    void** const* obj = static_cast<void** const*>(self);
    void** vtbl = *obj;
    return vtbl[2];
}
} // namespace lift_006BB7C0

// [0x006B0C60] sub_006B0C60 (23 bytes)
namespace lift_006B0C60 {
extern int mem_00991348;

// @name ReleaseOwnedChildVirtual
// @class GWCPropertyFeel
// @summary Installs this object's vtable, then calls virtual slot 1 (deleting-style, arg 1) on the child at +0x04 if non-null.
// @field <unknown> +0x00 void* vtable (set to &mem_00991348)
// @field <unknown> +0x04 void* field_0x04 (child object; slot 1 invoked with arg 1)
void fn_006B0C60(void* self) {
    // Store vtable pointer at offset 0.
    lift_field<uint32_t>(self, 0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00991348));

    // Load child at offset 4.
    void* child = lift_field<void*>(self, 4);
    if (child != nullptr) {
        // Virtual call: slot 1 of child's vtable, thiscall(child, 1).
        void** vtbl = *reinterpret_cast<void***>(child);
        using SlotFn = void(__thiscall*)(void*, int);
        auto fn = reinterpret_cast<SlotFn>(vtbl[1]);
        fn(child, 1);
    }
}
} // namespace lift_006B0C60

// [0x006B6990] sub_006B6990 (24 bytes)
namespace lift_006B6990 {
// @name SetValueClampedMin2
// @summary Stores the argument at this+0x64, raising it to 2 if it is below 2 (unsigned); returns 0.
// @field Unknown +0x64 uint32_t field_0x64

// Calling convention: __thiscall-style (this in ECX), one stack argument, `ret 8`.
// The second stack slot is popped by the callee but never read.
uint32_t fn_006B6990(void* self, uint32_t value, uint32_t /*unused*/) {
    uint32_t stored = value;
    if (stored < 2u) {
        stored = 2u;
    }
    lift_field<uint32_t>(self, 0x64) = stored;
    return 0u;
}
} // namespace lift_006B6990

// [0x006B0C40]
namespace lift_006B0C40 {
// @name GWCPropertyFeel::initVtable
// @class GWCPropertyFeel
// @summary Constructor that initializes vtable to 0x00991348, clears field_0x04, and stores arg0 at field_0x0c.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x0c uint32_t field_0x0c
uint32_t __thiscall sub_006B0C40(uint32_t self, uint32_t arg0) {
    *reinterpret_cast<uint32_t*>(self + 0x0) = 0x00991348u;
    *reinterpret_cast<uint32_t*>(self + 0x4) = 0u;
    *reinterpret_cast<uint32_t*>(self + 0xc) = arg0;
    return self;
}
} // namespace lift_006B0C40

// [0x006B7DC0]
namespace lift_006B7DC0 {
// @name unpackUint16Pair
// @summary Unpacks a 32-bit value into low and high 16-bit unsigned integers stored at +0x80 and +0x84
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 uint32_t field_0x84
void __thiscall sub_006B7DC0(uint8_t* self, uint32_t packed) {
    *reinterpret_cast<uint32_t*>(self + 0x80) = packed & 0xFFFFu;
    *reinterpret_cast<uint32_t*>(self + 0x84) = packed >> 16;
}
} // namespace lift_006B7DC0

// [0x006BC960] sub_006BC960 (16 bytes)
namespace lift_006BC960 {

// @name thisAdjustor_0x78
// @summary This-adjustor thunk: adjusts `this` by +0x78 and tail-calls sub_006E7460.
extern int32_t __fastcall fn_006BC960(void* self) {
    return ext_006E7460(static_cast<char*>(self) + 0x78);
}
} // namespace lift_006BC960

// [0x006B4FD0]
namespace lift_006B4FD0 {
// @name getEscapeNotHeldFlag
// @summary Calls GetKeyState(VK_ESCAPE) and returns 4 if the key is not down (high bit clear), else 0.

extern uint32_t mem_009255F4; // IAT slot for USER32!GetKeyState

using GetKeyState_fn = short(__stdcall*)(int);

uint32_t sub_006B4FD0() {
    // push 0x1b (VK_ESCAPE)
    // call [mem_009255F4]  -> GetKeyState
    auto getKeyState = reinterpret_cast<GetKeyState_fn>(mem_009255F4);
    uint16_t state = static_cast<uint16_t>(getKeyState(0x1b));

    // movzx eax, ax; xor eax, -1; shr eax, 0xd; and eax, 4
    uint32_t eax = static_cast<uint32_t>(state);
    eax ^= 0xFFFFFFFFu;
    eax >>= 0xd;
    eax &= 0x4u;
    return eax;
}
} // namespace lift_006B4FD0

// [0x006B8170] sub_006B8170 (24 bytes)
namespace lift_006B8170 {
// Known callee 0x006B7D90: CObjectBase::UpdateSubobjects (Calls the thunk on the embedded subobject at +0x88 (passing +0x74 as the argument), then invokes vtable slot 0 of the object at +0x1A4 if it is set.)
// Takes `self` in ECX in the original; the tail jump preserves it, so it is passed explicitly here.

// @name CObjectBase::UpdateSubobjectsIfReady
// @class CObjectBase
// @summary If the byte flag at +0x1A8 is set and the pointer at +0x1A4 is non-null, tail-calls UpdateSubobjects; otherwise returns.
// @field CObjectBase +0x1A4 uint32_t field_0x1A4 (non-zero check; tested as dword, used as a pointer by the callee)
// @field CObjectBase +0x1A8 uint8_t field_0x1A8 (enable flag)
void fn_006B8170(void* self) {
    const uint8_t flag = lift_field<uint8_t>(self, 0x1A8);
    if (flag == 0) {
        return;
    }
    const uint32_t target = lift_field<uint32_t>(self, 0x1A4);
    if (target == 0) {
        return;
    }
    ext_006B7D90(self);
}
} // namespace lift_006B8170

// [0x006B67E0] sub_006B67E0 (30 bytes)
namespace lift_006B67E0 {
// IAT slot for USER32!SendMessageA (rdata value 0x0062861A).
extern uint32_t mem_00925694;

// @name SendWindowMessage_006B67E0
// @summary Sends window message 0x46F (WM_USER-range) to the HWND stored at self+0x74 with two stack arguments as wParam/lParam; returns 0.
// @field field_0x74 uint32_t (HWND stored in the object; exact owning class unknown)
uint32_t fn_006B67E0(void* self, uint32_t wParam, uint32_t lParam) {
    using SendMessageAFn = uint32_t(__stdcall*)(uint32_t hWnd, uint32_t msg, uint32_t wp, uint32_t lp);

    const uint32_t hwnd = lift_field<uint32_t>(self, 0x74);
    auto send_message = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
    (void)send_message(hwnd, 0x46F, wParam, lParam);
    return 0; // xor eax, eax
}
} // namespace lift_006B67E0

// [0x006B6090] sub_006B6090 (18 bytes)
namespace lift_006B6090 {
// Known callee 0x006B5090: sub_006B5090_dtor (Destructor that resets vtables, deletes member at +0xd4, destroys member at +0x68, destroys member at +0x5c via MFC80_ord_1934, and calls base destructor MFC80_ord_760.)
extern int mem_009922BC;
extern int mem_009922B4;

// @name GWCPropInPlaceFontButton::resetVtablesAndTailDestruct
// @class GWCPropInPlaceFontButton
// @summary Sets the primary vtable at +0x00 and the secondary vtable at +0x54, then tail-calls the base destructor sub_006B5090.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x54 void* vtable2
void fn_006B6090(void* self) {
    lift_field<void*>(self, 0x00) = &mem_009922BC;
    lift_field<void*>(self, 0x54) = &mem_009922B4;
    ext_006B5090(self);
}
} // namespace lift_006B6090

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006B0050(void* p0) { ::fn_006B0050(p0); }
void ext_006B02C0(void* p0) { ::fn_006B02C0(p0); }
void* ext_006B1190() { return ::fn_006B1190(); }
void ext_006B16C0(void* p0) { ::fn_006B16C0(p0); }
void* ext_006B1810() { return ::fn_006B1810(); }
void ext_006B19C0(void* p0) { ::fn_006B19C0(p0); }
void ext_006B1AC0(void* p0) { ::fn_006B1AC0(p0); }
void ext_006B1C20(void* p0) { ::fn_006B1C20(p0); }
void ext_006B1E80(void* p0) { ::fn_006B1E80(p0); }
void ext_006B20C0(void* p0) { ::fn_006B20C0(p0); }
void ext_006B2270(void* p0) { ::fn_006B2270(p0); }
void ext_006B2420(void* p0) { ::fn_006B2420(p0); }
void ext_006B25B0(void* p0) { ::fn_006B25B0(p0); }
void ext_006B2930(void* p0) { ::fn_006B2930(p0); }
void ext_006B3350(void* p0) { ::fn_006B3350(p0); }
void ext_006B3AB0(void* p0) { ::fn_006B3AB0(p0); }
void ext_006B3CB0(void* p0) { ::fn_006B3CB0(p0); }
void ext_006B4080(void* p0) { ::fn_006B4080(p0); }
void ext_006B4420(void* p0) { ::fn_006B4420(p0); }
void ext_006B4860(void* p0) { ::fn_006B4860(p0); }
void* ext_006B4C00() { return ::fn_006B4C00(); }
void* ext_006B4E00() { return ::fn_006B4E00(); }
void ext_006B4E20(void* p0) { ::fn_006B4E20(p0); }
void* ext_006B4F80() { return ::fn_006B4F80(); }
void* ext_006B6050() { return ::fn_006B6050(); }
void ext_006B6260(void* p0) { ::fn_006B6260(p0); }
void* ext_006B6960() { return ::fn_006B6960(); }
void ext_006B6980(void* p0) { ::fn_006B6980(p0); }
void* ext_006B7B70() { return ::fn_006B7B70(); }
void ext_006B7DE0(void* p0) { ::fn_006B7DE0(p0); }
void* ext_006B81C0() { return ::fn_006B81C0(); }
void* ext_006B8450() { return ::fn_006B8450(); }
void ext_006B85F0(void* p0) { ::fn_006B85F0(p0); }
void* ext_006B8CC0() { return ::fn_006B8CC0(); }
void* ext_006B95B0() { return ::fn_006B95B0(); }
void ext_006B95D0(void* p0) { ::fn_006B95D0(p0); }
int32_t ext_006B99C0(void* p0) { return ::fn_006B99C0(p0); }
void ext_006B9D70(void* p0) { (void)p0; ::fn_006B9D70(); }
void* ext_006BAC00(void* p0, int p1, unsigned int p2) { return ::fn_006BAC00(p0, p1, p2); }
int32_t ext_006BADB0(void* p0) { return ::fn_006BADB0(p0); }
const char* ext_006BAF70(void* p0) { return ::fn_006BAF70(p0); }
int32_t ext_006BB0B0(void* p0) { return ::fn_006BB0B0(p0); }
void* ext_006BB520(void* p0, int p1, unsigned int p2) { return ::fn_006BB520(p0, p1, p2); }
int32_t ext_006BC370(void* p0) { return ::fn_006BC370(p0); }
int32_t ext_006BC380(void* p0) { return ::fn_006BC380(p0); }
int32_t ext_006BC390(void* p0) { return ::fn_006BC390(p0); }
int32_t ext_006BC600(void* p0) { return ::fn_006BC600(p0); }
int32_t ext_006BC730(void* p0) { return ::fn_006BC730(p0); }
int32_t ext_006BC7B0(void* p0) { return ::fn_006BC7B0(p0); }
void ext_006BC7C0(void* p0, int p1, int32_t p2) { ::fn_006BC7C0(p0, p1, p2); }
int32_t ext_006BC7D0(void* p0) { return ::fn_006BC7D0(p0); }
int32_t ext_006BC7E0(void* p0) { return ::fn_006BC7E0(p0); }
int32_t ext_006BC7F0(void* p0) { return ::fn_006BC7F0(p0); }
void ext_006B98E0() { lift_006B98E0::fn_006B98E0(); }
void ext_006B9900() { lift_006B9900::fn_006B9900(); }
int32_t ext_006B4090(void* p0) { return lift_006B4090::fn_006B4090(p0); }
uint32_t ext_006B9940(void* p0) { return lift_006B9940::fn_006B9940(p0); }
int ext_006B9950(void* p0) { return lift_006B9950::fn_006B9950(p0); }
void ext_006BB750(uint32_t** p0, uint32_t p1) { lift_006BB750::fn_006BB750(p0, p1); }
void ext_006BB780(void* p0, uint32_t p1) { lift_006BB780::fn_006BB780(p0, p1); }
void ext_006BB7B0(void* p0, DWORD p1) { lift_006BB7B0::fn_006BB7B0(p0, p1); }
uintptr_t ext_006BB820(void* p0) { return lift_006BB820::fn_006BB820(p0); }
uint32_t ext_006BB7D0(void* p0) { return lift_006BB7D0::fn_006BB7D0(p0); }
void* ext_006BB7C0(void* p0) { return lift_006BB7C0::fn_006BB7C0(p0); }
void ext_006B0C60(void* p0) { lift_006B0C60::fn_006B0C60(p0); }
uint32_t ext_006B6990(void* p0, uint32_t p1, uint32_t p2) { return lift_006B6990::fn_006B6990(p0, p1, p2); }
int32_t ext_006BC960(void* p0) { return lift_006BC960::fn_006BC960(p0); }
void ext_006B8170(void* p0) { lift_006B8170::fn_006B8170(p0); }
uint32_t ext_006B67E0(void* p0, uint32_t p1, uint32_t p2) { return lift_006B67E0::fn_006B67E0(p0, p1, p2); }
void ext_006B6090(void* p0) { lift_006B6090::fn_006B6090(p0); }
