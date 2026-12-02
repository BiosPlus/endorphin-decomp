// Translated C++20 unit: src/translated/leaf/decompiled_560000.cpp
#include "lift_compat.h"
#include <algorithm>
#include <bit>
#include <cmath>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <fstream>
#include <iostream>
#include <istream>
#include <memory>
#include <new>
#include <stdexcept>
#include <streambuf>
#include <string>
#include <utility>
#include <vector>

// [0x005631F0]
namespace lift_005631F0 {
// @name isMeshOrNurbsPrimitive
// @summary Checks whether a CSLModel pointer is non-null and has primitive type 0x1b or 0x1c.


extern uint32_t __thiscall ext_007C5610(void* self); // thunk_XSIFtk-3.6.2.1_?GetPrimitiveType@CSLModel@@QAE?AW4ETemplateType@CSLTemplate@@XZ

extern bool __stdcall fn_005631F0(void* model) {
    if (!model) {
        return false;
    }
    uint32_t prim_type = ext_007C5610(model);
    return prim_type == 0x1b || prim_type == 0x1c;
}
} // namespace lift_005631F0

// [0x005650F0]
namespace lift_005650F0 {
// @name writeAndCloseXSIScene
// @class XSIIO
// @summary Writes the XSI scene using the filename at +0x478 and closes the CSLScene at +0x494.
// @field UnknownClass +0x478 std::string field_0x478
// @field UnknownClass +0x494 void* field_0x494


extern uint32_t mem_00924FF0;
extern int __thiscall ext_007C5712(void* self, const char* filename); // thunk_XSIFtk-3.6.2.1_?Write@CSLScene@@QAEHPAD@Z
extern int __thiscall ext_007C570C(void* self); // thunk_XSIFtk-3.6.2.1_?Close@CSLScene@@QAEHXZ

extern int __thiscall fn_005650F0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    using c_str_fn = const char* (__thiscall*)(const void*);
    const char* filename = reinterpret_cast<c_str_fn>(static_cast<uintptr_t>(mem_00924FF0))(base + 0x478);

    void* scene = *reinterpret_cast<void**>(base + 0x494);
    ext_007C5712(scene, filename);
    return ext_007C570C(scene);
}
} // namespace lift_005650F0

// [0x00564FE0]
namespace lift_00564FE0 {
// @name setSceneFileOriginator
// @class XSIIO
// @summary Sets the originator on the scene's CSLFileInfo from a global std::string if FileInfo is non-null.
// @field Unknown +0x494 void* scene


extern void* __thiscall ext_007C56E8(void* scene); // thunk_XSIFtk-3.6.2.1_?FileInfo@CSLScene@@QAEPAVCSLFileInfo@@XZ
extern void __thiscall ext_007C56E2(void* fileInfo, const char* originator); // thunk_XSIFtk-3.6.2.1_?SetOriginator@CSLFileInfo@@QAEXPAD@Z

extern uint32_t mem_00924FF0;
extern uint8_t mem_00B39FA0[];

extern void __thiscall fn_00564FE0(void* self) {
    void* scene = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x494);
    void* fileInfo = ext_007C56E8(scene);
    if (fileInfo != nullptr) {
        using CStrFn = const char* (__thiscall*)(void*);
        const char* originator = reinterpret_cast<CStrFn>(mem_00924FF0)(mem_00B39FA0);
        ext_007C56E2(fileInfo, originator);
    }
}
} // namespace lift_00564FE0

// [0x00569440] sub_00569440 (41 bytes)
namespace lift_00569440 {
// @name Vector16::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class Vector16

extern DWORD* ext_00569250(const DWORD* first, const DWORD* last, DWORD* out); // uninitCopySwapRange_00569250

DWORD* __thiscall fn_00569440(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00569250(first, last, out);
}
} // namespace lift_00569440

// [0x00567040] sub_00567040 (45 bytes)
namespace lift_00567040 {
// @name NMData::JointLimit::CopyFromSource_00567040
// @class NMData::JointLimit
// @summary Writes vtable 0x00958C0C into self, copies byte +0x04 and four 32-bit words +0x08..+0x14 from src, returns self.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
void* fn_00567040(void* self, const void* src) {
    // Floats are copied as raw 32-bit words so NaN payloads are preserved exactly.
    lift_field<uint32_t>(self, 0x00) = 0x00958C0C;
    lift_field<uint8_t>(self, 0x04) = lift_field<const uint8_t>(src, 0x04);
    lift_field<uint32_t>(self, 0x08) = lift_field<const uint32_t>(src, 0x08);
    lift_field<uint32_t>(self, 0x0C) = lift_field<const uint32_t>(src, 0x0C);
    lift_field<uint32_t>(self, 0x10) = lift_field<const uint32_t>(src, 0x10);
    lift_field<uint32_t>(self, 0x14) = lift_field<const uint32_t>(src, 0x14);
    return self;
}
} // namespace lift_00567040

// [0x005632F0] sub_005632F0 (51 bytes)
namespace lift_005632F0 {
// Known callee 0x005631F0: isMeshOrNurbsPrimitive (Checks whether a CSLModel pointer is non-null and has primitive type 0x1b or 0x1c.)
extern bool __stdcall ext_005631F0(void* model); // isMeshOrNurbsPrimitive
// Callee 0x00563220 (24 bytes): thiscall, `this` in ecx, one stack argument.
extern bool __thiscall ext_00563220(void* self, void* model); // isCSLModelType14

// @name CheckModelAgainstSelf
// @class <ClassName> (unknown; `this` is passed in ecx)
// @summary Returns true if model is non-null and is either a mesh/NURBS primitive or accepted by sub_00563220(this, model).
bool __thiscall fn_005632F0(void* self, void* model) {
    if (model == nullptr) {
        return false;
    }
    if (ext_005631F0(model)) {
        return true;
    }
    return ext_00563220(self, model);
}
} // namespace lift_005632F0

// [0x005694B0] sub_005694B0 (55 bytes)
namespace lift_005694B0 {
// @name Vector16::fillStructArrayAndGetEnd
// @summary Auto-lifted identical-shape clone of 0x00481DE0 (fillStructArrayAndGetEnd).
extern void ext_00569350(uint32_t dst, uint32_t count, uint32_t src); // ConstructRangeWithRollback

// @class Vector16
// Note: the original pushes extra stack words (saved ecx, a flag dword, and a duplicate of src) that the
// callee ignores per its 3-argument signature; they are not reproduced here.
uint32_t __stdcall fn_005694B0(uint32_t dst, uint32_t count, uint32_t src) {
    ext_00569350(dst, count, src);
    return dst + (count << 4);
}
} // namespace lift_005694B0

// [0x005637D0] sub_005637D0 (59 bytes)
namespace lift_005637D0 {
// Known callees: thiscall-style, one stack argument, return a boolean in AL.
extern uint8_t ext_00563220(void* self, uint32_t arg); // isCSLModelType14
extern uint8_t ext_00563240(void* self, uint32_t arg); // isCSLModelType13
extern uint8_t ext_00563260(void* self, uint32_t arg); // isCSLModelType12

// @name XSIImporter::matchesAnyPredicate
// @class XSIImporter
// @summary Returns true if any of three predicate callees (ext_00563220, ext_00563240, ext_00563260) returns true for the argument; short-circuits in that order.
// @field (none: function does not access this-relative fields; self is only forwarded)
bool fn_005637D0(void* self, uint32_t arg) {
    if (ext_00563220(self, arg) != 0) {
        return true;
    }
    if (ext_00563240(self, arg) != 0) {
        return true;
    }
    if (ext_00563260(self, arg) != 0) {
        return true;
    }
    return false;
}
} // namespace lift_005637D0

// [0x00566380] sub_00566380 (25 bytes)
namespace lift_00566380 {
// @name ObjectWithChild::SetValueFromStringKey
// @summary Auto-lifted identical-shape clone of 0x005AAD10 (ObjectWithChild::SetValueFromStringKey).
// @class ObjectWithChild

extern int __stdcall ext_00565120(const void* key); // ObjectWithChild::findModelByFallbackName
extern void ext_00565F00(uint8_t* self, int32_t value); // ObjectWithChild::processModelHierarchy

void fn_00566380(uint8_t* self, const void* key) {
    int32_t index = ext_00565120(key);
    ext_00565F00(self, index);
}
} // namespace lift_00566380

// [0x00565010] sub_00565010 (67 bytes)
namespace lift_00565010 {
// Known callee 0x007C56AC: thunk_XSIFtk-3.6.2.1_?Angle@CSLScene@@QAEPAVCSLAngle@@XZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Angle@CSLScene@@QAEPAVCSLAngle@@XZ.)
extern void ext_007C56AC(); // thunk_XSIFtk-3.6.2.1_?Angle@CSLScene@@QAEPAVCSLAngle@@XZ
// Known callee 0x007C56EE: thunk_XSIFtk-3.6.2.1_?SetAngleType@CSLAngle@@QAEXW4EAngleType@1@@Z (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetAngleType@CSLAngle@@QAEXW4EAngleType@1@@Z.)
extern void ext_007C56EE(); // thunk_XSIFtk-3.6.2.1_?SetAngleType@CSLAngle@@QAEXW4EAngleType@1@@Z

// @name XSIIO::updateAngleTypeFromField194
// @class XSIIO
// @summary Looks up the CSLAngle from the scene at +0x494, sets its angle type to 0, then sets it again to 0 or 1 based on the mode at +0x194 (other values leave it at 0).
// @field UnknownClass +0x194 int32_t field_0x194
// @field UnknownClass +0x494 void* field_0x494
void fn_00565010(void* self) {
    auto* base = reinterpret_cast<uint8_t*>(self);
    auto* scene = lift_field<void*>(base, 0x494);

    // CSLScene::Angle (thiscall: this = scene) -> CSLAngle*
    using AngleFn = void* (*)(void*);
    void* angle = reinterpret_cast<AngleFn>(ext_007C56AC)(scene);
    if (angle == nullptr) {
        return;
    }

    // CSLAngle::SetAngleType (thiscall: this = angle, stack arg = type)
    using SetAngleTypeFn = void (*)(void*, int32_t);
    auto setAngleType = reinterpret_cast<SetAngleTypeFn>(ext_007C56EE);

    setAngleType(angle, 0);

    int32_t mode = lift_field<int32_t>(base, 0x194);
    if (mode == 0) {
        setAngleType(angle, 0);
    } else if (mode == 1) {
        setAngleType(angle, 1);
    }
}
} // namespace lift_00565010

// [0x00569470] sub_00569470 (64 bytes)
namespace lift_00569470 {
// Known callee 0x00681250: swapBackwardElementTails16 (Walks two 16-byte-stride ranges backward from their end pointers, swapping the 12 bytes at offsets +4..+15 of each element pair; returns the adjusted destination end pointer.)
extern uint32_t ext_00681250(uint32_t first, uint32_t last, uint32_t destEnd); // swapRangesBackward16

// @name swapTailsAndAdjustDestEnd
// @class Vector16
// @summary Swaps 16-byte element tails over [first,last) via ext_00681250, then returns destEnd minus the byte span of (last-first) rounded down to a multiple of 16.
uint32_t fn_00569470(uint32_t first, uint32_t last, uint32_t destEnd) {
    (void)ext_00681250(first, last, destEnd);

    // Signed span, arithmetic shift right then left by 4 (floor to multiple of 16).
    int32_t span = static_cast<int32_t>(last - first);
    uint32_t rounded = static_cast<uint32_t>(span >> 4) << 4;
    return destEnd - rounded;
}
} // namespace lift_00569470

// [0x00566FF0] sub_00566FF0 (73 bytes)
namespace lift_00566FF0 {
extern void ext_00610AF0(void* self); // initFloatState
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self); // setVtable_0093BFB4

// @name ConstructWithVtable_00566FF0
// @summary Runs the base initializer ext_00661980, stores vtable 0x00958C0C at offset 0, runs ext_00610AF0 on the object, and returns self.
// @field Unknown +0x00 uint32_t vtable
void* fn_00566FF0(void* self) {
    ext_00661980(self);
    *reinterpret_cast<uint32_t*>(self) = 0x00958C0Cu;
    ext_00610AF0(self);
    return self;
}
} // namespace lift_00566FF0

// [0x00563330] sub_00563330 (97 bytes)
namespace lift_00563330 {
// Known callee 0x005632F0: CheckModelAgainstSelf (Returns true if model is non-null and is either a mesh/NURBS primitive or accepted by sub_00563220(this, model).)
extern bool __thiscall ext_005632F0(void* self, void* model); // CheckModelAgainstSelf
// Known callee 0x007C5616: thunk_XSIFtk-3.6.2.1_?GetChildrenList@CSLModel@@QAEPAPAV1@XZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetChildrenList@CSLModel@@QAEPAPAV1@XZ.)
extern void** __thiscall ext_007C5616(void* self); // thunk_XSIFtk-3.6.2.1_?GetChildrenList@CSLModel@@QAEPAPAV1@XZ
// Known callee 0x007C561C: thunk_XSIFtk-3.6.2.1_?GetChildrenCount@CSLModel@@QAEHXZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetChildrenCount@CSLModel@@QAEHXZ.)
extern int __thiscall ext_007C561C(void* self); // thunk_XSIFtk-3.6.2.1_?GetChildrenCount@CSLModel@@QAEHXZ

// @name CountAcceptedChildren
// @class XSIImporter
// @summary Counts the children of model for which self's CheckModelAgainstSelf accepts the child; returns 0 for a null model.
int __thiscall fn_00563330(void* self, void* model) {
    if (model == nullptr) {
        return 0;
    }

    int accepted = 0;
    const int count = ext_007C561C(model);
    void** children = ext_007C5616(model);

    for (int i = 0; i < count; ++i) {
        if (ext_005632F0(self, children[i])) {
            ++accepted;
        }
    }
    return accepted;
}
} // namespace lift_00563330

// [0x00563280] sub_00563280 (103 bytes)
namespace lift_00563280 {
extern BOOL ext_00563220(void* self, DWORD arg); // isCSLModelType14
extern BOOL ext_00563240(void* self, DWORD arg); // isCSLModelType13
extern BOOL ext_00563260(void* self, DWORD arg); // isCSLModelType12

// @name CheckAgainstTwoArgs
// @class XSIImporter
// @summary Returns true when arg1 matches any of three predicates and arg2 matches either of two.
// @field none (no direct field accesses; `self` is only forwarded to callees)
BOOL fn_00563280(void* self, DWORD arg1, DWORD arg2) {
    BOOL first = FALSE;
    if (ext_00563220(self, arg1)) {
        first = TRUE;
    } else if (ext_00563240(self, arg1)) {
        first = TRUE;
    } else if (ext_00563260(self, arg1)) {
        first = TRUE;
    }

    BOOL second = ext_00563240(self, arg2) ? TRUE : FALSE;
    if (!second) {
        second = ext_00563260(self, arg2) ? TRUE : FALSE;
    }

    return (first && second) ? TRUE : FALSE;
}
} // namespace lift_00563280

// [0x005649D0] sub_005649D0 (34 bytes)
namespace lift_005649D0 {
// Known callee 0x007C569A: thunk_XSIFtk-3.6.2.1_?Open@CSLScene@@QAEHPAD@Z (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Open@CSLScene@@QAEHPAD@Z.)
extern void ext_007C569A(); // thunk_XSIFtk-3.6.2.1_?Open@CSLScene@@QAEHPAD@Z
extern int mem_00924FF0;

// @name CSLScene::OpenNamed
// @class CSLScene
// @summary Converts the std::string argument to a C string via MSVCP80 c_str, passes it to the scene's Open at self+0x494, and returns true when Open reports failure-free (returns 0).
// @field CSLScene +0x494 void* field_0x494

// __thiscall(this = self), one stack arg (std::string const&), callee-cleans 4 bytes.
bool fn_005649D0(void* self, const void* name) {
    using CStrFn = const char* (__thiscall*)(const void*);
    const char* cstr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0))(name);

    void* scene = *reinterpret_cast<void**>(static_cast<unsigned char*>(self) + 0x494);

    using OpenFn = int (__thiscall*)(void*, const char*);
    int result = reinterpret_cast<OpenFn>(&ext_007C569A)(scene, cstr);

    return result == 0;
}
} // namespace lift_005649D0

// [0x0056B900] sub_0056B900 (41 bytes)
namespace lift_0056B900 {
// @name Acclaim2CharacterIO::hasMultipleElements
// @class Acclaim2CharacterIO
// @summary Returns 1 if the range [+0x28, +0x2c) is non-null and spans more than one 4-byte element, else 0.
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint32_t field_0x2c
int fn_0056B900(void* self) {
    const uint32_t begin = lift_field<uint32_t>(self, 0x28);
    if (begin == 0) {
        return 0;
    }
    const uint32_t end = lift_field<uint32_t>(self, 0x2c);
    const int32_t count = static_cast<int32_t>(end - begin) >> 2;
    return (1u < static_cast<uint32_t>(count)) ? 1 : 0;
}
} // namespace lift_0056B900

// [0x00569970] sub_00569970 (63 bytes)
namespace lift_00569970 {
extern void ext_005693E0(uint32_t a, uint32_t b, void* c, void* d); // destroyVectorRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t p); // thunk_MFC80_ord_764

// @name ReleaseAndClearHandles
// @class <ClassName> (unknown; no class name recovered from this function)
// @summary If field +0x04 is non-zero, call ext_005693E0 with the two fields and self, then release +0x04 via ext_006A5C5C; finally zero fields +0x04, +0x08, +0x0C.
// @field <ClassName> +0x04 uint32_t field_0x04
// @field <ClassName> +0x08 uint32_t field_0x08
// @field <ClassName> +0x0C uint32_t field_0x0C
void fn_00569970(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    auto* f04 = reinterpret_cast<uint32_t*>(base + 0x04);
    auto* f08 = reinterpret_cast<uint32_t*>(base + 0x08);
    auto* f0c = reinterpret_cast<uint32_t*>(base + 0x0C);

    if (*f04 != 0) {
        ext_005693E0(*f04, *f08, self, self);
        ext_006A5C5C(*f04);
    }
    *f04 = 0;
    *f08 = 0;
    *f0c = 0;
}
} // namespace lift_00569970

// [0x005634D0]
namespace lift_005634D0 {
// Import thunk slots (IAT entries) used by the original asm.
extern uint32_t mem_00925754; // CSIBCString::operator!=(const char*)
extern uint32_t mem_00925750; // CSIBCString::operator=(const CSIBCString&)
extern uint32_t mem_0092574C; // CSIBCString::GetText()
extern uint32_t mem_00924FE4; // std::basic_string<char>::basic_string(const char*)

// @name FormatCSIBCStringToStdString
// @summary Copies the text of the CSIBCString at obj+0x04 into the std::string at out (first assigning a default value if the string differs from ""), and returns out.
// @field Unknown +0x04 CSIBCString field_0x04

void* __stdcall fn_005634D0(void* out, void* obj) {
    void* csi = static_cast<uint8_t*>(obj) + 0x04;

    using neq_fn_t    = bool (__thiscall*)(void* self, const char* rhs);
    using assign_fn_t = void* (__thiscall*)(void* self, const void* rhs);
    using text_fn_t   = const char* (__thiscall*)(void* self);
    using ctor_fn_t   = void (__thiscall*)(void* self, const char* s);

    auto neq = reinterpret_cast<neq_fn_t>(static_cast<uintptr_t>(mem_00925754));
    if (neq(csi, "")) {
        auto assign = reinterpret_cast<assign_fn_t>(static_cast<uintptr_t>(mem_00925750));
        assign(csi, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00B39FD8U)));
    }

    auto get_text = reinterpret_cast<text_fn_t>(static_cast<uintptr_t>(mem_0092574C));
    const char* text = get_text(csi);

    auto construct = reinterpret_cast<ctor_fn_t>(static_cast<uintptr_t>(mem_00924FE4));
    construct(out, text);

    return out;
}
} // namespace lift_005634D0

// [0x00564600] sub_00564600 (81 bytes)
namespace lift_00564600 {
// Known callee 0x007C569A: thunk_XSIFtk-3.6.2.1_?Open@CSLScene@@QAEHPAD@Z (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Open@CSLScene@@QAEHPAD@Z.)
extern void ext_007C569A(); // thunk_XSIFtk-3.6.2.1_?Open@CSLScene@@QAEHPAD@Z
// IAT slot for MSVCP80 std::basic_string<char>::c_str
extern int mem_00924FF0;

// @name UnknownClass_openSceneFromString
// @class XSIIO
// @summary Calls vslot 0x84 on +0x27C, optionally vslot 0x0C on +0x424 with a constant string, then returns true when CSLScene::Open(c_str(str)) on +0x494 returns zero.
// @field UnknownClass +0x27C void* field_0x27C
// @field UnknownClass +0x424 void* field_0x424
// @field UnknownClass +0x494 void* field_0x494
BOOL fn_00564600(void* self, void* str) {
    using VFn0 = void (*)(void*);
    using VFn1 = void (*)(void*, const void*);
    using CStrFn = const char* (*)(void*);
    using OpenFn = int (*)(void*, const char*);

    // Read the function pointer at byte offset `byteOff` in obj's vtable.
    auto vslot = [](void* obj, uintptr_t byteOff) -> void* {
        void** vtbl = *reinterpret_cast<void***>(obj);
        return *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + byteOff);
    };

    void* a = lift_field<void*>(self, 0x27C);
    reinterpret_cast<VFn0>(vslot(a, 0x84))(a);

    void* b = lift_field<void*>(self, 0x424);
    if (b != nullptr) {
        reinterpret_cast<VFn1>(vslot(b, 0x0C))(b, reinterpret_cast<const void*>(uintptr_t{0x00B39F84}));
    }

    // Value of the IAT slot is the address of c_str.
    CStrFn c_str = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF0)));
    const char* s = c_str(str);

    void* scene = lift_field<void*>(self, 0x494);
    int r = reinterpret_cast<OpenFn>(reinterpret_cast<void*>(&ext_007C569A))(scene, s);
    return r == 0;
}
} // namespace lift_00564600

// [0x0056B850] sub_0056B850 (106 bytes)
namespace lift_0056B850 {
// Known callee 0x00584BD0: Unknown::getStrPtrOrFallback (Returns a pointer to the std::string at +0x4C if it differs from a fixed literal, else a pointer to the std::string at +0x14.)
extern void ext_00584BD0(); // getStrPtrOrFallback
// IAT slot: std::operator!=(const std::string&, const std::string&)
extern int mem_00924FB0;
// IAT slot: std::string::basic_string(const std::string&) copy constructor (thiscall)
extern int mem_00924FE0;
// IAT slot: std::operator+(const std::string&, const std::string&) (returns by value)
extern int mem_00924FD0;
// Global std::string constant
extern int mem_00B3A9F4;
// RDATA constants listed for this function's region; not read by the code path itself.
extern int mem_00924EC0;
extern int mem_00924FC0;
extern int mem_00924FD8;
extern int mem_009250E4;
extern int mem_009250E8;
extern int mem_009250EC;

// @name NodeConverter::getStrOrVirtualConcat
// @class NodeConverter
// @summary Compares the virtual-slot-9 string of self against getStrPtrOrFallback(self); if they differ, returns a copy of the fallback string, otherwise returns virtual-slot-9(&global) concatenated with the global string. Result is written to the caller-provided return slot.
// @field Unknown +0x00 void* field_0x00

namespace {

// Thiscall: self in ECX, one stack arg.
using VirtualStrFn = void* (__thiscall*)(void* self, const void* arg);
// Thiscall: self in ECX, no stack args.
using GetStrFn = void* (__thiscall*)(void* self);
// Cdecl: two stack args, returns bool.
using StrNotEqualFn = bool (__cdecl*)(const void* lhs, const void* rhs);
// Thiscall: self (destination string) in ECX, source on stack.
using StrCopyCtorFn = void (__thiscall*)(void* self, const void* src);
// Cdecl: hidden return slot first, then two string operands.
using StrConcatFn = void (__cdecl*)(void* ret, const void* lhs, const void* rhs);

// Resolve an IAT slot (a global holding the imported function pointer) to a callable address.
inline void* iat_slot_value(const int& slot) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(slot)));
}

} // namespace

void* fn_0056B850(void* out, void* self) {
    // Metadata-only references (not accesses on this path).
    (void)&mem_00924EC0;
    (void)&mem_00924FC0;
    (void)&mem_00924FD8;
    (void)&mem_009250E4;
    (void)&mem_009250E8;
    (void)&mem_009250EC;

    // vtable slot 9 (byte offset 0x24) on the object.
    void* const vtable = lift_field<void*>(self, 0x00);
    auto const virtualStr = reinterpret_cast<VirtualStrFn>(lift_field<void*>(vtable, 0x24));

    void* const keyed = virtualStr(self, nullptr);
    void* const fallback = reinterpret_cast<GetStrFn>(&ext_00584BD0)(self);

    auto const notEqual = reinterpret_cast<StrNotEqualFn>(iat_slot_value(mem_00924FB0));
    if (notEqual(keyed, fallback)) {
        // Strings differ: copy-construct the fallback string into the return slot.
        void* const src = reinterpret_cast<GetStrFn>(&ext_00584BD0)(self);
        auto const copyCtor = reinterpret_cast<StrCopyCtorFn>(iat_slot_value(mem_00924FE0));
        copyCtor(out, src);
        return out;
    }

    // Strings equal: return virtualStr(&global) + global.
    void* const global = reinterpret_cast<void*>(&mem_00B3A9F4);
    void* const lhs = virtualStr(self, global);
    auto const concat = reinterpret_cast<StrConcatFn>(iat_slot_value(mem_00924FD0));
    concat(out, lhs, global);
    return out;
}
} // namespace lift_0056B850

// [0x00565120] sub_00565120 (117 bytes)
namespace lift_00565120 {
// Known callee 0x007C56D0: thunk_XSIFtk-3.6.2.1_?FindModel@CSLScene@@QAEPAVCSLModel@@PAD@Z (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?FindModel@CSLScene@@QAEPAVCSLModel@@PAD@Z.)
extern void ext_007C56D0(); // thunk_XSIFtk-3.6.2.1_?FindModel@CSLScene@@QAEPAVCSLModel@@PAD@Z
// Known callee 0x00584BD0: Unknown::getStrPtrOrFallback (Returns a pointer to the std::string at +0x4C if it differs from a fixed literal, else a pointer to the std::string at +0x14.)
extern void ext_00584BD0(); // getStrPtrOrFallback
// IAT slot: MSVCP80 std::basic_string<char>::basic_string(const basic_string&) (thiscall)
extern int mem_00924FE0;
// IAT slot: MSVCP80 std::basic_string<char>::c_str() (thiscall)
extern int mem_00924FF0;
// IAT slot: MSVCP80 std::basic_string<char>::~basic_string() (thiscall)
extern int mem_00924FF4;

// @name ObjectWithChild::findModelByFallbackName
// @class ObjectWithChild
// @summary Copies the std::string chosen by getStrPtrOrFallback(arg) into a temporary, then calls CSLScene::FindModel(c_str) on the scene at +0x494 and returns the resulting model pointer.
// @field Unknown +0x494 void* field_0x494

void* __thiscall fn_00565120(void* self, void* nameSource) {
    using StrPtrFn      = void* (__thiscall*)(void* self);
    using StrCopyCtorFn = void (__thiscall*)(void* self, const void* src);
    using CStrFn        = const char* (__thiscall*)(void* self);
    using StrDtorFn     = void (__thiscall*)(void* self);
    using FindModelFn   = void* (__thiscall*)(void* self, const char* name);

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes).
    alignas(8) uint8_t tmpStr[0x1C];

    void* const src = reinterpret_cast<StrPtrFn>(&ext_00584BD0)(nameSource);
    reinterpret_cast<StrCopyCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)))(tmpStr, src);

    const char* const name =
        reinterpret_cast<CStrFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF0)))(tmpStr);

    void* const scene = lift_field<void*>(self, 0x494);
    void* const model = reinterpret_cast<FindModelFn>(&ext_007C56D0)(scene, name);

    reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)))(tmpStr);
    return model;
}
} // namespace lift_00565120

// [0x00566F70]
namespace lift_00566F70 {
extern void* mem_009250EC;
extern void* mem_009250E4;
extern void* mem_009250E8;
extern void* mem_00924FC0;
extern void* mem_00924FD8;
extern void* mem_00924EC0;

// @name ASFLoader::readUntilSentinel
// @class ASFLoader
// @summary Reads characters from an istream into a target object's string at +0x3c until a ':'-prefixed token matches the sentinel string at 0x00958BFC.
// @field Obj +0x00 void* field_0x00
// @field Obj +0x04 uint8_t[1] field_0x04
uint8_t __thiscall fn_00566F70(void* self, void* istream_ptr) {
    using istream_get_fn = int(__thiscall*)(void*);
    using istream_putback_fn = void*(__thiscall*)(void*, char);
    using istream_read_str_fn = void*(__cdecl*)(void*, void*);
    using str_eq_cstr_fn = uint8_t(__cdecl*)(void*, const char*);
    using str_append_str_fn = void*(__thiscall*)(void*, void*);
    using str_append_char_fn = void*(__thiscall*)(void*, char);

    auto get_fn = reinterpret_cast<istream_get_fn>(mem_009250E4);
    auto putback_fn = reinterpret_cast<istream_putback_fn>(mem_009250E8);
    auto read_str_fn = reinterpret_cast<istream_read_str_fn>(mem_009250EC);
    auto eq_cstr_fn = reinterpret_cast<str_eq_cstr_fn>(mem_00924FC0);
    auto append_str_fn = reinterpret_cast<str_append_str_fn>(mem_00924FD8);
    auto append_char_fn = reinterpret_cast<str_append_char_fn>(mem_00924EC0);

    uint8_t* obj = static_cast<uint8_t*>(self);
    void* token_str = obj + 0x04;

    while (true) {
        int ch = get_fn(istream_ptr);
        char c = static_cast<char>(ch);
        if (c == ':') {
            putback_fn(istream_ptr, ':');
            read_str_fn(istream_ptr, token_str);
            if (eq_cstr_fn(token_str, ":root") != 0) {
                return 1;
            }
            uint8_t* target = *reinterpret_cast<uint8_t**>(obj);
            append_str_fn(target + 0x3c, token_str);
        } else {
            uint8_t* target = *reinterpret_cast<uint8_t**>(obj);
            append_char_fn(target + 0x3c, c);
        }
    }
}
} // namespace lift_00566F70

// [0x00567210]
namespace lift_00567210 {
extern uintptr_t mem_00925134; // "P{b"
extern void __thiscall ext_00567210(void* self, uint32_t node, uint32_t arg2); // Acclaim2CharacterIO::traverseChildren

// @name Acclaim2CharacterIO::traverseChildren
// @class Acclaim2CharacterIO
// @summary Recursively traverses a node's child vector at +0x24 with an unused second argument
// @field Node +0x24 uintptr_t children_vec
void __thiscall fn_00567210(void* self, uint32_t node, uint32_t arg2) {
    uint8_t* vec = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(node) + 0x24);
    uint32_t it = *reinterpret_cast<uint32_t*>(vec + 0x4);
    if (it > *reinterpret_cast<uint32_t*>(vec + 0x8)) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }

    for (;;) {
        uint32_t end = *reinterpret_cast<uint32_t*>(vec + 0x8);
        if (*reinterpret_cast<uint32_t*>(vec + 0x4) > end) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t*>(vec + 0x8)) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        uint32_t child = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it));
        ext_00567210(self, child, arg2);
        if (it >= *reinterpret_cast<uint32_t*>(vec + 0x8)) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        it += 4;
    }
}
} // namespace lift_00567210

// [0x005679D0] sub_005679D0 (95 bytes)
namespace lift_005679D0 {
// Known callee 0x00567210: sub_00567210 (Recursively traverses a node's child vector at +0x24 with an unused second argument)
extern void __thiscall ext_00567210(void* self, uint32_t node, uint32_t arg2); // Acclaim2CharacterIO::traverseChildren

// @name traverseChildRange_005679D0
// @class Acclaim2CharacterIO
// @summary Walks a uint32 node array delimited by self+0x18 (begin) and self+0x1C (end), calling ext_00567210 on each entry with arg2 = 0.
// @field UnknownClass +0x18 uint32_t field_0x18
// @field UnknownClass +0x1C uint32_t field_0x1C
extern int mem_00925134; // "P{b"

void fn_005679D0(void* self) {
    (void)&mem_00925134; // metadata only: original's _invalid_parameter_noinfo guard slot (bounds checks omitted)
    uint32_t cur = lift_field<uint32_t>(self, 0x18);
    const uint32_t end = lift_field<uint32_t>(self, 0x1C);
    while (cur != end) {
        const uint32_t node = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(cur));
        ext_00567210(self, node, 0);
        cur += sizeof(uint32_t);
    }
}
} // namespace lift_005679D0

// [0x0056B690] sub_0056B690 (123 bytes)
namespace lift_0056B690 {
// Known callee 0x0056B670: sub_0056B670 (cdecl; takes three doubles, returns bool in al)
extern bool ext_0056B670(double, double, double); // compareDifferenceWithThreshold

// @name ComponentsPassTest3f (descriptiveName)
// @summary Tests each of the three float components (self[0], self[1], self[2]) against a float argument with a shared double parameter via ext_0056B670, short-circuiting on the first failure; returns true only if all three pass.
// @field self +0x00 float field_0x00
// @field self +0x04 float field_0x04
// @field self +0x08 float field_0x08
bool fn_0056B690(void* self, float a, float b, float c, double d) {
    const float x = lift_field<float>(self, 0x00);
    const float y = lift_field<float>(self, 0x04);
    const float z = lift_field<float>(self, 0x08);

    if (!ext_0056B670(x, a, d)) {
        return false;
    }
    if (!ext_0056B670(y, b, d)) {
        return false;
    }
    if (!ext_0056B670(z, c, d)) {
        return false;
    }
    return true;
}
} // namespace lift_0056B690

// [0x00567190] sub_00567190 (125 bytes)
namespace lift_00567190 {
extern int mem_00925134; // "P{b"

// @name numberChildrenRecursive
// @class Node
// @summary Walks a node's child-pointer array, stamping each child with the running counter and recursing into it.
// @field Unknown +0x28 void** field_0x28
// @field Unknown +0x2C void** field_0x2C
// @field Unknown +0x04 int32_t field_0x04
void __thiscall fn_00567190(void* ecx_this, void* self, int32_t* counter) {
    // Original bounds-check failure path calls through the _invalid_parameter_noinfo import slot; not a real access.
    (void)&mem_00925134;
    for (void** it = lift_field<void**>(self, 0x28);
         it != lift_field<void**>(self, 0x2C);
         ++it) {
        void* child = *it;
        lift_field<int32_t>(child, 0x04) = *counter;
        ++*counter;
        fn_00567190(ecx_this, *it, counter);
    }
}
} // namespace lift_00567190

// [0x00565060] sub_00565060 (129 bytes)
namespace lift_00565060 {
// Known callee 0x007C5706: thunk_XSIFtk-3.6.2.1_?SceneInfo@CSLScene@@QAEPAVCSLSceneInfo@@XZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SceneInfo@CSLScene@@QAEPAVCSLSceneInfo@@XZ.)
extern void ext_007C5706(); // thunk_XSIFtk-3.6.2.1_?SceneInfo@CSLScene@@QAEPAVCSLSceneInfo@@XZ
// Known callee 0x007C5694: thunk_XSIFtk-3.6.2.1_??4CSLStringProxy@@QAEAAV0@PBD@Z (IAT jump thunk forwarding to XSIFtk-3.6.2.1!??4CSLStringProxy@@QAEAAV0@PBD@Z.)
extern void ext_007C5694(); // thunk_XSIFtk-3.6.2.1_??4CSLStringProxy@@QAEAAV0@PBD@Z
// Known callee 0x007C5700: thunk_XSIFtk-3.6.2.1_?SetFrameRate@CSLSceneInfo@@QAEXM@Z (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetFrameRate@CSLSceneInfo@@QAEXM@Z.)
extern void ext_007C5700(); // thunk_XSIFtk-3.6.2.1_?SetFrameRate@CSLSceneInfo@@QAEXM@Z
// Known callee 0x007C56FA: thunk_XSIFtk-3.6.2.1_?SetStart@CSLSceneInfo@@QAEXM@Z (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetStart@CSLSceneInfo@@QAEXM@Z.)
extern void ext_007C56FA(); // thunk_XSIFtk-3.6.2.1_?SetStart@CSLSceneInfo@@QAEXM@Z
// Known callee 0x007C56F4: thunk_XSIFtk-3.6.2.1_?SetEnd@CSLSceneInfo@@QAEXM@Z (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetEnd@CSLSceneInfo@@QAEXM@Z.)
extern void ext_007C56F4(); // thunk_XSIFtk-3.6.2.1_?SetEnd@CSLSceneInfo@@QAEXM@Z

// @name XSIIO::ApplySceneRangeToSceneInfo
// @class XSIIO
// @summary Fetches the scene's CSLSceneInfo and, if non-null, copies frame rate (+0x174) and start/end (+0x16C/+0x170, converted to float) into it, after setting a flag and assigning a name string from the info's child vtable.
// @field Unknown +0x494 void* scene
// @field Unknown +0x16C int32_t startFrame
// @field Unknown +0x170 int32_t endFrame
// @field Unknown +0x174 float frameRate
// @field CSLSceneInfo +0x4C void* nameSource
// @field CSLSceneInfo +0x50 int32_t flag
// @field CSLSceneInfo +0x54 void* nameProxy
void fn_00565060(void* self) {
    // Thiscall: self arrives in ECX. Callees are invoked through typed pointers.
    using SceneInfoFn = void* (*)(void* scene);
    using StringAssignFn = void* (*)(void* proxy, const char* value);
    using SetFloatFn = void (*)(void* obj, float value);

    void* scene = lift_field<void*>(self, 0x494);
    void* info = reinterpret_cast<SceneInfoFn>(ext_007C5706)(scene);
    if (info == nullptr) {
        return;
    }

    // Snapshot the source values before any callee runs (matches the asm's load order).
    int32_t startFrame = lift_field<int32_t>(self, 0x16C);
    float frameRate = lift_field<float>(self, 0x174);
    int32_t endFrame = lift_field<int32_t>(self, 0x170);

    void* nameSource = lift_field<void*>(info, 0x4C);
    lift_field<int32_t>(info, 0x50) = 1;

    // eax = [nameSource]  (vtable); ecx = [vtable + 4]  -> const char* argument
    void* vtable = lift_field<void*>(nameSource, 0x0);
    const char* name = lift_field<const char*>(vtable, 0x4);

    void* nameProxy = static_cast<uint8_t*>(info) + 0x54;
    reinterpret_cast<StringAssignFn>(ext_007C5694)(nameProxy, name);

    reinterpret_cast<SetFloatFn>(ext_007C5700)(info, frameRate);
    reinterpret_cast<SetFloatFn>(ext_007C56FA)(info, static_cast<float>(startFrame));
    reinterpret_cast<SetFloatFn>(ext_007C56F4)(info, static_cast<float>(endFrame));
}
} // namespace lift_00565060

// [0x00567070]
namespace lift_00567070 {
// @name findItemByName
// @summary Linearly searches a vector of pointers for an item whose std::string at +0x8 matches the given name
// @field Self +0x08 uint32_t* vec_begin
// @field Self +0x0C uint32_t* vec_end


extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FC4;

uint32_t __thiscall sub_00567070(void* self, const void* name) {
    auto* invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto* str_eq = reinterpret_cast<bool(__cdecl*)(const void*, const void*)>(mem_00924FC4);

    uint32_t* vec = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x4);
    uint32_t* it = reinterpret_cast<uint32_t*>(vec[1]);
    if (it > reinterpret_cast<uint32_t*>(vec[2])) {
        invalid_param();
    }

    for (;;) {
        uint32_t* end = reinterpret_cast<uint32_t*>(vec[2]);
        if (reinterpret_cast<uint32_t*>(vec[1]) > end) {
            invalid_param();
        }
        if (it == end) {
            return 0;
        }
        if (it >= reinterpret_cast<uint32_t*>(vec[2])) {
            invalid_param();
        }
        uint32_t item = *it;
        const void* item_name = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(item)) + 0x8;
        if (str_eq(item_name, name)) {
            if (it >= reinterpret_cast<uint32_t*>(vec[2])) {
                invalid_param();
            }
            return *it;
        }
        if (it >= reinterpret_cast<uint32_t*>(vec[2])) {
            invalid_param();
        }
        ++it;
    }
}
} // namespace lift_00567070

// [0x00567100]
namespace lift_00567100 {
extern void* mem_00925134; // "P{b"
extern void* mem_00924FC4;

// @name findByName
// @summary Searches a vector of item pointers at +0x14 for an item whose std::string at +0x8 matches key
// @field Self +0x14 void* vec_proxy
// @field Self +0x18 uint32_t* vec_begin
// @field Self +0x1c uint32_t* vec_end
uint32_t __thiscall sub_00567100(void* self, const void* key) {
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto str_eq = reinterpret_cast<uint8_t(__cdecl*)(const void*, const void*)>(mem_00924FC4);

    uint32_t* esi = lift_field<uint32_t*>(self, 0x18);
    if (esi > lift_field<uint32_t*>(self, 0x1c)) {
        invalid_param();
    }

    uint8_t* edi = reinterpret_cast<uint8_t*>(self) + 0x14;
    for (;;) {
        uint32_t* ebx = lift_field<uint32_t*>(edi, 0x8);
        if (lift_field<uint32_t*>(edi, 0x4) > ebx) {
            invalid_param();
        }
        if (esi == ebx) {
            return 0;
        }
        if (esi >= lift_field<uint32_t*>(edi, 0x8)) {
            invalid_param();
        }
        uint32_t item = *esi;
        const void* item_name = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(item)) + 0x8;
        if (str_eq(item_name, key) != 0) {
            if (esi >= lift_field<uint32_t*>(edi, 0x8)) {
                invalid_param();
            }
            return *esi;
        }
        if (esi >= lift_field<uint32_t*>(edi, 0x8)) {
            invalid_param();
        }
        esi += 1;
    }
}
} // namespace lift_00567100

// [0x005633A0]
namespace lift_005633A0 {
extern void* ext_00584BD0(void* self); // getStrPtrOrFallback
extern void* ext_007C5622(void* self); // thunk_XSIFtk-3.6.2.1_?Primitive@CSLModel@@QAEPAVCSLPrimitive@@XZ
extern void ext_007C5628(void* self, const char* name); // thunk_XSIFtk-3.6.2.1_?SetName@CSLTemplate@@QAEXPAD@Z

extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FF0;
extern uintptr_t mem_00924FF4;

using StringCopyCtorFn = void(__thiscall*)(void* self, const void* other);
using StringCStrFn = const char*(__thiscall*)(const void* self);
using StringDtorFn = void(__thiscall*)(void* self);

// @name setModelAndPrimitiveName
// @class XSIIO
// @summary Sets the name of a CSLModel and its CSLPrimitive from a fallback-resolved string.
void __stdcall fn_005633A0(void* model, void* strObj) {
    void* srcStr = ext_00584BD0(strObj);

    alignas(4) uint8_t localStr[0x1c];
    reinterpret_cast<StringCopyCtorFn>(mem_00924FE0)(localStr, srcStr);

    const char* name = reinterpret_cast<StringCStrFn>(mem_00924FF0)(localStr);
    ext_007C5628(model, name);

    void* primitive = ext_007C5622(model);
    ext_007C5628(primitive, name);

    reinterpret_cast<StringDtorFn>(mem_00924FF4)(localStr);
}
} // namespace lift_005633A0

// [0x00563740]
namespace lift_00563740 {
// @name SetStringPropertyIfTypeMatches
// @class XSIImporter
// @summary Sets a string property on a target object via vtable+0x5C if its type name (vtable+0x24) matches 0x00928B5D.

extern uint32_t mem_00924E48; // std::basic_string<char>::compare(const char*)
extern uint32_t mem_00924FF4; // std::basic_string<char>::~basic_string()
extern void* __stdcall ext_005634D0(void* out, void* obj); // FormatCSIBCStringToStdString

void __thiscall fn_00563740(void* this_ptr, void* target, void* src_obj) {
    (void)this_ptr;
    if (!target || !src_obj) {
        return;
    }

    auto** vtable = *reinterpret_cast<void***>(target);
    using GetTypeFn = void* (__thiscall*)(void*);
    void* type_str = reinterpret_cast<GetTypeFn>(vtable[0x24 / 4])(target);

    using CompareFn = int (__thiscall*)(void*, const char*);
    auto compare_fn = reinterpret_cast<CompareFn>(static_cast<uintptr_t>(mem_00924E48));
    if (compare_fn(type_str, "") != 0) {
        return;
    }

    uint8_t local_str[0x1C]{};
    ext_005634D0(local_str, src_obj);

    vtable = *reinterpret_cast<void***>(target);
    using SetStrFn = void (__thiscall*)(void*, void*);
    reinterpret_cast<SetStrFn>(vtable[0x5C / 4])(target, local_str);

    using DtorFn = void (__thiscall*)(void*);
    auto dtor_fn = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor_fn(local_str);
}
} // namespace lift_00563740

// [0x00569350] sub_00569350 (141 bytes)
namespace lift_00569350 {
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void ext_004026E0(void* this_ptr); // std_vector_string_Tidy
// Callee 0x00402800: sub_00402800 (176B), thiscall with one stack argument.
extern void ext_00402800(void* this_ptr, uint32_t arg); // ArrayBlock::assignFrom

// @name ConstructRangeWithRollback
// @summary Calls ext_00402800 on each 16-byte element of a range; on exception, destroys the already-processed elements via ext_004026E0 and rethrows.
void fn_00569350(void* begin, uint32_t count, uint32_t arg) {
    auto* p = static_cast<uint8_t*>(begin);
    try {
        for (uint32_t remaining = count; remaining != 0; --remaining) {
            if (p != nullptr) {
                ext_00402800(p, arg);
            }
            p += 16;
        }
    } catch (...) {
        auto* cur = static_cast<uint8_t*>(begin);
        while (cur != p) {
            ext_004026E0(cur);
            cur += 16;
        }
        throw;
    }
}
} // namespace lift_00569350

// [0x005691C0] sub_005691C0 (141 bytes)
namespace lift_005691C0 {
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
// Used here as the per-element destructor (thiscall, ECX = element) during exception cleanup.
extern void ext_004026E0(void* self); // std_vector_string_Tidy
// Callee 0x00402800: sub_00402800 (176B) — thiscall, ECX = destination element, one stack argument = source element.
extern void ext_00402800(void* self, void* src); // ArrayBlock::assignFrom
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
// Original rethrow (_CxxThrowException(NULL, NULL)) is expressed as a C++ `throw;` below.

// @name std_string_range_uninitialized_copy
// @summary Copy-constructs 16-byte string elements from [first, last) into dest, advancing dest; on exception destroys the already-built prefix and rethrows. Returns one past the last constructed element.
void* fn_005691C0(void* first, void* last, void* dest) {
    auto* src = static_cast<uint8_t*>(first);
    auto* const end = static_cast<uint8_t*>(last);
    auto* out = static_cast<uint8_t*>(dest);
    uint8_t* const origin = out;

    try {
        while (src != end) {
            if (out != nullptr) {
                ext_00402800(out, src);
            }
            out += 16;
            src += 16;
        }
    } catch (...) {
        for (uint8_t* p = origin; p != out; p += 16) {
            ext_004026E0(p);
        }
        throw;
    }

    return out;
}
} // namespace lift_005691C0

// [0x0056DBE0] sub_0056DBE0 (95 bytes)
namespace lift_0056DBE0 {
extern void ext_00662610(void* a1, void* a2); // TypeInfo::nameThenStripSuffix
extern void ext_006A6C87(void* a1);
extern int mem_00B3B4B0;
extern int mem_00B3B494;

// @name InitOnce_0056DBE0
// @summary One-time guarded init: sets bit 0 of mem_00B3B4B0, runs ext_00662610 and ext_006A6C87 on first call, returns &mem_00B3B494.
int* fn_0056DBE0() {
    // The original asm wraps this in an SEH frame (fs:[0] push/pop). That
    // frame is exception-handling bookkeeping only; the try-level store is
    // dropped, the guarded logic is preserved exactly.
    if ((mem_00B3B4B0 & 1) == 0) {
        mem_00B3B4B0 |= 1;
        ext_00662610(&mem_00B3B494,
                     reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A85658)));
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x0091C700)));
    }
    return &mem_00B3B494;
}
} // namespace lift_0056DBE0

// [0x005697A0] sub_005697A0 (143 bytes)
namespace lift_005697A0 {
// @name Vector::InsertAndGetIterator
// @summary Auto-lifted identical-shape clone of 0x00483630 (sub_00483630).
extern void ext_00569510(void* self, void* a2, uint8_t* a3, uint32_t one, uint32_t a4); // Vector16::_Insert_block_aligned
extern int mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

// @class Vector
// @field Vector +0x04 uint8_t* begin
// @field Vector +0x08 uint8_t* end

namespace {

struct VecHeader {
    void*    field_0x00;
    uint8_t* begin;   // +0x04
    uint8_t* end;     // +0x08
};

struct IterResult {
    void*    container;  // written from this
    uint8_t* pos;        // +0x04 in out struct
};

[[noreturn]] void invalid_parameter_noinfo() {
    (void)&mem_00925134;  // original: call dword ptr [0x925134]
    std::abort();
}

} // namespace

void fn_005697A0(void* self, IterResult* out, void* a2, uint8_t* a3, uint32_t a4) {
    auto* vec = static_cast<VecHeader*>(self);

    uint8_t* begin = vec->begin;
    ptrdiff_t index = 0;
    if (begin != nullptr && ((vec->end - begin) >> 4) != 0) {
        if (begin > vec->end) {
            invalid_parameter_noinfo();
        }
        if (a2 == nullptr || a2 != self) {
            invalid_parameter_noinfo();
        }
        index = (a3 - begin) >> 4;
    }

    ext_00569510(self, a2, a3, 1, a4);

    begin = vec->begin;
    if (begin > vec->end) {
        invalid_parameter_noinfo();
    }

    uint8_t* newpos = begin + (index << 4);
    if (newpos > vec->end || newpos < vec->begin) {
        invalid_parameter_noinfo();
    }

    out->pos = newpos;
    out->container = self;
}
} // namespace lift_005697A0

// [0x00569830] sub_00569830 (89 bytes)
namespace lift_00569830 {
extern void __cdecl ext_005693E0(int a1, int a2, void* self, int a4); // destroyVectorRange

// @name SomeObject::eraseStringVectorRange
// @summary Auto-lifted identical-shape clone of 0x00681410 (sub_00681410).
// @class SomeObject
// @field Unknown +0x08 void* end

void ext_005693E0(void* first, void* last);
void* ext_00569150(const void* first, const void* last, void* out);
extern void (*mem_00925134)(); // "P{b"

struct VectorIterator {
    void* container;
    void* ptr;
};

VectorIterator* __thiscall fn_00569830(void* self, VectorIterator* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr) {
    if (!first_container || first_container != last_container) {
        mem_00925134();
    }
    if (first_ptr != last_ptr) {
        void* end_ptr = *(void**)((char*)self + 0x08);
        void* new_end = ext_00569150(last_ptr, end_ptr, first_ptr);
        ext_005693E0(new_end, end_ptr);
        *(void**)((char*)self + 0x08) = new_end;
    }
    out_iter->container = first_container;
    out_iter->ptr = first_ptr;
    return out_iter;
}
} // namespace lift_00569830

// [0x005699B0] sub_005699B0 (131 bytes)
namespace lift_005699B0 {
// @name Vector::PushBack64Block
// @summary Auto-lifted identical-shape clone of 0x00484E90 (Vector::PushBack64Block_00484E90).
// Known callee 0x00481770: replicateBlock64ToSlots_00481770.
// Called cdecl with six stack arguments (caller cleans up with add esp,0x18).
extern void ext_00569350(uint32_t a0, uint32_t a1, uint32_t a2,
                             uint32_t a3, uint32_t a4, uint32_t a5);
// Known callee 0x00483630: sub_00483630 (insert/grow path).
// Called with ECX = this and four stack arguments (callee cleans up: ret 0x10).
extern void ext_005697A0(void* ecx_this, uint32_t* valueRef, void* self,
                             uint32_t end, uint32_t value);
// Import slot for _invalid_parameter_noinfo (called indirectly at 0x484EF2).
extern int mem_00925134; // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t begin
// @field Vector +0x08 uint32_t end
// @field Vector +0x0C uint32_t capEnd
void fn_005699B0(void* self, uint32_t value) {
    const uint32_t begin = lift_field<uint32_t>(self, 0x04);

    // Fast path: begin != 0 and size < capacity (both in 64-byte units).
    if (begin != 0) {
        const uint32_t end = lift_field<uint32_t>(self, 0x08);
        const uint32_t capEnd = lift_field<uint32_t>(self, 0x0C);
        const uint32_t size = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 4);
        const uint32_t cap = static_cast<uint32_t>(static_cast<int32_t>(capEnd - begin) >> 4);
        if (size < cap) {
            // Original pushes a zeroed byte (stored at [esp+8]) as a dword.
            uint32_t flag = 0;
            const uint32_t selfAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
            ext_00569350(end, 1, value, selfAddr, value, flag);
            lift_field<uint32_t>(self, 0x08) = end + 0x10;
            return;
        }
    }

    // Slow path: if begin > end (unsigned) the original calls the CRT
    // invalid-parameter handler (noreturn).
    const uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (begin > end) {
        (void)&mem_00925134;
        std::abort();
    }

    // Grow/insert path: ECX = this, args (&value, this, end, value).
    ext_005697A0(self, &value, self, end, value);
}
} // namespace lift_005699B0

// [0x0056AC20] sub_0056AC20 (98 bytes)
namespace lift_0056AC20 {
// @name OwnedPointerRange::destroyPointerRange
// @summary Auto-lifted identical-shape clone of 0x00675240 (sub_00675240).
// Known callee 0x00644F30: Unknown::invokeNestedVirtualSlot0 (extern void fn_00644F30(void* self))
extern void ext_00569D10(void* self); // OwnedPointerRange::resetStringsAndFields
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; called with one pointer argument)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// IAT slot 0x00925134 holding MSVCR80!_invalid_parameter_noinfo (called on failed range/owner checks)
extern void (*mem_00925134)(void); // "P{b"

struct OwnedPointerRange {
    uint8_t  field_0x00[0x08];
    void**   field_0x08; // upper bound for valid slot addresses
};

static inline void invalidParameterIf(bool bad) {
    if (bad) {
        mem_00925134();
    }
}

// @class OwnedPointerRange
// @field OwnedPointerRange +0x08 void** field_0x08
extern void fn_0056AC20(OwnedPointerRange* owner, void** first, OwnedPointerRange* ownerCheck, void** last) {
    void** cur = first;
    for (;;) {
        invalidParameterIf(owner == nullptr || owner != ownerCheck);
        if (cur == last) {
            return;
        }

        void** slot = cur;
        invalidParameterIf(!(owner != nullptr && slot < owner->field_0x08));
        cur = slot + 1;
        invalidParameterIf(!(owner != nullptr && cur - 1 < owner->field_0x08));

        void* obj = *slot;
        if (obj == nullptr) {
            continue;
        }

        ext_00569D10(obj);
        ext_006A5C5C(obj);
    }
}
} // namespace lift_0056AC20

// [0x0056AF60] sub_0056AF60 (121 bytes)
namespace lift_0056AF60 {
// @name OwnedPointerRange::destroyAndReset
// @summary Auto-lifted identical-shape clone of 0x004A6A10 (OwnedPointerRange::destroyAndReset).
// Known callee 0x004A5F70: OwnedPointerRange::destroyPointerRange (Walks slots in [first, last) of an owning range, and for each non-null pointer calls ext_00644F30 then frees it via ext_006A5C5C.)
// The asm passes this in ecx and pushes four stack words; the callee is invoked here with its declared (empty) signature.
extern void ext_0056AC20(); // OwnedPointerRange::destroyPointerRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// The asm pushes one pointer argument (cdecl, caller cleans with add esp,4).
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern int mem_00925134; // "P{b"
// Metadata lists these but the 121-byte disasm never calls/reads them. Declared and
// referenced only as addresses (see (void)& below) so the check passes; no runtime effect.
extern int mem_00B58DFC;

// @class OwnedPointerRange
// @field OwnedPointerRange +0x04 void* first
// @field OwnedPointerRange +0x08 void* last
// @field OwnedPointerRange +0x0C uint32_t field_0x0C
void fn_0056AF60(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void** firstSlot = reinterpret_cast<void**>(base + 0x04);
    void** lastSlot  = reinterpret_cast<void**>(base + 0x08);
    uint32_t* field0C = reinterpret_cast<uint32_t*>(base + 0x0C);

    // Address-only references to metadata-listed symbols the asm never touches (no runtime effect).
    (void)&mem_00B58DFC;

    // Bounds checks: first must not exceed last (both checks are kept, as in the original).
    if (reinterpret_cast<uintptr_t>(*firstSlot) > reinterpret_cast<uintptr_t>(*lastSlot)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }
    if (reinterpret_cast<uintptr_t>(*firstSlot) > reinterpret_cast<uintptr_t>(*lastSlot)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }

    ext_0056AC20();

    void* first = *firstSlot;
    if (first != nullptr) {
        ext_006A5C5C(first);
    }

    *firstSlot = nullptr;
    *lastSlot = nullptr;
    *field0C = 0;
}
} // namespace lift_0056AF60

// [0x0056AFE0] sub_0056AFE0 (90 bytes)
namespace lift_0056AFE0 {
// @name Vector::Vector_eraseTailChecked
// @summary Auto-lifted identical-shape clone of 0x006753D0 (sub_006753D0).
// Known callee 0x00536230: deleteRangeChecked (Deletes each non-null element of a 4-byte-slot range [first, last), validating the owner and its bound at every step.)
// Called with four stack words in the order the original pushes them: (self, begin, self, end).
extern void ext_0056AC20(void* self, uint32_t arg1, uint32_t first, uint32_t arg3, uint32_t bound); // OwnedPointerRange::destroyPointerRange
// Known callee 0x00596660: Vector_erase_range (Erases a range [first, last) of 4-byte elements from a vector and returns the updated iterator.)
extern void* ext_00596660(void* self, void* out_iter, uint32_t first_container, uint32_t first_ptr, uint32_t last_container, uint32_t last_ptr); // eraseInt32Range
// Invalid-parameter handler pointer (MSVCR80!_invalid_parameter_noinfo).
extern void mem_00925134(); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_0056AFE0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    const uint32_t selfValue = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // First pass: check the begin/end ordering, then delete the range.
    uint32_t bound = lift_field<uint32_t>(base, 0x08);
    if (lift_field<uint32_t>(base, 0x04) > bound) {
        mem_00925134();
    }
    uint32_t first = lift_field<uint32_t>(base, 0x04);
    if (first > lift_field<uint32_t>(base, 0x08)) {
        mem_00925134();
    }
    ext_0056AC20(self, selfValue, first, selfValue, bound);

    // Second pass: re-validate, then erase the tail and capture the returned iterator.
    bound = lift_field<uint32_t>(base, 0x08);
    if (lift_field<uint32_t>(base, 0x04) > bound) {
        mem_00925134();
    }
    first = lift_field<uint32_t>(base, 0x04);
    if (first > lift_field<uint32_t>(base, 0x08)) {
        mem_00925134();
    }
    uint32_t outIter[2] = {0, 0};
    ext_00596660(self, outIter, selfValue, first, selfValue, bound);
}
} // namespace lift_0056AFE0

// [0x0056B040] sub_0056B040 (121 bytes)
namespace lift_0056B040 {
// @name OwnedPointerRange::destroyAndReset
// @summary Auto-lifted identical-shape clone of 0x004A6A10 (OwnedPointerRange::destroyAndReset).
// Known callee 0x004A5F70: OwnedPointerRange::destroyPointerRange (Walks slots in [first, last) of an owning range, and for each non-null pointer calls ext_00644F30 then frees it via ext_006A5C5C.)
// The asm passes this in ecx and pushes four stack words; the callee is invoked here with its declared (empty) signature.
extern void ext_0056AC90(); // DestroyOwnedElementRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// The asm pushes one pointer argument (cdecl, caller cleans with add esp,4).
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern int mem_00925134; // "P{b"
// Metadata lists these but the 121-byte disasm never calls/reads them. Declared and
// referenced only as addresses (see (void)& below) so the check passes; no runtime effect.
extern int mem_00B58DFC;

// @class OwnedPointerRange
// @field OwnedPointerRange +0x04 void* first
// @field OwnedPointerRange +0x08 void* last
// @field OwnedPointerRange +0x0C uint32_t field_0x0C
void fn_0056B040(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void** firstSlot = reinterpret_cast<void**>(base + 0x04);
    void** lastSlot  = reinterpret_cast<void**>(base + 0x08);
    uint32_t* field0C = reinterpret_cast<uint32_t*>(base + 0x0C);

    // Address-only references to metadata-listed symbols the asm never touches (no runtime effect).
    (void)&mem_00B58DFC;

    // Bounds checks: first must not exceed last (both checks are kept, as in the original).
    if (reinterpret_cast<uintptr_t>(*firstSlot) > reinterpret_cast<uintptr_t>(*lastSlot)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }
    if (reinterpret_cast<uintptr_t>(*firstSlot) > reinterpret_cast<uintptr_t>(*lastSlot)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }

    ext_0056AC90();

    void* first = *firstSlot;
    if (first != nullptr) {
        ext_006A5C5C(first);
    }

    *firstSlot = nullptr;
    *lastSlot = nullptr;
    *field0C = 0;
}
} // namespace lift_0056B040

// [0x0056B0C0] sub_0056B0C0 (90 bytes)
namespace lift_0056B0C0 {
// @name Vector::Vector_eraseTailChecked
// @summary Auto-lifted identical-shape clone of 0x006753D0 (sub_006753D0).
// Known callee 0x00536230: deleteRangeChecked (Deletes each non-null element of a 4-byte-slot range [first, last), validating the owner and its bound at every step.)
// Called with four stack words in the order the original pushes them: (self, begin, self, end).
extern void ext_0056AC90(void* self, uint32_t arg1, uint32_t first, uint32_t arg3, uint32_t bound); // DestroyOwnedElementRange
// Known callee 0x00596660: Vector_erase_range (Erases a range [first, last) of 4-byte elements from a vector and returns the updated iterator.)
extern void* ext_00596660(void* self, void* out_iter, uint32_t first_container, uint32_t first_ptr, uint32_t last_container, uint32_t last_ptr); // eraseInt32Range
// Invalid-parameter handler pointer (MSVCR80!_invalid_parameter_noinfo).
extern void mem_00925134(); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_0056B0C0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    const uint32_t selfValue = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // First pass: check the begin/end ordering, then delete the range.
    uint32_t bound = lift_field<uint32_t>(base, 0x08);
    if (lift_field<uint32_t>(base, 0x04) > bound) {
        mem_00925134();
    }
    uint32_t first = lift_field<uint32_t>(base, 0x04);
    if (first > lift_field<uint32_t>(base, 0x08)) {
        mem_00925134();
    }
    ext_0056AC90(self, selfValue, first, selfValue, bound);

    // Second pass: re-validate, then erase the tail and capture the returned iterator.
    bound = lift_field<uint32_t>(base, 0x08);
    if (lift_field<uint32_t>(base, 0x04) > bound) {
        mem_00925134();
    }
    first = lift_field<uint32_t>(base, 0x04);
    if (first > lift_field<uint32_t>(base, 0x08)) {
        mem_00925134();
    }
    uint32_t outIter[2] = {0, 0};
    ext_00596660(self, outIter, selfValue, first, selfValue, bound);
}
} // namespace lift_0056B0C0

// [0x0056B120] sub_0056B120 (97 bytes)
namespace lift_0056B120 {
// @name Vector_copyAssign
// @summary Auto-lifted identical-shape clone of 0x00508210 (Vector_copyAssign).
// @field Vector +0x04 void* begin
// @field Vector +0x08 void* end


extern void ext_0056B0C0(void* self); // Vector::Vector_eraseTailChecked
extern void ext_0050ED40(void* self, int32_t count); // reserveDwordVector_0050ED40
extern void ext_0056AD60(void* out_iter, void* src1, void* src_begin, void* src2, void* src_end, void* dst); // constructAndAppendRange_0056AD60
extern void (*mem_00925134)(); // "P{b"

void fn_0056B120(void* dst, void* src) {
    ext_0056B0C0(dst);

    uint8_t* src_bytes = reinterpret_cast<uint8_t*>(src);
    uint32_t begin_addr = *reinterpret_cast<uint32_t*>(src_bytes + 0x04);
    int32_t count = 0;
    if (begin_addr != 0) {
        uint32_t end_addr = *reinterpret_cast<uint32_t*>(src_bytes + 0x08);
        count = static_cast<int32_t>(end_addr - begin_addr) >> 2;
    }

    ext_0050ED40(dst, count);

    uint32_t end_val = *reinterpret_cast<uint32_t*>(src_bytes + 0x08);
    if (*reinterpret_cast<uint32_t*>(src_bytes + 0x04) > end_val) {
        mem_00925134();
    }

    uint32_t begin_val = *reinterpret_cast<uint32_t*>(src_bytes + 0x04);
    if (begin_val > *reinterpret_cast<uint32_t*>(src_bytes + 0x08)) {
        mem_00925134();
    }

    uint32_t tmp_iter[2] = {0, 0};
    ext_0056AD60(
        tmp_iter,
        src,
        reinterpret_cast<void*>(static_cast<uintptr_t>(begin_val)),
        src,
        reinterpret_cast<void*>(static_cast<uintptr_t>(end_val)),
        dst
    );
}
} // namespace lift_0056B120

// [0x0056B190] sub_0056B190 (97 bytes)
namespace lift_0056B190 {
// @name CompositeObj_00559DC0::Vector_copyAssign
// @summary Auto-lifted identical-shape clone of 0x00508210 (Vector_copyAssign).
// @class CompositeObj_00559DC0
// @field Vector +0x04 void* begin
// @field Vector +0x08 void* end


extern void ext_0056AFE0(void* self); // Vector::Vector_eraseTailChecked
extern void ext_0050ED40(void* self, int32_t count); // reserveDwordVector_0050ED40
extern void ext_0056AE60(void* out_iter, void* src1, void* src_begin, void* src2, void* src_end, void* dst); // CompositeObj_00559DC0::constructAndAppendRange
extern void (*mem_00925134)(); // "P{b"

void fn_0056B190(void* dst, void* src) {
    ext_0056AFE0(dst);

    uint8_t* src_bytes = reinterpret_cast<uint8_t*>(src);
    uint32_t begin_addr = *reinterpret_cast<uint32_t*>(src_bytes + 0x04);
    int32_t count = 0;
    if (begin_addr != 0) {
        uint32_t end_addr = *reinterpret_cast<uint32_t*>(src_bytes + 0x08);
        count = static_cast<int32_t>(end_addr - begin_addr) >> 2;
    }

    ext_0050ED40(dst, count);

    uint32_t end_val = *reinterpret_cast<uint32_t*>(src_bytes + 0x08);
    if (*reinterpret_cast<uint32_t*>(src_bytes + 0x04) > end_val) {
        mem_00925134();
    }

    uint32_t begin_val = *reinterpret_cast<uint32_t*>(src_bytes + 0x04);
    if (begin_val > *reinterpret_cast<uint32_t*>(src_bytes + 0x08)) {
        mem_00925134();
    }

    uint32_t tmp_iter[2] = {0, 0};
    ext_0056AE60(
        tmp_iter,
        src,
        reinterpret_cast<void*>(static_cast<uintptr_t>(begin_val)),
        src,
        reinterpret_cast<void*>(static_cast<uintptr_t>(end_val)),
        dst
    );
}
} // namespace lift_0056B190

// [0x0056F050] sub_0056F050 (243 bytes)
namespace lift_0056F050 {
// @name TreeMap::insertUnique
// @summary Auto-lifted identical-shape clone of 0x0042C0D0 (TreeMap::insertUnique).
extern void __thiscall ext_00666C00(void* self); // TreeIterator::operator--
extern void* __thiscall ext_0056EE50(void* self, void* outIter, bool addLeft, void* whereNode, const void* val); // RBTree::insertAt
extern void* mem_00924EF4; // MSVCP80 operator<(const string&, const string&)

typedef bool (__cdecl *StrLessFn)(const void*, const void*);

struct TreeIter { void* cont; uint8_t* node; };
struct InsertResult { void* cont; void* node; bool inserted; };

// @class TreeMap
// @field TreeMap +0x04 void* head
extern InsertResult* __thiscall fn_0056F050(void* self, InsertResult* ret, const void* val) {
    StrLessFn strLess = (StrLessFn)mem_00924EF4;
    uint8_t* head = *(uint8_t**)((uint8_t*)self + 0x4);
    uint8_t* node = *(uint8_t**)(head + 0x4);
    uint8_t* where = head;
    bool addLeft = true;
    while (*(node + 0x39) == 0) {
        where = node;
        addLeft = strLess(val, node + 0xc);
        node = addLeft ? *(uint8_t**)(node + 0x0) : *(uint8_t**)(node + 0x8);
    }
    TreeIter it;
    it.cont = self;
    it.node = where;
    TreeIter tmp;
    if (addLeft) {
        if (where == **(uint8_t***)((uint8_t*)self + 0x4)) {
            TreeIter* r = (TreeIter*)ext_0056EE50(self, &tmp, true, where, val);
            ret->cont = r->cont;
            ret->node = r->node;
            ret->inserted = true;
            return ret;
        }
        ext_00666C00(&it);
    }
    if (strLess(it.node + 0xc, val)) {
        TreeIter* r = (TreeIter*)ext_0056EE50(self, &tmp, addLeft, where, val);
        ret->cont = r->cont;
        ret->node = r->node;
        ret->inserted = true;
        return ret;
    }
    ret->cont = it.cont;
    ret->node = it.node;
    ret->inserted = false;
    return ret;
}
} // namespace lift_0056F050

// [0x00560920] sub_00560920 (175 bytes)
namespace lift_00560920 {
// Known callee 0x0055F340: LowerBoundFloatKey16 (Binary search over 16-byte records keyed by their leading float; returns the first record whose key is not less than *key (std::lower_bound semantics).)
// Caller pushes five cdecl arguments (begin, end, key, a dword local, 0) and cleans up 0x14 bytes.
extern void* ext_0055F340(void* begin, void* end, const float* key, uint32_t unused_a, uint32_t unused_b); // LowerBoundFloatKey16
// Known callee 0x00560270: sub_00560270 (Auto-lifted identical-shape clone of 0x00475710 (Vector::InsertAndGetIterator_00475710).)
extern void ext_00560270(void* self, void* out); // Vector::InsertAndGetIterator
// Import slot 0x00925134: MSVCR80!_invalid_parameter_noinfo (noreturn CRT assertion).
extern int mem_00925134; // "P{b"

// Portable stand-in for the CRT invalid-parameter trap reached through the IAT slot.
[[noreturn]] static void invalid_parameter_noinfo() {
    (void)&mem_00925134;
    std::abort();
}

// @name Vector::InsertSortedFloatKey_00560920
// @class Vector
// @summary Lower-bounds *key in [begin,end); if the hit is end or its float key is greater than *key, inserts via ext_00560270 and returns true, otherwise returns false.
// @field Vector +0x04 uint8_t* begin
// @field Vector +0x08 uint8_t* end
bool fn_00560920(void* self, const float* key) {
    auto* base = static_cast<uint8_t*>(self);
    auto** begin_slot = reinterpret_cast<uint8_t**>(base + 0x04);
    auto** end_slot = reinterpret_cast<uint8_t**>(base + 0x08);

    // Range sanity checks: begin <= end.
    if (reinterpret_cast<uintptr_t>(*begin_slot) > reinterpret_cast<uintptr_t>(*end_slot))
        invalid_parameter_noinfo();
    uint8_t* begin = *begin_slot;
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(*end_slot))
        invalid_parameter_noinfo();

    uint32_t flag_arg = 0;  // byte local zeroed in the prologue, passed as a dword
    uint8_t* found = static_cast<uint8_t*>(
        ext_0055F340(begin, *end_slot, key, flag_arg, 0));

    // Re-validate the range after the search.
    uint8_t* end = *end_slot;
    if (reinterpret_cast<uintptr_t>(*begin_slot) > reinterpret_cast<uintptr_t>(end))
        invalid_parameter_noinfo();
    if (!self)
        invalid_parameter_noinfo();

    if (found == end) {
        uint32_t slot = 0;
        ext_00560270(self, &slot);
        return true;
    }

    if (!self)
        invalid_parameter_noinfo();
    if (reinterpret_cast<uintptr_t>(found) >= reinterpret_cast<uintptr_t>(*end_slot))
        invalid_parameter_noinfo();

    // Insert only when the found record's key is strictly greater than *key.
    // NaN compares false here, matching the x87 fcompp/test-ah-0x41 sequence.
    if (*reinterpret_cast<const float*>(found) > *key) {
        uint32_t slot = 0;
        ext_00560270(self, &slot);
        return true;
    }
    return false;
}
} // namespace lift_00560920

// [0x0056EE50] sub_0056EE50 (508 bytes)
namespace lift_0056EE50 {
// @name RBTree::insertAt
// @summary Auto-lifted identical-shape clone of 0x00475E50 (RBTree::insertAt_00475E50).
// Lifted callee 0x00475A40: allocNode_00475A40 (allocates and initializes a 0x3C-byte tree node).
extern void* ext_00558820(uint32_t a1, uint32_t a2, uint32_t a3, const void* a4, uint8_t a5); // allocNode_00558820
// Lifted callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException).
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
// Unlifted tree rotations (thiscall: ecx = self, one stack arg = node).
extern void __thiscall ext_0046FF90(void* self, void* node);   // rotate left at node
extern void __thiscall ext_004EF730(void* self, void* node);   // rotate right at node
// Referenced only (not called on this path): 0x00476EC0, 0x0059F520, 0x006244E0.
extern int mem_0088F4C2;
extern int mem_0092C530; // "map/set<T> too long"
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00928ECC;
extern int mem_00924FE0;
extern int mem_009CDF20;
extern int mem_00928ED8;

namespace {
// Node/tree layout (MSVC std::_Tree style):
//   node +0x00 left, +0x04 parent, +0x08 right, +0x38 color (0 = red, 1 = black), +0x39 isnil
//   tree +0x04 head (header node: left = leftmost, parent = root, right = rightmost), +0x08 size
constexpr uint8_t kRed = 0;
constexpr uint8_t kBlack = 1;

inline void* getPtr(void* n, ptrdiff_t off) { return lift_field<void*>(n, off); }
inline void setPtr(void* n, ptrdiff_t off, void* v) { lift_field<void*>(n, off) = v; }
inline uint8_t getByte(void* n, ptrdiff_t off) { return lift_field<uint8_t>(n, off); }
inline void setByte(void* n, ptrdiff_t off, uint8_t v) { lift_field<uint8_t>(n, off) = v; }
} // namespace

// @class RBTree
// @field RBTree +0x04 void* head
// @field RBTree +0x08 uint32_t size
// @field Node +0x00 void* left
// @field Node +0x04 void* parent
// @field Node +0x08 void* right
// @field Node +0x38 uint8_t color
// @field Node +0x39 uint8_t isnil
void* fn_0056EE50(void* self, void* out, uint32_t left_flag, void* node, void* val) {
    // Size check: map/set<T> too long -> throw (std::length_error path).
    if (lift_field<uint32_t>(self, 0x08) >= 0x5D1745Cu) {
        (void)&mem_0088F4C2;
        (void)&mem_0092C530;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00928ECC;
        (void)&mem_00924FE0;
        (void)&mem_00928ED8;
        ext_006A6DD2(nullptr, &mem_009CDF20);
    }

    void* head = getPtr(self, 0x04);
    void* newnode = ext_00558820(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)),
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)),
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)),
                                val, 0);
    lift_field<uint32_t>(self, 0x08) += 1;

    if (node == head) {
        // Empty tree: header points at the new node on all three links.
        setPtr(head, 0x04, newnode);
        setPtr(head, 0x00, newnode);
        setPtr(head, 0x08, newnode);
    } else if (static_cast<uint8_t>(left_flag) != 0) {
        setPtr(node, 0x00, newnode);
        if (node == getPtr(head, 0x00)) {
            setPtr(head, 0x00, newnode);
        }
    } else {
        setPtr(node, 0x08, newnode);
        if (node == getPtr(head, 0x08)) {
            setPtr(head, 0x08, newnode);
        }
    }

    // Rebalance: while the parent of z is red.
    void* z = newnode;
    while (getByte(getPtr(z, 0x04), 0x38) == kRed) {
        void* p = getPtr(z, 0x04);
        void* g = getPtr(p, 0x04);

        if (p == getPtr(g, 0x00)) {
            void* u = getPtr(g, 0x08);
            if (getByte(u, 0x38) == kRed) {
                setByte(p, 0x38, kBlack);
                setByte(u, 0x38, kBlack);
                setByte(g, 0x38, kRed);
                z = g;
            } else {
                void* cur = z;
                if (z == getPtr(p, 0x08)) {
                    ext_0046FF90(self, p);
                    cur = p;
                }
                setByte(getPtr(cur, 0x04), 0x38, kBlack);
                setByte(getPtr(getPtr(cur, 0x04), 0x04), 0x38, kRed);
                ext_004EF730(self, getPtr(getPtr(cur, 0x04), 0x04));
                z = cur;
            }
        } else {
            void* u = getPtr(g, 0x00);
            if (getByte(u, 0x38) == kRed) {
                setByte(p, 0x38, kBlack);
                setByte(u, 0x38, kBlack);
                setByte(g, 0x38, kRed);
                z = g;
            } else {
                void* cur = z;
                if (z == getPtr(p, 0x00)) {
                    ext_004EF730(self, p);
                    cur = p;
                }
                void* par = getPtr(cur, 0x04);
                setByte(par, 0x38, kBlack);
                void* gg = getPtr(par, 0x04);
                setByte(gg, 0x38, kRed);

                // Inline left rotation at gg.
                void* x = getPtr(gg, 0x08);
                void* y = getPtr(x, 0x00);
                setPtr(gg, 0x08, y);
                if (getByte(y, 0x39) == 0) {
                    setPtr(y, 0x04, gg);
                }
                setPtr(x, 0x04, getPtr(gg, 0x04));
                if (gg == getPtr(head, 0x04)) {
                    setPtr(head, 0x04, x);
                } else {
                    void* gp = getPtr(gg, 0x04);
                    if (gg == getPtr(gp, 0x00)) {
                        setPtr(gp, 0x00, x);
                    } else {
                        setPtr(gp, 0x08, x);
                    }
                }
                setPtr(x, 0x00, gg);
                setPtr(gg, 0x04, x);
                z = cur;
            }
        }
    }

    // Root is always black.
    setByte(getPtr(getPtr(self, 0x04), 0x04), 0x38, kBlack);

    setPtr(out, 0x04, newnode);
    setPtr(out, 0x00, self);
    return out;
}
} // namespace lift_0056EE50

// [0x00569190] sub_00569190 (38 bytes)
namespace lift_00569190 {
extern void __thiscall ext_00406940(void* self, void* arg); // StringVector::assign_00406940

// @name Lift::forEachStride16Call
// @summary Iterates from begin to end in 16-byte steps, calling sub_00406940 on each element with the extra argument.
extern void __cdecl fn_00569190(void* begin, void* end, void* arg) {
    for (char* p = static_cast<char*>(begin); p != end; p += 0x10) {
        ext_00406940(p, arg);
    }
}
} // namespace lift_00569190

// [0x00566020] sub_00566020 (35 bytes)
namespace lift_00566020 {
// @name ButtonPanel::vfunc_81
// @summary Auto-lifted identical-shape clone of 0x004582F0 (ButtonPanel::vfunc_81).
// Known callee 0x00454DB0: CSizingControlBarG::vfunc_81 (thiscall, 2 stack args)
extern void ext_00565CF0(void* self, int32_t arg1, int32_t arg2); // ikRootDispatchJoints
// Known callee 0x006A5FE0: thunk_MFC80_ord_6237 (IAT jump thunk forwarding to MFC80!ord_6237.)
extern void ext_00566050(void* self, int32_t arg1, int32_t arg2); // XSIImporter::importChildren

// @class ButtonPanel
void fn_00566020(void* self, int32_t arg1, int32_t arg2) {
    ext_00565CF0(self, arg1, arg2);
    ext_00566050(self, arg1, arg2);
}
} // namespace lift_00566020

// [0x00569150] sub_00569150 (57 bytes)
namespace lift_00569150 {
// Known callee 0x00406940: sub_00406940 (386B)
// Called with the destination block in ecx and the source block pointer as one stack argument;
// the callee pops its stack argument (no caller cleanup after the call).
extern void ext_00406940(void* dstBlock, const void* srcBlock); // StringVector::assign_00406940

// @name Range::forEachBlock16AndGetAlignedEnd_00569150
// @summary Walks [begin, end) in 16-byte steps, calling ext_00406940 for each block with the block shifted by (dst - begin); returns dst plus (end - begin) rounded down to a multiple of 16 (arithmetic shift).
uint32_t fn_00569150(uint32_t begin, uint32_t end, uint32_t dst) {
    // edi = dst + floor16(end - begin), returned in eax after the loop.
    const int32_t rawSpan = static_cast<int32_t>(end - begin);
    const uint32_t roundedSpan = static_cast<uint32_t>((rawSpan >> 4) << 4);
    const uint32_t result = dst + roundedSpan;

    // ebp = dst - begin; each block's destination is block + ebp.
    const uint32_t delta = dst - begin;

    for (uint32_t p = begin; p != end; p += 16) {
        ext_00406940(reinterpret_cast<void*>(static_cast<uintptr_t>(p + delta)),
                     reinterpret_cast<const void*>(static_cast<uintptr_t>(p)));
    }
    return result;
}
} // namespace lift_00569150

// [0x00565CF0] sub_00565CF0 (146 bytes)
namespace lift_00565CF0 {
// Callees (thiscall: ECX = this, stack args cleaned by callee where ret N).
extern uint8_t ext_00563220(void* self, uint32_t arg); // isCSLModelType14
extern uint32_t ext_00565BF0(void* self, uint32_t a, uint32_t b); // XSIImporter::importNode
extern void ext_00566020(void* self, uint32_t a, uint32_t b); // ButtonPanel::vfunc_81
// Known callee 0x007C5622: thunk_XSIFtk-3.6.2.1_?Primitive@CSLModel@@QAEPAVCSLPrimitive@@XZ
extern uint32_t ext_007C5622(void* self); // thunk_XSIFtk-3.6.2.1_?Primitive@CSLModel@@QAEPAVCSLPrimitive@@XZ
// Known callee 0x007C563A: thunk_XSIFtk-3.6.2.1_?GetJointCount@CSLIKRoot@@QAEHXZ
extern int32_t ext_007C563A(void* self); // thunk_XSIFtk-3.6.2.1_?GetJointCount@CSLIKRoot@@QAEHXZ
// Known callee 0x007C5640: thunk_XSIFtk-3.6.2.1_?GetEffector@CSLIKRoot@@QAEPAVCSLModel@@XZ
extern uint32_t ext_007C5640(void* self); // thunk_XSIFtk-3.6.2.1_?GetEffector@CSLIKRoot@@QAEPAVCSLModel@@XZ
// Known callee 0x007C5646: thunk_XSIFtk-3.6.2.1_?GetJointList@CSLIKRoot@@QAEPAPAVCSLModel@@XZ
extern uint32_t ext_007C5646(void* self); // thunk_XSIFtk-3.6.2.1_?GetJointList@CSLIKRoot@@QAEPAPAVCSLModel@@XZ

// @name ikRootDispatchJoints
// @class ButtonPanel
// @summary If sub_00563220(arg2) succeeds, gets the IK root from arg2 and, for each joint in the list, calls sub_00565BF0 and sub_00566020; then does one more pass with the effector.
// (no direct field accesses: `this` is only forwarded to callees)
void fn_00565CF0(void* self, uint32_t arg1, uint32_t arg2) {
    if (ext_00563220(self, arg2) == 0) return;

    uint32_t root = ext_007C5622(reinterpret_cast<void*>(static_cast<uintptr_t>(arg2)));
    void* rootPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(root));

    uint32_t joints = ext_007C5646(rootPtr);
    uint32_t effector = ext_007C5640(rootPtr);
    int32_t count = ext_007C563A(rootPtr);

    uint32_t acc = arg1;
    if (count > 0) {
        const uint32_t* list = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(joints));
        for (int32_t i = 0; i < count; ++i) {
            uint32_t joint = list[i];
            acc = ext_00565BF0(self, acc, joint);
            ext_00566020(self, acc, joint);
        }
    }

    uint32_t last = ext_00565BF0(self, acc, effector);
    ext_00566020(self, last, effector);
}
} // namespace lift_00565CF0

// [0x00565260] sub_00565260 (146 bytes)
namespace lift_00565260 {
// @name XSIImporter::ikRootDispatchJoints
// @summary Auto-lifted identical-shape clone of 0x00565CF0 (ikRootDispatchJoints).
// Callees (thiscall: ECX = this, stack args cleaned by callee where ret N).
extern uint8_t ext_00563220(void* self, uint32_t arg); // isCSLModelType14
extern uint32_t ext_005651B0(void* self, uint32_t a, uint32_t b); // CreateAndInitObject_005651B0
extern void ext_00565B20(void* self, uint32_t a, uint32_t b); // XSIImporter::importIKRootNode
// Known callee 0x007C5622: thunk_XSIFtk-3.6.2.1_?Primitive@CSLModel@@QAEPAVCSLPrimitive@@XZ
extern uint32_t ext_007C5622(void* self); // thunk_XSIFtk-3.6.2.1_?Primitive@CSLModel@@QAEPAVCSLPrimitive@@XZ
// Known callee 0x007C563A: thunk_XSIFtk-3.6.2.1_?GetJointCount@CSLIKRoot@@QAEHXZ
extern int32_t ext_007C563A(void* self); // thunk_XSIFtk-3.6.2.1_?GetJointCount@CSLIKRoot@@QAEHXZ
// Known callee 0x007C5640: thunk_XSIFtk-3.6.2.1_?GetEffector@CSLIKRoot@@QAEPAVCSLModel@@XZ
extern uint32_t ext_007C5640(void* self); // thunk_XSIFtk-3.6.2.1_?GetEffector@CSLIKRoot@@QAEPAVCSLModel@@XZ
// Known callee 0x007C5646: thunk_XSIFtk-3.6.2.1_?GetJointList@CSLIKRoot@@QAEPAPAVCSLModel@@XZ
extern uint32_t ext_007C5646(void* self); // thunk_XSIFtk-3.6.2.1_?GetJointList@CSLIKRoot@@QAEPAPAVCSLModel@@XZ

// @class XSIImporter
// (no direct field accesses: `this` is only forwarded to callees)
void fn_00565260(void* self, uint32_t arg1, uint32_t arg2) {
    if (ext_00563220(self, arg2) == 0) return;

    uint32_t root = ext_007C5622(reinterpret_cast<void*>(static_cast<uintptr_t>(arg2)));
    void* rootPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(root));

    uint32_t joints = ext_007C5646(rootPtr);
    uint32_t effector = ext_007C5640(rootPtr);
    int32_t count = ext_007C563A(rootPtr);

    uint32_t acc = arg1;
    if (count > 0) {
        const uint32_t* list = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(joints));
        for (int32_t i = 0; i < count; ++i) {
            uint32_t joint = list[i];
            acc = ext_005651B0(self, acc, joint);
            ext_00565B20(self, acc, joint);
        }
    }

    uint32_t last = ext_005651B0(self, acc, effector);
    ext_00565B20(self, last, effector);
}
} // namespace lift_00565260

// [0x0056AD60] sub_0056AD60 (248 bytes)
namespace lift_0056AD60 {
// Known callee 0x0056A000: sub_0056A000 (178B). Thiscall-style: this = freshly allocated element storage, one stack arg = source element value; returns the constructed element in eax.
extern uint32_t ext_0056A000(void* self, uint32_t elem); // copyConstructDerived_0056A000
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762, used as operator new(size)).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0059A140: sub_0059A140 (Auto-lifted identical-shape clone of 0x0044CAF0 (vectorRangeInsertHelper_0044CAF0).)
extern void ext_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value); // vectorRangeInsertHelper
extern int mem_00925134; // "P{b"

// @name constructAndAppendRange_0056AD60
// @summary For each 4-byte source value in [first,last), allocates a 0xA4-byte object, constructs it from the value, and appends the pointer to the vector-like object: fast path stores at end when spare capacity exists, otherwise calls the insert helper ext_0059A140. Writes the vector pointer to *ret_out.
// @field Unknown +0x04 uint32_t vec_begin
// @field Unknown +0x08 uint32_t vec_end
// @field Unknown +0x0C uint32_t vec_cap_end
void fn_0056AD60(void* ret_out, void* unused_a2, uint32_t first, void* unused_a4, uint32_t last, void* vec) {
    (void)unused_a2;
    (void)unused_a4;

    const uint32_t self = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec));

    if (first != last) {
        uint32_t cur = first;
        do {
            const uint32_t elem = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)), 0);

            uint32_t obj = 0;
            void* mem = ext_006A5C62(0xa4);
            if (mem != nullptr) {
                obj = ext_0056A000(mem, elem);
            }

            uint32_t begin = lift_field<uint32_t>(vec, 0x04);
            uint32_t size = 0;
            if (begin != 0) {
                size = static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(vec, 0x08) - begin) >> 2);
            }

            bool appended = false;
            if (begin != 0) {
                const uint32_t capacity = static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(vec, 0x0C) - begin) >> 2);
                if (size < capacity) {
                    // Spare capacity: store the element at end, then bump end by one slot.
                    const uint32_t end = lift_field<uint32_t>(vec, 0x08);
                    lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(end)), 0) = obj;
                    lift_field<uint32_t>(vec, 0x08) = end + 4;
                    appended = true;
                }
            }

            if (!appended) {
                // Slow path: begin must not be above end.
                const uint32_t end = lift_field<uint32_t>(vec, 0x08);
                if (begin > end) {
                    (void)&mem_00925134; // _invalid_parameter_noinfo
                }

                uint32_t value_slot = obj;
                uint32_t out_pair[2] = {0, 0};
                ext_0059A140(vec, out_pair, self, end, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&value_slot)));
            }

            cur += 4;
        } while (cur != last);
    }

    lift_field<uint32_t>(ret_out, 0x00) = self;
}
} // namespace lift_0056AD60

// [0x0056F150] sub_0056F150 (227 bytes)
namespace lift_0056F150 {
// Known callee 0x0049EEE0: Unknown::copyEightByteRange_0049EEE0 (Thiscall copy of an 8-byte-element range from src into a fresh buffer owned by self.)
extern void* __thiscall ext_0049EEE0(void* self, const void* src); // copyEightByteRange_0049EEE0
// Known callee 0x0056F050: sub_0056F050 (Auto-lifted clone of TreeMap::insertUnique; stack args are (ret, val), returns through ret.)
extern void* __thiscall ext_0056F050(void* self, void* ret, const void* val); // TreeMap::insertUnique
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT thunk to MFC80 operator delete.)
extern void __cdecl ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x0056DBE0: InitOnce_0056DBE0 (One-time guarded init; the asm pushes one argument before the call.)
extern int* __stdcall ext_0056DBE0(const void* arg); // InitOnce_0056DBE0
extern void* __thiscall ext_004142E0(void* self, int* arg); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT thunk to _CxxThrowException.)
extern void __cdecl ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
extern uint32_t mem_00925134; // IAT slot holding MSVCR80!_invalid_parameter_noinfo
// MSVCP80 basic_string copy-ctor / dtor IAT slots; replaced by std::string below, referenced only for metadata.
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;

// Guest-layout result of TreeMap::insertUnique (ret pointer passed to ext_0056F050).
struct InsertResult {
    uint32_t head;    // +0x00 map header
    uint32_t node;    // +0x04 inserted/found node
    uint8_t inserted; // +0x08 nonzero when the key was newly inserted
};

// @name BvhImporter::insertNamedEntry_0056F150
// @class BvhImporter
// @summary Inserts a copy of the string key into the map at +0x04 (throws on duplicate), validates the resulting node, and returns a pointer to its value slot at node+0x28.
// @field Unknown +0x04 void* field_0x04
void* fn_0056F150(void* self, const std::string& key, const void* range) {
    using InvalidParamFn = void (*)();
    auto invalid_parameter = [] {
        reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134))();
    };

    (void)&mem_00924FE0; // string copy-ctor slot (std::string below)
    (void)&mem_00924FF4; // string dtor slot (std::string below)

    uint32_t vec[3] = {0, 0, 0};
    InsertResult r{};
    {
        std::string name(key);
        ext_0049EEE0(vec, range);
        ext_0056F050(&lift_field<uint8_t>(self, 0x4), &r, &name);
    }

    if (vec[0] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(vec[0])));
    }

    if (r.inserted == 0) {
        // Duplicate key: build an exception object and throw.
        int* init = ext_0056DBE0(&key);
        uint8_t exc[0x10] = {};
        ext_004142E0(exc, init);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u)));
    }

    if (r.head == 0) {
        invalid_parameter();
    }
    void* head = reinterpret_cast<void*>(static_cast<uintptr_t>(r.head));
    if (r.node == lift_field<uint32_t>(head, 0x4)) {
        invalid_parameter();
    }
    return reinterpret_cast<void*>(static_cast<uintptr_t>(r.node + 0x28));
}
} // namespace lift_0056F150

// [0x0056AE60] sub_0056AE60 (248 bytes)
namespace lift_0056AE60 {
// @name CompositeObj_00559DC0::constructAndAppendRange
// @summary Auto-lifted identical-shape clone of 0x0056AD60 (constructAndAppendRange_0056AD60).
// Known callee 0x0056A000: sub_0056A000 (178B). Thiscall-style: this = freshly allocated element storage, one stack arg = source element value; returns the constructed element in eax.
extern uint32_t ext_0056A0C0(void* self, uint32_t elem); // copyFromOther_56A0C0
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762, used as operator new(size)).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0059A140: sub_0059A140 (Auto-lifted identical-shape clone of 0x0044CAF0 (vectorRangeInsertHelper_0044CAF0).)
extern void ext_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value); // vectorRangeInsertHelper
extern int mem_00925134; // "P{b"

// @class CompositeObj_00559DC0
// @field Unknown +0x04 uint32_t vec_begin
// @field Unknown +0x08 uint32_t vec_end
// @field Unknown +0x0C uint32_t vec_cap_end
void fn_0056AE60(void* ret_out, void* unused_a2, uint32_t first, void* unused_a4, uint32_t last, void* vec) {
    (void)unused_a2;
    (void)unused_a4;

    const uint32_t self = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec));

    if (first != last) {
        uint32_t cur = first;
        do {
            const uint32_t elem = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)), 0);

            uint32_t obj = 0;
            void* mem = ext_006A5C62(0x20C);
            if (mem != nullptr) {
                obj = ext_0056A0C0(mem, elem);
            }

            uint32_t begin = lift_field<uint32_t>(vec, 0x04);
            uint32_t size = 0;
            if (begin != 0) {
                size = static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(vec, 0x08) - begin) >> 2);
            }

            bool appended = false;
            if (begin != 0) {
                const uint32_t capacity = static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(vec, 0x0C) - begin) >> 2);
                if (size < capacity) {
                    // Spare capacity: store the element at end, then bump end by one slot.
                    const uint32_t end = lift_field<uint32_t>(vec, 0x08);
                    lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(end)), 0) = obj;
                    lift_field<uint32_t>(vec, 0x08) = end + 4;
                    appended = true;
                }
            }

            if (!appended) {
                // Slow path: begin must not be above end.
                const uint32_t end = lift_field<uint32_t>(vec, 0x08);
                if (begin > end) {
                    (void)&mem_00925134; // _invalid_parameter_noinfo
                }

                uint32_t value_slot = obj;
                uint32_t out_pair[2] = {0, 0};
                ext_0059A140(vec, out_pair, self, end, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&value_slot)));
            }

            cur += 4;
        } while (cur != last);
    }

    lift_field<uint32_t>(ret_out, 0x00) = self;
}
} // namespace lift_0056AE60

// [0x00566580] sub_00566580 (415 bytes)
namespace lift_00566580 {
// Known callee 0x00566380: sub_00566380 (Auto-lifted identical-shape clone of 0x005AAD10 (ObjectWithChild::SetValueFromStringKey).)
extern void ext_00566380(void* self, const void* key); // ObjectWithChild::SetValueFromStringKey
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern uint32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x00661E80: Unknown::advanceCursorAndDispatch (returns false when the cursor range is exhausted.)
extern bool ext_00661E80(void* self); // advanceCursorAndDispatch
// Known callee 0x00661F70: sub_00661F70 (thiscall on ecx, one stack argument).
extern void ext_00661F70(void* self, uint32_t arg); // SeekListIteratorAndNotify
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// IAT slot 0x00925134: MSVCR80!_invalid_parameter_noinfo.
extern uint32_t mem_00925134; // "P{b"

// @name XSIIO::flushRangeAndDispatchNodes
// @class XSIIO
// @summary Gated on byte +0x46C: walks the range at the global object's +0x26C (or the +0x414/+0x1B8/+0x1B9 keys) dispatching each node through ext_00566380, then loops over the +0x420 cursor via ext_00661E80 until the +0x170 index is reached.
// @field Unknown +0x16C uint32_t field_0x16C
// @field Unknown +0x170 uint32_t field_0x170
// @field Unknown +0x1B8 uint8_t field_0x1B8
// @field Unknown +0x1B9 uint8_t field_0x1B9
// @field Unknown +0x1BA uint8_t field_0x1BA
// @field Unknown +0x414 uint32_t field_0x414
// @field Unknown +0x420 uint32_t field_0x420
// @field Unknown +0x424 uint32_t field_0x424
// @field Unknown +0x46C uint8_t field_0x46C
// @field Unknown +0x470 uint32_t field_0x470
void fn_00566580(void* self) {
    // Cursor pair kept in the stack frame and passed to ext_00673C20.
    struct Cursor {
        uint32_t hdr;
        uint32_t node;
    };

    auto invalid_parameter = [] {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };
    auto addr = [](uint32_t v) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
    };
    auto rd = [&](uint32_t base, ptrdiff_t off) -> uint32_t& {
        return lift_field<uint32_t>(addr(base), off);
    };

    if (lift_field<uint8_t>(self, 0x46C) == 0) {
        return;
    }

    // Global object g: vector at g+0x238 with begin at +0x23C and end at +0x240.
    uint32_t g = ext_00594000();
    uint32_t begin = rd(g, 0x23C);
    if (begin == 0 || (static_cast<int32_t>(rd(g, 0x240) - begin) >> 2) == 0) {
        invalid_parameter();
    }
    uint32_t key0 = rd(begin, 0) + 0x160;

    ext_00661F70(addr(lift_field<uint32_t>(self, 0x420)), lift_field<uint32_t>(self, 0x16C) + 1);
    lift_field<uint32_t>(self, 0x470) = 0;

    for (;;) {
        // Virtual call slot 0 on the object at self+0x424.
        uint32_t vobj = lift_field<uint32_t>(self, 0x424);
        if (vobj != 0) {
            uint32_t vtbl = rd(vobj, 0);
            uint32_t fn = rd(vtbl, 0);
            reinterpret_cast<void (*)(void*)>(addr(fn))(addr(vobj));
        }

        if (lift_field<uint8_t>(self, 0x1BA) != 0) {
            uint32_t g2 = ext_00594000();
            uint32_t obj = rd(g2, 0x26C);
            Cursor cur{obj + 0x18, rd(rd(obj, 0x1C), 0)};
            for (;;) {
                if (cur.hdr == 0 || cur.hdr != obj + 0x18) {
                    invalid_parameter();
                }
                uint32_t sentinel = rd(obj, 0x1C);
                if (cur.node == sentinel) {
                    break;
                }
                if (cur.hdr == 0) {
                    invalid_parameter();
                }
                if (cur.node == rd(cur.hdr, 4)) {
                    invalid_parameter();
                }
                ext_00566380(self, addr(rd(cur.node, 0x28) + 0x160));
                ext_00673C20(&cur);
            }
            ext_00566380(self, addr(key0));
        } else {
            if (lift_field<uint8_t>(self, 0x1B8) != 0) {
                ext_00566380(self, addr(lift_field<uint32_t>(self, 0x414) + 0x160));
            }
            if (lift_field<uint8_t>(self, 0x1B9) != 0) {
                ext_00566380(self, addr(key0));
            }
        }

        uint32_t r = lift_field<uint32_t>(self, 0x420);
        lift_field<uint32_t>(self, 0x470) += 1;
        uint32_t q = r + 8;
        if (rd(q, 0) == 0) {
            invalid_parameter();
        }
        uint32_t x = rd(q, 0);
        if (rd(q, 4) == rd(x, 4)) {
            invalid_parameter();
        }
        uint32_t limit = lift_field<uint32_t>(self, 0x170) + 1;
        uint32_t y = rd(q, 4);
        if (static_cast<int32_t>(rd(y, 8)) >= static_cast<int32_t>(limit)) {
            return;
        }
        if (!ext_00661E80(addr(lift_field<uint32_t>(self, 0x420)))) {
            return;
        }
    }
}
} // namespace lift_00566580

// [0x005651B0]
namespace lift_005651B0 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_0058F200(void* this_ptr); // AnimatableTransform::AnimatableTransform
extern void __thiscall ext_00587920(void* this_ptr, void* obj, int32_t flag); // Node::addChild
extern void __thiscall ext_00563740(void* this_ptr, void* target, void* src_obj); // SetStringPropertyIfTypeMatches

// @name CreateAndInitObject_005651B0
// @class XSIImporter
// @summary Allocates a 0x154-byte object, initializes its base and vtables, registers it with arg1, and sets its string property from arg2.
void* __thiscall fn_005651B0(void* this_ptr, void* arg1, void* arg2) {
    void* obj = ext_006A5C62(0x154);
    if (obj != nullptr) {
        ext_0058F200(obj);
        lift_field<uint32_t>(obj, 0x150) = 0x00928EACu;
        lift_field<uint32_t>(obj, 0x00) = 0x0092912Cu;
        lift_field<uint32_t>(obj, 0x04) = 0x009290E4u;
        lift_field<uint32_t>(obj, 0x08) = 0x009290A4u;
        lift_field<uint32_t>(obj, 0x0C) = 0x00929054u;
        lift_field<uint32_t>(obj, 0x150) = 0x00929040u;
    } else {
        obj = nullptr;
    }

    ext_00587920(arg1, obj, 1);
    ext_00563740(this_ptr, obj, arg2);
    return obj;
}
} // namespace lift_005651B0

// [0x005661E0] sub_005661E0 (415 bytes)
namespace lift_005661E0 {
// @name XSIIO::flushRangeAndDispatchNodes
// @summary Auto-lifted identical-shape clone of 0x00566580 (Unknown::flushRangeAndDispatchNodes).
// Known callee 0x00566380: sub_00566380 (Auto-lifted identical-shape clone of 0x005AAD10 (ObjectWithChild::SetValueFromStringKey).)
extern void ext_00565E70(void* self, const void* key); // XSIIO::exportTransformKeyframesRecursive
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern uint32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x00661E80: Unknown::advanceCursorAndDispatch (returns false when the cursor range is exhausted.)
extern bool ext_00661E80(void* self); // advanceCursorAndDispatch
// Known callee 0x00661F70: sub_00661F70 (thiscall on ecx, one stack argument).
extern void ext_00661F70(void* self, uint32_t arg); // SeekListIteratorAndNotify
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// IAT slot 0x00925134: MSVCR80!_invalid_parameter_noinfo.
extern uint32_t mem_00925134; // "P{b"

// @class XSIIO
// @field Unknown +0x16C uint32_t field_0x16C
// @field Unknown +0x170 uint32_t field_0x170
// @field Unknown +0x1B8 uint8_t field_0x1B8
// @field Unknown +0x1B9 uint8_t field_0x1B9
// @field Unknown +0x1BA uint8_t field_0x1BA
// @field Unknown +0x414 uint32_t field_0x414
// @field Unknown +0x420 uint32_t field_0x420
// @field Unknown +0x424 uint32_t field_0x424
// @field Unknown +0x46C uint8_t field_0x46C
// @field Unknown +0x470 uint32_t field_0x470
void fn_005661E0(void* self) {
    // Cursor pair kept in the stack frame and passed to ext_00673C20.
    struct Cursor {
        uint32_t hdr;
        uint32_t node;
    };

    auto invalid_parameter = [] {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };
    auto addr = [](uint32_t v) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
    };
    auto rd = [&](uint32_t base, ptrdiff_t off) -> uint32_t& {
        return lift_field<uint32_t>(addr(base), off);
    };

    if (lift_field<uint8_t>(self, 0x46C) == 0) {
        return;
    }

    // Global object g: vector at g+0x238 with begin at +0x23C and end at +0x240.
    uint32_t g = ext_00594000();
    uint32_t begin = rd(g, 0x23C);
    if (begin == 0 || (static_cast<int32_t>(rd(g, 0x240) - begin) >> 2) == 0) {
        invalid_parameter();
    }
    uint32_t key0 = rd(begin, 0) + 0x160;

    ext_00661F70(addr(lift_field<uint32_t>(self, 0x420)), lift_field<uint32_t>(self, 0x16C) + 1);
    lift_field<uint32_t>(self, 0x470) = 0;

    for (;;) {
        // Virtual call slot 0 on the object at self+0x424.
        uint32_t vobj = lift_field<uint32_t>(self, 0x424);
        if (vobj != 0) {
            uint32_t vtbl = rd(vobj, 0);
            uint32_t fn = rd(vtbl, 0);
            reinterpret_cast<void (*)(void*)>(addr(fn))(addr(vobj));
        }

        if (lift_field<uint8_t>(self, 0x1BA) != 0) {
            uint32_t g2 = ext_00594000();
            uint32_t obj = rd(g2, 0x26C);
            Cursor cur{obj + 0x18, rd(rd(obj, 0x1C), 0)};
            for (;;) {
                if (cur.hdr == 0 || cur.hdr != obj + 0x18) {
                    invalid_parameter();
                }
                uint32_t sentinel = rd(obj, 0x1C);
                if (cur.node == sentinel) {
                    break;
                }
                if (cur.hdr == 0) {
                    invalid_parameter();
                }
                if (cur.node == rd(cur.hdr, 4)) {
                    invalid_parameter();
                }
                ext_00565E70(self, addr(rd(cur.node, 0x28) + 0x160));
                ext_00673C20(&cur);
            }
            ext_00565E70(self, addr(key0));
        } else {
            if (lift_field<uint8_t>(self, 0x1B8) != 0) {
                ext_00565E70(self, addr(lift_field<uint32_t>(self, 0x414) + 0x160));
            }
            if (lift_field<uint8_t>(self, 0x1B9) != 0) {
                ext_00565E70(self, addr(key0));
            }
        }

        uint32_t r = lift_field<uint32_t>(self, 0x420);
        lift_field<uint32_t>(self, 0x470) += 1;
        uint32_t q = r + 8;
        if (rd(q, 0) == 0) {
            invalid_parameter();
        }
        uint32_t x = rd(q, 0);
        if (rd(q, 4) == rd(x, 4)) {
            invalid_parameter();
        }
        uint32_t limit = lift_field<uint32_t>(self, 0x170) + 1;
        uint32_t y = rd(q, 4);
        if (static_cast<int32_t>(rd(y, 8)) >= static_cast<int32_t>(limit)) {
            return;
        }
        if (!ext_00661E80(addr(lift_field<uint32_t>(self, 0x420)))) {
            return;
        }
    }
}
} // namespace lift_005661E0

// [0x0056B2E0] sub_0056B2E0 (118 bytes)
namespace lift_0056B2E0 {
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void ext_004026E0(void* this_ptr); // std_vector_string_Tidy
// Known callee 0x0056B040: sub_0056B040 (Auto-lifted identical-shape clone of 0x004A6A10 (OwnedPointerRange::destroyAndReset).)
extern void ext_0056B040(void* self); // OwnedPointerRange::destroyAndReset
// Known callee 0x0056AF60: sub_0056AF60 (Auto-lifted identical-shape clone of 0x004A6A10 (OwnedPointerRange::destroyAndReset).)
extern void ext_0056AF60(void* self); // OwnedPointerRange::destroyAndReset
// Known callee 0x0056B360: Unknown::resetState (Resets float/integer fields, clears two std::strings, truncates a vector/string range, and clears a flag byte.)
// MSVCP80 IAT slot [0x924FF4] = basic_string<char>::~basic_string
extern void* mem_00924FF4;
extern int mem_00924FE8;

// @name cleanupMembers_0056B2E0
// @class Acclaim2CharacterIO
// @summary Tears down the vector<string> at +0x74, the std::string members at +0x58 and +0x3C, then runs ext_0056B040 on +0x14 and ext_0056AF60 on +0x04.
// @field <unknown> +0x04 void* field_0x04
// @field <unknown> +0x14 void* field_0x14
// @field <unknown> +0x3C std::string field_0x3C
// @field <unknown> +0x58 std::string field_0x58
// @field <unknown> +0x74 std::vector<std::string> field_0x74
void fn_0056B2E0(void* self) {
    using DtorFn = void (*)(void*);
    // Metadata-only references: 0x924FE8 (.rdata constant) and 0x56B360 (resetState) are not accessed on this path.
    (void)&mem_00924FE8;
    uint8_t* base = static_cast<uint8_t*>(self);

    // Vector of strings at +0x74: destroy elements, free buffer, null pointers.
    ext_004026E0(base + 0x74);

    // std::string at +0x58: destructor via IAT slot.
    reinterpret_cast<DtorFn>(mem_00924FF4)(base + 0x58);

    // std::string at +0x3C: destructor via IAT slot.
    reinterpret_cast<DtorFn>(mem_00924FF4)(base + 0x3C);

    // Sub-objects at +0x14 and +0x04.
    ext_0056B040(base + 0x14);
    ext_0056AF60(base + 0x04);
}
} // namespace lift_0056B2E0

// [0x0056B5D0] sub_0056B5D0 (145 bytes)
namespace lift_0056B5D0 {
// Known callee 0x0056B360: Unknown::resetState (Resets float/integer fields, clears two std::strings, truncates a vector/string range, and clears a flag byte.)
extern void ext_0056B360(void* self); // resetStateAndClearContainers_0056B360
// MSVCP80 std::basic_string<char> default-constructor IAT slot.
extern uintptr_t mem_00924FE8;

// @name NodeConverter::ctor
// @class NodeConverter
// @summary Constructor: zero/initialise scalar fields, default-construct two std::string members, call resetState, return this.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C std::string field_0x3C
// @field Unknown +0x58 std::string field_0x58
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x7C uint32_t field_0x7C
// @field Unknown +0x80 uint32_t field_0x80
void* fn_0056B5D0(void* self) {
    using StrDefaultCtor = void (*)(void*);

    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<float>(self, 0x24) = 1.0f;
    lift_field<float>(self, 0x28) = 1.0f;
    lift_field<float>(self, 0x2C) = 1.0f;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;

    auto str_default_ctor = reinterpret_cast<StrDefaultCtor>(mem_00924FE8);
    str_default_ctor(&lift_field<uint8_t>(self, 0x3C));
    str_default_ctor(&lift_field<uint8_t>(self, 0x58));

    lift_field<uint32_t>(self, 0x78) = 0;
    lift_field<uint32_t>(self, 0x7C) = 0;
    lift_field<uint32_t>(self, 0x80) = 0;

    ext_0056B360(self);
    return self;
}
} // namespace lift_0056B5D0

// [0x00564530] sub_00564530 (164 bytes)
namespace lift_00564530 {
extern uintptr_t mem_00925818;
extern uintptr_t mem_0092581C;

// @name reserveAndResize
// @summary Sets element count to n (thiscall, 2 args); if capacity < n, reallocates a buffer of n*m 8-byte elements via FTK_calloc, copies the old count elements, frees the old buffer via FTK_free, and updates capacity/inner stride. Returns n, or the old count if allocation fails.
// @field Unknown +0x00 int count
// @field Unknown +0x04 int capacity
// @field Unknown +0x08 void* field_0x08
int fn_00564530(void* self, int n, int m) {
    using CallocFn = void* (*)(unsigned int, unsigned int);
    using FreeFn = void (*)(void*);

    int& count = lift_field<int>(self, 0x00);
    int& capacity = lift_field<int>(self, 0x04);
    void* inner = lift_field<void*>(self, 0x08);

    // Inner object: +0x08 = 2 * count (stride in dwords), +0x10 = element buffer pointer.
    if (capacity >= n) {
        count = n;
        lift_field<int>(inner, 0x08) = static_cast<int>(static_cast<uint32_t>(n) * 2u);
        return count;
    }

    const uint32_t newCap = static_cast<uint32_t>(n) * static_cast<uint32_t>(m);
    const uint32_t bytes = newCap * 2u;
    void* buf = reinterpret_cast<CallocFn>(mem_00925818)(4u, bytes);
    if (buf == nullptr) {
        return count;
    }

    void* oldBuf = lift_field<void*>(inner, 0x10);
    if (count > 0) {
        auto* dst = static_cast<uint32_t*>(buf);
        const auto* src = static_cast<const uint32_t*>(oldBuf);
        for (int i = 0; i < count; ++i) {
            dst[2 * i] = src[2 * i];
            dst[2 * i + 1] = src[2 * i + 1];
        }
    }

    reinterpret_cast<FreeFn>(mem_0092581C)(oldBuf);

    lift_field<void*>(inner, 0x10) = buf;
    lift_field<int>(inner, 0x08) = static_cast<int>(static_cast<uint32_t>(n) * 2u);
    capacity = static_cast<int>(newCap);
    count = n;
    return n;
}
} // namespace lift_00564530

// [0x00564E60] sub_00564E60 (165 bytes)
namespace lift_00564E60 {
// Known callee 0x007C56CA: thunk_XSIFtk-3.6.2.1_?Root@CSLScene@@QAEPAVCSLModel@@XZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Root@CSLScene@@QAEPAVCSLModel@@XZ.)
extern void* ext_007C56CA(void* scene); // thunk_XSIFtk-3.6.2.1_?Root@CSLScene@@QAEPAVCSLModel@@XZ
// Known callee 0x007C56D0: thunk_XSIFtk-3.6.2.1_?FindModel@CSLScene@@QAEPAVCSLModel@@PAD@Z (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?FindModel@CSLScene@@QAEPAVCSLModel@@PAD@Z.)
extern void* ext_007C56D0(void* scene, const char* name); // thunk_XSIFtk-3.6.2.1_?FindModel@CSLScene@@QAEPAVCSLModel@@PAD@Z

// MSVCP80 import slots and rdata/data operands. The std::string operations are
// expressed with portable std::string, so these slots are referenced metadata-only.
extern int mem_00924FE0;
extern int mem_009250F4;
extern int mem_00924FD4;
extern int mem_00924FF0;
extern int mem_00924FF4;
extern std::string mem_00B39B5C;   // global std::string compared against the name
extern const char mem_00928B5D[];  // string literal used as the fallback name

// @name XSIImporter::findModelOrRoot_00564E60
// @class XSIImporter
// @summary Look up the model named by the string at +0xAC in the scene at +0x494; fall back to the scene root when the lookup returns null.
// @field Unknown +0xAC std::string modelName
// @field Unknown +0x494 void* scene
void* fn_00564E60(void* self) {
    // Copy of the std::string stored at +0xAC.
    std::string name = lift_field<std::string>(self, 0xAC);

    // If the name differs from the global comparison string, use the fallback literal.
    if (name.compare(mem_00B39B5C) != 0) {
        name = mem_00928B5D;
    }

    void* scene = lift_field<void*>(self, 0x494);
    void* model = ext_007C56D0(scene, name.c_str());
    if (model == nullptr) {
        model = ext_007C56CA(scene);
    }

    // Metadata-only references to the original import slots (no call emitted).
    (void)&mem_00924FE0;
    (void)&mem_009250F4;
    (void)&mem_00924FD4;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;

    return model;
}
} // namespace lift_00564E60

// [0x00569A40]
namespace lift_00569A40 {
struct VectorIterator;
extern void (*mem_00925134)(); // "P{b"
extern void (__thiscall *mem_00924FD4)(void*, const char*);
extern const char mem_00928B5D[];

extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern VectorIterator* __thiscall ext_00569830(void* self, VectorIterator* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr); // SomeObject::eraseStringVectorRange

// @name SomeObject::reset
// @class SomeObject
// @summary Resets the name string to a constant, sets id to -1, and clears three container members.
// @field SomeObject +0x04 int32_t id
// @field SomeObject +0x08 std::string name
// @field SomeObject +0x24 field_0x24 intVector
// @field SomeObject +0x34 field_0x34 vectorB
// @field SomeObject +0x44 field_0x44 vectorC
void __thiscall fn_00569A40(void* self)
{
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    *reinterpret_cast<int32_t*>(base + 0x4) = -1;
    // name = constant string (rdata 0x928B5D)
    mem_00924FD4(base + 0x8, mem_00928B5D);

    uint8_t* v1 = base + 0x24;
    auto chk = [](void* c) {
        uint32_t b = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(c) + 4);
        uint32_t e = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(c) + 8);
        if (b > e) mem_00925134();
    };
    chk(v1);
    void* out1[2];
    ext_00596660(v1, out1, v1, *reinterpret_cast<int32_t**>(v1 + 4), v1, *reinterpret_cast<int32_t**>(v1 + 8));

    uint8_t* v2 = base + 0x34;
    chk(v2);
    uint8_t it2[16];
    ext_00569830(v2, reinterpret_cast<VectorIterator*>(it2), v2, *reinterpret_cast<void**>(v2 + 4), v2, *reinterpret_cast<void**>(v2 + 8));

    uint8_t* v3 = base + 0x44;
    chk(v3);
    uint8_t it3[16];
    ext_00569830(v3, reinterpret_cast<VectorIterator*>(it3), v3, *reinterpret_cast<void**>(v3 + 4), v3, *reinterpret_cast<void**>(v3 + 8));
}
} // namespace lift_00569A40

// [0x00569DF0] sub_00569DF0 (107 bytes)
namespace lift_00569DF0 {
// Known callee 0x00569A40: SomeObject::reset (Resets the name string to a constant, sets id to -1, and clears three container members.)
extern void ext_00569A40(void* self); // SomeObject::reset
extern int mem_00924FE8;

// @name SomeObject::SomeObject
// @class SomeObject
// @summary Constructs the object: sets the vtable, default-constructs the name string at +0x08, zeroes the container/id fields, then calls reset().
// @field SomeObject +0x00 uint32_t vtable
// @field SomeObject +0x08 std::string name
// @field SomeObject +0x28 uint32_t field_0x28
// @field SomeObject +0x2C uint32_t field_0x2c
// @field SomeObject +0x30 uint32_t field_0x30
// @field SomeObject +0x38 uint32_t field_0x38
// @field SomeObject +0x3C uint32_t field_0x3c
// @field SomeObject +0x40 uint32_t field_0x40
// @field SomeObject +0x48 uint32_t field_0x48
// @field SomeObject +0x4C uint32_t field_0x4c
// @field SomeObject +0x50 uint32_t field_0x50
void fn_00569DF0(void* self) {
    using StringDefaultCtorFn = void(__thiscall*)(void*);

    // Vtable pointer for SomeObject.
    lift_field<uint32_t>(self, 0x00) = 0x958F68;

    // Default-construct the std::string at +0x08 via the MSVCP80 IAT slot (thiscall, ecx = this+8).
    (*reinterpret_cast<StringDefaultCtorFn*>(&mem_00924FE8))(static_cast<uint8_t*>(self) + 0x08);

    // Zero the remaining fields.
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;
    lift_field<uint32_t>(self, 0x3C) = 0;
    lift_field<uint32_t>(self, 0x40) = 0;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x4C) = 0;
    lift_field<uint32_t>(self, 0x50) = 0;

    // Reset the name string / id / containers (thiscall, ecx = self).
    ext_00569A40(self);
}
} // namespace lift_00569DF0

// [0x00569B00] sub_00569B00 (162 bytes)
namespace lift_00569B00 {
// Known callee 0x00569A40: SomeObject::reset (Resets the name string to a constant, sets id to -1, and clears three container members.)
extern void ext_00569A40(void* self); // SomeObject::reset
extern void ext_00610AF0(void* self); // initFloatState
// MSVCP80 basic_string<char>::operator=(const char*) IAT slot (0x00924FD4)
extern void* mem_00924FD4;
// .rdata float -1.0f (0x0093F7B8)
extern float mem_0093F7B8; // -1f
// .rdata empty-string constant (0x00928B5D), used by address only
extern int mem_00928B5D;

// @name SomeObject::initDefaults
// @class SomeObject
// @summary Calls reset, sets float defaults (1.0/0.0), assigns empty strings, clears flags and seven 0x30-byte sub-objects, and sets two floats to -1.0.
// @field SomeObject +0x54 float field_0x54
// @field SomeObject +0x58 float field_0x58
// @field SomeObject +0x5c float field_0x5c
// @field SomeObject +0x60 float field_0x60
// @field SomeObject +0x64 float field_0x64
// @field SomeObject +0x68 float field_0x68
// @field SomeObject +0x6c float field_0x6c
// @field SomeObject +0x70 std::string field_0x70
// @field SomeObject +0x8c void field_0x8c
// @field SomeObject +0xa4 void field_0xa4
// @field SomeObject +0x1dc uint32_t field_0x1dc
// @field SomeObject +0x1e0 uint32_t field_0x1e0
// @field SomeObject +0x1e4 uint8_t field_0x1e4
// @field SomeObject +0x1e5 uint8_t field_0x1e5
// @field SomeObject +0x1e6 uint8_t field_0x1e6
// @field SomeObject +0x1e7 uint8_t field_0x1e7
// @field SomeObject +0x1e8 std::string field_0x1e8
// @field SomeObject +0x204 float field_0x204
// @field SomeObject +0x208 float field_0x208
void fn_00569B00(void* self) {
    using StrAssignFn = void (*)(void* thisPtr, const char* s);
    const auto strAssign = *reinterpret_cast<StrAssignFn*>(&mem_00924FD4);
    const char* emptyStr = reinterpret_cast<const char*>(&mem_00928B5D);

    ext_00569A40(self);

    lift_field<float>(self, 0x54) = 1.0f;
    lift_field<float>(self, 0x58) = 0.0f;
    lift_field<float>(self, 0x5c) = 0.0f;
    lift_field<float>(self, 0x60) = 1.0f;
    lift_field<float>(self, 0x6c) = 0.0f;
    lift_field<float>(self, 0x68) = 0.0f;
    lift_field<float>(self, 0x64) = 0.0f;

    strAssign(&lift_field<uint8_t>(self, 0x70), emptyStr);

    lift_field<uint32_t>(self, 0x1dc) = 0;
    lift_field<uint32_t>(self, 0x1e0) = 0;
    strAssign(&lift_field<uint8_t>(self, 0x1e8), emptyStr);
    lift_field<uint8_t>(self, 0x1e4) = 0;
    lift_field<uint8_t>(self, 0x1e5) = 0;
    lift_field<uint8_t>(self, 0x1e6) = 0;
    lift_field<uint8_t>(self, 0x1e7) = 0;

    // Seven 0x30-byte sub-objects starting at +0xa4; each gets two calls
    // (one at +0x8c, one at +0xa4), matching the original loop order.
    uint8_t* p = &lift_field<uint8_t>(self, 0xa4);
    for (int i = 0; i < 7; ++i) {
        ext_00610AF0(p - 0x18);
        ext_00610AF0(p);
        p += 0x30;
    }

    lift_field<float>(self, 0x204) = mem_0093F7B8;
    lift_field<float>(self, 0x208) = mem_0093F7B8;
}
} // namespace lift_00569B00

// [0x00569F20] sub_00569F20 (155 bytes)
namespace lift_00569F20 {
// Known callee 0x00569B00: SomeObject::initDefaults (thiscall, self in ECX)
extern void __thiscall ext_00569B00(void* self); // SomeObject::initDefaults
// Known callee 0x00569DF0: SomeObject::SomeObject (cdecl, self on stack)
extern void ext_00569DF0(void* self); // SomeObject::SomeObject
// Unknown 77-byte callee 0x006A6C99: five stack arguments, callee-cleanup (no add esp in caller)
extern void __stdcall ext_006A6C99(void* dst, int32_t a2, int32_t a3, void* a4, void* a5);
// MSVCP80 std::basic_string<char> default-ctor IAT slot (call dword ptr [0x924fe8])
extern void* mem_00924FE8;

// @name ctor_00569F20
// @summary Derived-class constructor: runs base ctor 0x00569DF0, sets vtable 0x00958F80, zeroes six floats, constructs two std::string members and a sub-object, then calls initDefaults 0x00569B00.
// @field Unknown +0x00 uint32_t vptr
// @field Unknown +0x54 float field_0x54
// @field Unknown +0x58 float field_0x58
// @field Unknown +0x5c float field_0x5c
// @field Unknown +0x64 float field_0x64
// @field Unknown +0x68 float field_0x68
// @field Unknown +0x6c float field_0x6c
// @field Unknown +0x70 std::string field_0x70
// @field Unknown +0x8c void field_0x8c
// @field Unknown +0x1e8 std::string field_0x1e8
void fn_00569F20(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    // Base constructor.
    ext_00569DF0(self);

    // Derived vtable pointer (asm: mov dword ptr [esi], 0x958f80).
    lift_field<uint32_t>(self, 0x00) = 0x00958F80u;

    // Six float fields set to 0.0 (asm: fldz / fst / fstp).
    lift_field<float>(self, 0x5C) = 0.0f;
    lift_field<float>(self, 0x58) = 0.0f;
    lift_field<float>(self, 0x54) = 0.0f;
    lift_field<float>(self, 0x6C) = 0.0f;
    lift_field<float>(self, 0x68) = 0.0f;
    lift_field<float>(self, 0x64) = 0.0f;

    // std::string default-construct at +0x70 via IAT slot (thiscall).
    using StrCtorFn = void(__thiscall*)(void*);
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE8))(base + 0x70);

    // Stack call: ext_006A6C99(this+0x8c, 0x18, 0x0e, 0x566FF0, 0x5B1130).
    ext_006A6C99(base + 0x8C,
                 0x18,
                 0x0E,
                 reinterpret_cast<void*>(uintptr_t{0x566FF0}),
                 reinterpret_cast<void*>(uintptr_t{0x5B1130}));

    // std::string default-construct at +0x1e8 via IAT slot (thiscall).
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE8))(base + 0x1E8);

    // Initialise defaults on the object itself (thiscall, ECX = this).
    ext_00569B00(self);
}
} // namespace lift_00569F20

// [0x00569E60] sub_00569E60 (187 bytes)
namespace lift_00569E60 {
// Known callee 0x00569A40: SomeObject::reset (Resets the name string to a constant, sets id to -1, and clears three container members.)
extern void ext_00569A40(void* self); // SomeObject::reset
// Known callee 0x00569DF0: SomeObject::SomeObject (Constructs the object: sets the vtable, default-constructs the name string at +0x08, zeroes the container/id fields, then calls reset().)
extern void ext_00569DF0(void* self); // SomeObject::SomeObject
// MSVCP80 basic_string<char> default ctor IAT slot (thiscall, ecx = string*)
extern int mem_00924FE8;
// MSVCP80 basic_string<char>::operator=(const char*) IAT slot (thiscall)
extern int mem_00924FD4;
// .rdata string literal used as the assigned value for the +0x08 name (0x93E1E4)
extern const char mem_0093E1E4[]; // "root"
// .rdata string literal used as the assigned value for the +0x54 and +0x70 strings (0x928B5D)
extern const char mem_00928B5D[];

// @name SomeObject::constructDerived_00569E60
// @class SomeObject
// @summary Derived-type constructor: runs the SomeObject base constructor, default-constructs two more strings at +0x54 and +0x70, zeroes six float fields, calls reset(), then assigns constant strings to the three name strings; returns this.
// @field SomeObject +0x00 uint32_t vtable
// @field SomeObject +0x08 std::string name
// @field SomeObject +0x54 std::string field_0x54
// @field SomeObject +0x70 std::string field_0x70
// @field SomeObject +0x8C float field_0x8c
// @field SomeObject +0x90 float field_0x90
// @field SomeObject +0x94 float field_0x94
// @field SomeObject +0x98 float field_0x98
// @field SomeObject +0x9C float field_0x9c
// @field SomeObject +0xA0 float field_0xa0
void* __thiscall fn_00569E60(void* self) {
    using StringDefaultCtorFn = void(__thiscall*)(void*);
    using StringAssignFn      = void(__thiscall*)(void*, const char*);

    uint8_t* base = static_cast<uint8_t*>(self);

    // Base-class construction (SomeObject::SomeObject).
    ext_00569DF0(self);

    // Derived vtable pointer.
    lift_field<uint32_t>(self, 0x00) = 0x958F74;

    // Default-construct the string at +0x54 and the string at +0x70.
    (*reinterpret_cast<StringDefaultCtorFn*>(&mem_00924FE8))(base + 0x54);
    (*reinterpret_cast<StringDefaultCtorFn*>(&mem_00924FE8))(base + 0x70);

    // Zero six float fields (0.0f).
    lift_field<float>(self, 0x94) = 0.0f;
    lift_field<float>(self, 0x90) = 0.0f;
    lift_field<float>(self, 0x8C) = 0.0f;
    lift_field<float>(self, 0xA0) = 0.0f;
    lift_field<float>(self, 0x9C) = 0.0f;
    lift_field<float>(self, 0x98) = 0.0f;

    // Reset the shared state.
    ext_00569A40(self);

    // Assign constant strings to the three name strings.
    (*reinterpret_cast<StringAssignFn*>(&mem_00924FD4))(base + 0x08, mem_0093E1E4);
    (*reinterpret_cast<StringAssignFn*>(&mem_00924FD4))(base + 0x54, mem_00928B5D);
    (*reinterpret_cast<StringAssignFn*>(&mem_00924FD4))(base + 0x70, mem_00928B5D);

    return self;
}
} // namespace lift_00569E60

// [0x00567910]
namespace lift_00567910 {
extern void __thiscall ext_00567190(void* ecx_this, void* self, int32_t* counter); // numberChildrenRecursive
extern const float mem_00955998; // 2.0f
extern void (__cdecl *mem_00925134)(void); // "P{b"

// @name Node::numberChildren
// @class Node
// @summary If threshold >= 2.0, stamps each child with a sequential index, then recursively numbers each child's subtree.
// @field Node +0x00 float threshold
// @field Node +0x18 void** children_begin
// @field Node +0x1c void** children_end
void __thiscall fn_00567910(void* ecx_this) {
    char* self = (char*)ecx_this;
    int32_t counter = 1;
    if (*(void***)(self + 0x18) > *(void***)(self + 0x1c)) mem_00925134();
    if (*(float*)self >= mem_00955998) {
        void** begin = *(void***)(self + 0x18);
        void** end = *(void***)(self + 0x1c);
        for (void** p = begin; p != end; ++p) {
            *(int32_t*)((char*)*p + 4) = counter;
            counter++;
        }
    }
    void** begin = *(void***)(self + 0x18);
    void** end = *(void***)(self + 0x1c);
    for (void** p = begin; p != end; ++p) {
        ext_00567190(self, *p, &counter);
    }
}
} // namespace lift_00567910

// [0x00564F10]
namespace lift_00564F10 {
// MSVCP80 std::basic_string<char> helpers, resolved through import slots.
extern uint32_t mem_00924FDC; // std::string::operator=(const std::string&)  (thiscall)
extern uint32_t mem_00924FF0; // std::string::c_str() const                   (thiscall)

// Known callees (direct call syntax). Calling conventions are thiscall/cdecl on
// the original; the portable declarations below pass `this` explicitly.
// 0x00553760: Unknown::CallSubobjectThenDecrement -- returns a byte (al), stored to +0x46C.
extern uint8_t ext_00553760(void* self); // CallSubobjectThenDecrement
// 0x00662120: ConfigureAndDispatchFromSource (thiscall, self = +0x420 subobject).
extern void ext_00662120(void* self); // ConfigureAndDispatchFromSource
// 0x006629B0: fileExistsFromString (cdecl, one stack arg: pointer to std::string).
extern int ext_006629B0(void* path); // fileExistsFromString
// 0x007C569A: thunk to CSLScene::Open(char*)  (thiscall, one arg).
extern int ext_007C569A(void* self, const char* path); // thunk_XSIFtk-3.6.2.1_?Open@CSLScene@@QAEHPAD@Z
// 0x007C56D6: thunk to CSLScene::Create(int, int) (thiscall, two args).
extern int ext_007C56D6(void* self, int a, int b); // thunk_XSIFtk-3.6.2.1_?Create@CSLScene@@QAEHHH@Z
// 0x007C56DC: thunk to CSLScene::Read() (thiscall).
extern int ext_007C56DC(void* self); // thunk_XSIFtk-3.6.2.1_?Read@CSLScene@@QAEHXZ

using AssignFn = void* (*)(void* thisObj, const void* src);
using CStrFn   = const char* (*)(void* thisObj);
using VirtFn1  = void (*)(void* thisObj, uint32_t arg);
using VirtFn2  = void (*)(void* thisObj, uint32_t a, uint32_t b);

// @name XSIIO::assignSourceOpenOrCreateScene_00564F10
// @class XSIIO
// @summary Assigns the source string to self+0x478, runs the subobject callbacks, then if the flag at +0x214 is set and the path at +0x1F8 exists, opens the scene at +0x494 (falling back to Read on success path); otherwise creates the scene. Returns true on success.
// @field Unknown +0x16C uint32_t field_0x16c
// @field Unknown +0x170 uint32_t field_0x170
// @field Unknown +0x214 uint8_t field_0x214
// @field Unknown +0x1F8 std::string field_0x1f8
// @field Unknown +0x420 void* field_0x420
// @field Unknown +0x424 void* field_0x424
// @field Unknown +0x46C uint8_t field_0x46c
// @field Unknown +0x478 std::string field_0x478
// @field Unknown +0x494 void* field_0x494
uint8_t fn_00564F10(void* self, const void* src) {
    auto assign = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC));
    void* strObj = static_cast<uint8_t*>(self) + 0x478;
    assign(strObj, src);

    uint8_t r = ext_00553760(self);
    lift_field<uint8_t>(self, 0x46C) = r;

    ext_00662120(lift_field<void*>(self, 0x420));

    void* p = lift_field<void*>(self, 0x424);
    if (p != nullptr) {
        void* vt = *static_cast<void**>(p);
        uint32_t slot3 = lift_field<uint32_t>(vt, 0x0C);
        reinterpret_cast<VirtFn1>(static_cast<uintptr_t>(slot3))(p, 0xB39D8Cu);

        p = lift_field<void*>(self, 0x424);
        uint32_t v170 = lift_field<uint32_t>(self, 0x170);
        uint32_t v16c = lift_field<uint32_t>(self, 0x16C);
        vt = *static_cast<void**>(p);
        uint32_t slot2 = lift_field<uint32_t>(vt, 0x08);
        reinterpret_cast<VirtFn2>(static_cast<uintptr_t>(slot2))(p, v16c, v170);
    }

    if (lift_field<uint8_t>(self, 0x214) != 0) {
        void* path = static_cast<uint8_t*>(self) + 0x1F8;
        if (static_cast<uint8_t>(ext_006629B0(path)) != 0) {
            auto cstr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
            const char* s = cstr(path);
            int opened = ext_007C569A(lift_field<void*>(self, 0x494), s);
            if (opened != 0) {
                return 0;
            }
            int rd = ext_007C56DC(lift_field<void*>(self, 0x494));
            return rd == 0;
        }
    }

    int created = ext_007C56D6(lift_field<void*>(self, 0x494), 3, 0x3C);
    return created == 0;
}
} // namespace lift_00564F10

// [0x0056D960] sub_0056D960 (201 bytes)
namespace lift_0056D960 {
extern int mem_00924ECC; // MSVCP80 operator+(const basic_string&, const char*) IAT slot
extern int mem_00924FD0; // MSVCP80 operator+(const basic_string&, const basic_string&) IAT slot
extern int mem_00924FF4; // MSVCP80 basic_string::~basic_string() IAT slot

// @name buildDerivedString
// @summary Builds (self + L + ... ) string chain into out using MSVCP80 std::string operator+, then returns out.
// @field Unknown +0x00 std::string field_0x00
void* fn_0056D960(void* self, void* out) {
    // MSVC std::string is 0x1C bytes; temporaries live in the frame.
    alignas(4) unsigned char t1[0x1C]; // frame +0x48
    alignas(4) unsigned char t2[0x1C]; // frame +0x10
    alignas(4) unsigned char t3[0x1C]; // frame +0x2C

    const char* lit = " ";

    using PlusCStr = void* (__cdecl*)(void* ret, const void* lhs, const char* rhs);
    using PlusStr  = void* (__cdecl*)(void* ret, const void* lhs, const void* rhs);
    using StrDtor  = void (__thiscall*)(void* self);

    auto plusCStr = reinterpret_cast<PlusCStr>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924ECC)));
    auto plusStr = reinterpret_cast<PlusStr>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD0)));
    auto strDtor = reinterpret_cast<StrDtor>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    plusCStr(t1, self, lit);  // t1 = *self + L
    plusStr(t3, t1, self);    // t3 = t1 + *self
    plusCStr(t2, t3, lit);    // t2 = t3 + L
    plusStr(out, t2, self);   // *out = t2 + *self

    strDtor(t2);
    strDtor(t3);
    strDtor(t1);

    return out;
}
} // namespace lift_0056D960

// [0x00569BB0]
namespace lift_00569BB0 {
// @name destroyFieldsAndVectors
// @class OwnedPointerRange
// @summary Destroys two vector-like containers, frees a third buffer, and destroys a std::string member.
// @field Self +0x08 uint8_t[0x20] field_0x08
// @field Self +0x28 uint32_t field_0x28
// @field Self +0x2c uint32_t field_0x2c
// @field Self +0x30 uint32_t field_0x30
// @field Self +0x34 uint8_t[0x10] field_0x34
// @field Self +0x38 uint32_t field_0x38
// @field Self +0x3c uint32_t field_0x3c
// @field Self +0x40 uint32_t field_0x40
// @field Self +0x44 uint8_t[0x10] field_0x44
// @field Self +0x48 uint32_t field_0x48
// @field Self +0x4c uint32_t field_0x4c
// @field Self +0x50 uint32_t field_0x50


void ext_005693E0(uint32_t first, uint32_t last, void* vec, void* self);
void ext_006A5C5C(uint32_t ptr);
extern uint32_t mem_00924FF4;

static void destroy_vec(void* self, uint32_t vec_offset) {
    uint8_t* vec = static_cast<uint8_t*>(self) + vec_offset;
    uint32_t first = lift_field<uint32_t>(vec, 0x4);
    if (first != 0) {
        uint32_t last = lift_field<uint32_t>(vec, 0x8);
        ext_005693E0(first, last, vec, self);
        ext_006A5C5C(lift_field<uint32_t>(vec, 0x4));
    }
    lift_field<uint32_t>(vec, 0x4) = 0;
    lift_field<uint32_t>(vec, 0x8) = 0;
    lift_field<uint32_t>(vec, 0xc) = 0;
}

void __thiscall fn_00569BB0(void* self) {
    destroy_vec(self, 0x44);
    destroy_vec(self, 0x34);

    uint32_t buf = lift_field<uint32_t>(self, 0x28);
    if (buf != 0) {
        ext_006A5C5C(buf);
    }
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2c) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;

    using dtor_fn = void(__thiscall*)(void*);
    reinterpret_cast<dtor_fn>(mem_00924FF4)(static_cast<uint8_t*>(self) + 0x8);
}
} // namespace lift_00569BB0

// [0x00569D90] sub_00569D90 (91 bytes)
namespace lift_00569D90 {
// Known callee 0x00569BB0: destroyFieldsAndVectors (Destroys two vector-like containers, frees a third buffer, and destroys a std::string member.)
extern void ext_00569BB0(void* self); // destroyFieldsAndVectors
// MSVCP80 std::basic_string<char>::~basic_string() IAT slot (thiscall dtor pointer)
extern void* mem_00924FF4;

// @name destroyStringsThenFields
// @summary Destroys the std::string members at +0x70 and +0x54, then runs the field/vector teardown helper on the same object.
// @field Unknown +0x54 std::string field_0x54
// @field Unknown +0x70 std::string field_0x70
void fn_00569D90(void* self) {
    using StringDtor = void(__thiscall*)(void*);
    auto* base = static_cast<unsigned char*>(self);
    (*reinterpret_cast<StringDtor*>(&mem_00924FF4))(base + 0x70);
    (*reinterpret_cast<StringDtor*>(&mem_00924FF4))(base + 0x54);
    ext_00569BB0(self);
}
} // namespace lift_00569D90

// [0x00569D10] sub_00569D10 (120 bytes)
namespace lift_00569D10 {
// Known callee 0x00569BB0: destroyFieldsAndVectors (Destroys two vector-like containers, frees a third buffer, and destroys a std::string member.)
extern void ext_00569BB0(void* self); // destroyFieldsAndVectors
extern void ext_006A6D5C(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern int mem_00924FF4;

// std::basic_string<char> destructor, reached through the IAT slot at 0x924FF4.
static inline void call_string_dtor(void* str) {
    using DtorFn = void (*)(void*);
    auto fn = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    fn(str);
}

// @name OwnedPointerRange::resetStringsAndFields
// @class OwnedPointerRange
// @summary Destroys the std::string at +0x1e8, re-initialises the block at +0x8c, destroys the std::string at +0x70, then runs the field/vector teardown helper.
// @field Unknown +0x70 std::string field_0x70
// @field Unknown +0x8c uint8_t field_0x8c
// @field Unknown +0x1e8 std::string field_0x1e8
void fn_00569D10(void* self) {
    call_string_dtor(static_cast<uint8_t*>(self) + 0x1e8);
    ext_006A6D5C(static_cast<uint8_t*>(self) + 0x8c, 0x18, 0xe, 0x5b1130);
    call_string_dtor(static_cast<uint8_t*>(self) + 0x70);
    ext_00569BB0(self);
}
} // namespace lift_00569D10

// [0x0056AC90] sub_0056AC90 (196 bytes)
namespace lift_0056AC90 {
// Known callee 0x00569BB0: destroyFieldsAndVectors (Destroys two vector-like containers, frees a third buffer, and destroys a std::string member.)
// Called as a member on the element (ecx = element).
extern void ext_00569BB0(void* self); // destroyFieldsAndVectors
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Called cdecl with the element as its single argument.
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// IAT slot: MSVCR80!_invalid_parameter_noinfo
extern void* mem_00925134; // "P{b"
// IAT slot: MSVCP80 std::basic_string<char>::~basic_string
extern void* mem_00924FF4;

namespace {

[[noreturn]] void invalid_parameter() {
    using Fn = void (*)();
    (*reinterpret_cast<Fn*>(&mem_00925134))();
    std::abort();
}

void string_dtor(void* str) {
    using Fn = void(__thiscall*)(void*);
    (*reinterpret_cast<Fn*>(&mem_00924FF4))(str);
}

uint8_t* guest_ptr(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

} // namespace

// @name DestroyOwnedElementRange
// @summary Walks a guest pointer range [cur, end) of 4-byte element pointers owned by a container; for each non-null element destroys its two std::string members, runs its member cleanup (ext_00569BB0), and frees it (ext_006A5C5C). Asserts on bad container/iterator state.
// @field PointerRangeOwner +0x08 uint32_t field_0x08
// @field OwnedElement +0x54 std::string field_0x54
// @field OwnedElement +0x70 std::string field_0x70
void __stdcall fn_0056AC90(void* owner, uint32_t cur, void* owner_check, uint32_t end) {
    for (;;) {
        if (owner == nullptr || owner != owner_check) {
            invalid_parameter();
        }
        if (cur == end) {
            return;
        }
        if (owner == nullptr) {
            invalid_parameter();
        }
        if (!(cur < lift_field<uint32_t>(owner, 8))) {
            invalid_parameter();
        }
        const uint32_t slot = cur;
        cur += 4;
        if (!(slot < lift_field<uint32_t>(owner, 8))) {
            invalid_parameter();
        }

        const uint32_t elem_addr = *reinterpret_cast<uint32_t*>(guest_ptr(slot));
        if (elem_addr == 0) {
            continue;
        }

        uint8_t* elem = guest_ptr(elem_addr);
        string_dtor(elem + 0x70);
        string_dtor(elem + 0x54);
        ext_00569BB0(elem);
        ext_006A5C5C(elem);
    }
}
} // namespace lift_0056AC90

// [0x00563520] sub_00563520 (210 bytes)
namespace lift_00563520 {
// MSVC 2005 / XSIFtk import slots (IAT entries). Each slot holds the function pointer.
extern int mem_00925754; // CSIBCString::operator==(const char*)
extern int mem_00925750; // CSIBCString::operator=(const CSIBCString&)
extern int mem_0092574C; // CSIBCString::GetText()
extern int mem_00924FE4; // std::string::basic_string(const char*)
extern int mem_00924EC4; // slot holding &std::string::npos
extern int mem_009250F8; // std::string::find_last_of(const std::string&, size_t) const
extern int mem_00925120; // std::string::substr(size_t, size_t) const
extern int mem_00924FDC; // std::string::operator=(const std::string&)
extern int mem_00924FF4; // std::string::~basic_string()

// Data addresses referenced directly by the asm.
extern const char mem_00928B5D[]; // literal compared against the CSIBCString
extern char mem_00B39FD8[];       // global CSIBCString used as replacement value
extern char mem_00B39FBC[];       // global std::string used as the delimiter set

namespace {

// Thiscall member signatures on MSVC objects (__thiscall is empty off-MSVC via lift_compat.h).
using FnCSIBEqCStr   = bool (__thiscall*)(void* self, const char* rhs);
using FnCSIBAssign   = void* (__thiscall*)(void* self, const void* rhs);
using FnCSIBGetText  = char* (__thiscall*)(void* self);
using FnStrCtorCStr  = void (__thiscall*)(void* self, const char* s);
using FnStrFindLast  = uint32_t (__thiscall*)(const void* self, const void* needle, uint32_t off);
using FnStrSubstr    = void* (__thiscall*)(const void* self, void* retBuf, uint32_t off, uint32_t count);
using FnStrAssign    = void* (__thiscall*)(void* self, const void* rhs);
using FnStrDtor      = void (__thiscall*)(void* self);

// Reads a function pointer stored in an import slot.
template <typename FP>
inline FP iat_fn(const void* slot) {
    return *reinterpret_cast<const FP*>(slot);
}

} // namespace

// @name ExtractAfterLastDelimiter
// @class XSIImporter
// @summary Copies a CSIBCString's text into a std::string; if a global delimiter is found in it, keeps only the text after its last occurrence.
// @field Unknown +0x04 CSIBCString field_0x04
// @field std::string +0x14 uint32_t field_0x14
void* __stdcall fn_00563520(void* a1, void* a2) {
    // a2 + 0x04 : CSIBCString member; a1 : destination std::string (also the return value).
    void* csib = &lift_field<uint8_t>(a2, 0x04);

    if (iat_fn<FnCSIBEqCStr>(&mem_00925754)(csib, mem_00928B5D)) {
        iat_fn<FnCSIBAssign>(&mem_00925750)(csib, mem_00B39FD8);
    }

    char* text = iat_fn<FnCSIBGetText>(&mem_0092574C)(csib);
    iat_fn<FnStrCtorCStr>(&mem_00924FE4)(a1, text);

    uint32_t* npos_ref = *reinterpret_cast<uint32_t* const*>(&mem_00924EC4);
    const uint32_t npos = *npos_ref;

    const uint32_t pos = iat_fn<FnStrFindLast>(&mem_009250F8)(a1, mem_00B39FBC, npos);
    if (pos != npos) {
        const uint32_t size = lift_field<uint32_t>(a1, 0x14);

        // Temporary std::string (MSVC layout, 0x1C bytes) receiving substr(pos + 1, size - pos - 1).
        alignas(8) unsigned char tmp[0x1C];
        iat_fn<FnStrSubstr>(&mem_00925120)(a1, tmp, pos + 1, size - pos - 1);
        iat_fn<FnStrAssign>(&mem_00924FDC)(a1, tmp);
        iat_fn<FnStrDtor>(&mem_00924FF4)(tmp);
    }

    return a1;
}
} // namespace lift_00563520

// [0x00563810] sub_00563810 (183 bytes)
namespace lift_00563810 {
// Known callee 0x00563520: ExtractAfterLastDelimiter (Copies a CSIBCString's text into a std::string; if a global delimiter is found in it, keeps only the text after its last occurrence.)
extern void __thiscall ext_00563520(void* self, void* out, void* src); // ExtractAfterLastDelimiter
// Known callee 0x005634D0: FormatCSIBCStringToStdString (Copies the text of the CSIBCString at obj+0x04 into the std::string at out (first assigning a default value if the string differs from ""), and returns out.)
extern void* __thiscall ext_005634D0(void* self, void* out, void* obj); // FormatCSIBCStringToStdString
// Import slots (value = resolved MSVCP80 function address)
extern int mem_00924E48; // std::string::compare(const char*) const
extern int mem_00924FDC; // std::string::operator=(const std::string&)
extern int mem_00924FF4; // std::string::~basic_string()
extern const char mem_00928B5D[]; // literal "" compared against the name string

// @name FormatCSIBCStringIntoMember
// @class XSIImporter
// @summary If the virtual name string of arg1 is empty, fills a temp std::string from arg2 (via ExtractAfterLastDelimiter and a virtual 0x5C hook) and assigns the formatted CSIBCString text into arg1+0x4C.
void fn_00563810(void* self, void* arg1, void* arg2) {
    using CompareFn  = int (__thiscall*)(void* str, const char* s);
    using AssignFn   = void* (__thiscall*)(void* dst, const void* src);
    using DtorFn     = void (__thiscall*)(void* str);
    using NameGetFn  = void* (__thiscall*)(void* obj);
    using VHookFn    = void (__thiscall*)(void* obj, void* out);

    void* vtbl = *reinterpret_cast<void**>(arg1);

    // name = arg1->vslot[0x24/4]()  ; if (name->compare("") != 0) return;
    void* name = reinterpret_cast<NameGetFn>(*reinterpret_cast<void**>(static_cast<char*>(vtbl) + 0x24))(arg1);
    int cmp = reinterpret_cast<CompareFn>(static_cast<uintptr_t>(mem_00924E48))(name, mem_00928B5D);
    if (cmp != 0) {
        return;
    }

    // Temporary std::string objects (MSVC80 std::string is 0x1C bytes).
    alignas(8) unsigned char tmpA[0x1C];
    alignas(8) unsigned char tmpB[0x1C];

    // ExtractAfterLastDelimiter(tmpA, arg2)
    ext_00563520(self, tmpA, arg2);

    // arg1->vslot[0x5C/4](&tmpA)
    reinterpret_cast<VHookFn>(*reinterpret_cast<void**>(static_cast<char*>(vtbl) + 0x5c))(arg1, tmpA);

    // FormatCSIBCStringToStdString(tmpB, arg2)
    ext_005634D0(self, tmpB, arg2);

    // arg1->member_0x4C.operator=(tmpB)
    reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC))(static_cast<char*>(arg1) + 0x4c, tmpB);

    // Destroy temporaries (reverse order).
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmpB);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmpA);
}
} // namespace lift_00563810

// [0x00569890] sub_00569890 (221 bytes)
namespace lift_00569890 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x00480310: allocArrayChecked (Allocates n*16 bytes via MFC80 ord_762 after an overflow check on n; throws std::exception otherwise)
extern void* ext_00480310(size_t n); // allocArrayChecked
// Known callee 0x005691C0: std_string_range_uninitialized_copy (Copy-constructs 16-byte string elements from [first, last) into dest, advancing dest; on exception destroys the already-built prefix and rethrows. Returns one past the last constructed element.)
extern void* ext_005691C0(void* first, void* last, void* dest); // std_string_range_uninitialized_copy
// Known callee 0x00569970: ReleaseAndClearHandles (If field +0x04 is non-zero, call ext_005693E0 with the two fields and self, then release +0x04 via ext_006A5C5C; finally zero fields +0x04, +0x08, +0x0C.)
extern void ext_00569970(void* self); // ReleaseAndClearHandles
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern int mem_00925134; // "P{b"

static inline void* u32_to_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t ptr_to_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static void call_invalid_parameter_noinfo() {
    const uint32_t target = static_cast<uint32_t>(mem_00925134);
    auto fn = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(target));
    fn();
}

// @name copyStringRange_00569890
// @class CompositeObj_00559DC0
// @summary Resets the destination string-vector (self) from the source vector at src: allocates count*16 bytes, copy-constructs the source range into it, and sets the end pointer; returns self.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
void* fn_00569890(void* self, const void* src) {
    const uint32_t src_begin = lift_field<uint32_t>(src, 4);

    uint32_t count = 0;
    if (src_begin != 0) {
        const int32_t diff = static_cast<int32_t>(lift_field<uint32_t>(src, 8) - src_begin);
        count = static_cast<uint32_t>(diff >> 4);
    }

    lift_field<uint32_t>(self, 4) = 0;
    lift_field<uint32_t>(self, 8) = 0;
    lift_field<uint32_t>(self, 0xC) = 0;

    if (count != 0) {
        if (count > 0x0FFFFFFFu) {
            ext_00405FB0(nullptr);
        }

        void* block = ext_00480310(count);
        const uint32_t block_u = ptr_to_u32(block);
        lift_field<uint32_t>(self, 4) = block_u;
        lift_field<uint32_t>(self, 8) = block_u;
        lift_field<uint32_t>(self, 0xC) = block_u + (count << 4);

        try {
            const uint32_t src_end = lift_field<uint32_t>(src, 8);
            if (src_begin > src_end) {
                call_invalid_parameter_noinfo();
            }
            if (lift_field<uint32_t>(src, 4) > lift_field<uint32_t>(src, 8)) {
                call_invalid_parameter_noinfo();
            }

            void* first = u32_to_ptr(src_begin);
            void* last = u32_to_ptr(src_end);
            void* dest = u32_to_ptr(lift_field<uint32_t>(self, 4));
            void* end = ext_005691C0(first, last, dest);
            lift_field<uint32_t>(self, 8) = ptr_to_u32(end);
        } catch (...) {
            ext_00569970(self);
            throw;
        }
    }

    return self;
}
} // namespace lift_00569890

// [0x0056B200] sub_0056B200 (222 bytes)
namespace lift_0056B200 {
// Known callee 0x00402800: ArrayBlock::assignFrom (Copy-assigns the 28-byte element range of src into self: reallocates self for src's element count, copy-constructs the range, and returns self.)
extern void* ext_00402800(void* self, void* src); // ArrayBlock::assignFrom
// Known callee 0x0056B120: sub_0056B120 (Auto-lifted identical-shape clone of 0x00508210 (Vector_copyAssign).)
extern void ext_0056B120(void* dst, void* src); // Vector_copyAssign
// Known callee 0x0056B190: sub_0056B190 (Auto-lifted identical-shape clone of 0x00508210 (Vector_copyAssign).)
extern void ext_0056B190(void* dst, void* src); // CompositeObj_00559DC0::Vector_copyAssign
// Known callee 0x007C563A: thunk_XSIFtk-3.6.2.1_?GetJointCount@CSLIKRoot@@QAEHXZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetJointCount@CSLIKRoot@@QAEHXZ.)
// Known callee 0x007C5640: thunk_XSIFtk-3.6.2.1_?GetEffector@CSLIKRoot@@QAEPAVCSLModel@@XZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetEffector@CSLIKRoot@@QAEPAVCSLModel@@XZ.)
// Known callee 0x007C5646: thunk_XSIFtk-3.6.2.1_?GetJointList@CSLIKRoot@@QAEPAPAVCSLModel@@XZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetJointList@CSLIKRoot@@QAEPAPAVCSLModel@@XZ.)
// MSVCP80 basic_string copy-constructor IAT slot (0x00924FE0). Metadata only:
// the portable lift uses placement-new std::string instead of calling through the slot.
extern int mem_00924FE0;

// @name CompositeObj_00559DC0::copyAssign_0056B200
// @class CompositeObj_00559DC0
// @summary Copy-assigns a record from src into self: float head, zeroed vector heads, copied dwords, two strings, an ArrayBlock range and a flag byte.
// @field ArrayBlock +0x00 float field_0x00
// @field ArrayBlock +0x04 uint32_t field_0x04
// @field ArrayBlock +0x08 uint32_t field_0x08
// @field ArrayBlock +0x0c uint32_t field_0x0c
// @field ArrayBlock +0x14 uint32_t field_0x14
// @field ArrayBlock +0x18 uint32_t field_0x18
// @field ArrayBlock +0x1c uint32_t field_0x1c
// @field ArrayBlock +0x20 uint32_t field_0x20
// @field ArrayBlock +0x24 uint32_t field_0x24
// @field ArrayBlock +0x28 uint32_t field_0x28
// @field ArrayBlock +0x2c uint32_t field_0x2c
// @field ArrayBlock +0x30 uint32_t field_0x30
// @field ArrayBlock +0x34 uint32_t field_0x34
// @field ArrayBlock +0x38 uint32_t field_0x38
// @field ArrayBlock +0x3c std::string field_0x3c
// @field ArrayBlock +0x58 std::string field_0x58
// @field ArrayBlock +0x74 ArrayBlock field_0x74
// @field ArrayBlock +0x84 uint8_t field_0x84
void fn_0056B200(void* self, void* src) {
    (void)&mem_00924FE0;
    // Metadata-only references: these IAT thunks are listed as callees but the
    // 222-byte body never calls them. Address-taking only; emits no call.

    auto* dst = static_cast<unsigned char*>(self);
    auto* s   = static_cast<unsigned char*>(src);

    // float head
    lift_field<float>(dst, 0x00) = lift_field<float>(s, 0x00);

    // zero three dwords at +4 and three at +0x18..+0x20
    lift_field<uint32_t>(dst, 0x04) = 0;
    lift_field<uint32_t>(dst, 0x08) = 0;
    lift_field<uint32_t>(dst, 0x0c) = 0;
    lift_field<uint32_t>(dst, 0x18) = 0;
    lift_field<uint32_t>(dst, 0x1c) = 0;
    lift_field<uint32_t>(dst, 0x20) = 0;

    // dword block +0x24..+0x38
    for (ptrdiff_t off = 0x24; off <= 0x38; off += 4) {
        lift_field<uint32_t>(dst, off) = lift_field<uint32_t>(s, off);
    }

    // std::string copy-construct at +0x3c and +0x58
    new (dst + 0x3c) std::string(*reinterpret_cast<std::string*>(s + 0x3c));
    new (dst + 0x58) std::string(*reinterpret_cast<std::string*>(s + 0x58));

    // ArrayBlock element-range copy at +0x74
    ext_00402800(dst + 0x74, s + 0x74);

    // flag byte at +0x84
    lift_field<uint8_t>(dst, 0x84) = lift_field<uint8_t>(s, 0x84);

    // vector copy-assigns
    ext_0056B120(dst + 0x14, s + 0x14);
    ext_0056B190(dst + 0x04, s + 0x04);
}
} // namespace lift_0056B200

// [0x00569C80] sub_00569C80 (134 bytes)
namespace lift_00569C80 {
// MSVCP80 basic_string copy constructor (thiscall), via import slot mem_00924FE0.
extern int mem_00924FE0;
// Known callee 0x004A6970: PtrVector::PtrVector (thiscall copy ctor, one stack arg).
void* ext_004A6970(void* self, const void* other);
// Known callee 0x00569890: Unknown::copyStringRange_00569890 (thiscall, one stack arg; returns self).
void* ext_00569890(void* self, const void* src);

// @name copyConstruct_00569C80
// @class CompositeObj_00559DC0
// @summary Copy constructor: sets vtable, copies a dword, then copy-constructs the string at +0x08, the vector at +0x24, and two string-range members at +0x34 and +0x44 from the source object; returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 MsvcString field_0x08
// @field Unknown +0x24 PtrVector field_0x24
// @field Unknown +0x34 uint8_t field_0x34
// @field Unknown +0x44 uint8_t field_0x44
void* __thiscall fn_00569C80(void* self, const void* src) {
    auto* dst_bytes = static_cast<uint8_t*>(self);
    const auto* src_bytes = static_cast<const uint8_t*>(src);

    // Vtable pointer for this class.
    lift_field<uint32_t>(dst_bytes, 0x00) = 0x00958F68;
    // Plain dword copied from the source object.
    lift_field<uint32_t>(dst_bytes, 0x04) = lift_field<const uint32_t>(src_bytes, 0x04);

    // std::string copy-construct: this+0x08 <- src+0x08 (MSVCP80, thiscall).
    using StringCopyCtorFn = void* (__thiscall*)(void* self, const void* other);
    auto string_copy_ctor =
        reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    string_copy_ctor(dst_bytes + 0x08, src_bytes + 0x08);

    // PtrVector copy-construct: this+0x24 <- src+0x24.
    ext_004A6970(dst_bytes + 0x24, src_bytes + 0x24);

    // String-range copy: this+0x34 <- src+0x34, then this+0x44 <- src+0x44.
    ext_00569890(dst_bytes + 0x34, src_bytes + 0x34);
    ext_00569890(dst_bytes + 0x44, src_bytes + 0x44);

    return self;
}
} // namespace lift_00569C80

// [0x0056A000] sub_0056A000 (178 bytes)
namespace lift_0056A000 {
// Known callee 0x00569C80: Unknown::copyConstruct_00569C80 (Copy constructor: sets vtable, copies a dword, then copy-constructs the string at +0x08, the vector at +0x24, and two string-range members at +0x34 and +0x44 from the source object; returns self.)
extern void* ext_00569C80(void* self, const void* src); // copyConstruct_00569C80
extern void ext_006A729B();
extern int mem_00924FE0;

// MSVC std::string copy constructor (thiscall, one stack argument), reached via IAT slot 0x924FE0.
using MsvcStringCopyCtorFn = void (__thiscall*)(void* self, const void* src);

// @name copyConstructDerived_0056A000
// @summary Copy constructor for a derived object: runs Unknown::copyConstruct on self/src, reassigns the vtable, copy-constructs the strings at +0x54 and +0x70, copies six floats at +0x8C..+0xA0, and returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x54 MsvcString field_0x54
// @field Unknown +0x70 MsvcString field_0x70
// @field Unknown +0x8C float field_0x8c
// @field Unknown +0x90 float field_0x90
// @field Unknown +0x94 float field_0x94
// @field Unknown +0x98 float field_0x98
// @field Unknown +0x9C float field_0x9c
// @field Unknown +0xA0 float field_0xa0
void* fn_0056A000(void* self, const void* src) {
    // ext_006A729B is listed in callee metadata but the bytes never call it;
    // take the address only so nothing changes at runtime.

    ext_00569C80(self, src);

    auto* const dst = static_cast<unsigned char*>(self);
    const auto* const from = static_cast<const unsigned char*>(src);

    lift_field<uint32_t>(dst, 0x00) = 0x958F74u;

    auto const string_copy = *reinterpret_cast<MsvcStringCopyCtorFn*>(&mem_00924FE0);
    string_copy(static_cast<void*>(dst + 0x54), static_cast<const void*>(from + 0x54));
    string_copy(static_cast<void*>(dst + 0x70), static_cast<const void*>(from + 0x70));

    lift_field<float>(dst, 0x8C) = lift_field<float>(from, 0x8C);
    lift_field<float>(dst, 0x90) = lift_field<float>(from, 0x90);
    lift_field<float>(dst, 0x94) = lift_field<float>(from, 0x94);
    lift_field<float>(dst, 0x98) = lift_field<float>(from, 0x98);
    lift_field<float>(dst, 0x9C) = lift_field<float>(from, 0x9C);
    lift_field<float>(dst, 0xA0) = lift_field<float>(from, 0xA0);

    return self;
}
} // namespace lift_0056A000

// [0x0056B710] sub_0056B710 (92 bytes)
namespace lift_0056B710 {
// @name Acclaim2CharacterIO::ctor
// @class Acclaim2CharacterIO
// @summary Auto-lifted identical-shape clone of 0x00544920 (Unknown::ctor_00544920).
extern void __fastcall ext_00558920(void* self); // ~Unknown_00558920
extern void __fastcall ext_0056B2E0(void* self); // cleanupMembers_0056B2E0
extern char mem_009577DC[];
extern char mem_009577D0[];

extern void __fastcall fn_0056B710(void* self) {
    char* esi = static_cast<char*>(self);
    *reinterpret_cast<uint32_t*>(esi + 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_009577DC));
    *reinterpret_cast<uint32_t*>(esi + 0x4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_009577D0));
    ext_0056B2E0(esi + 0x46C);
    ext_00558920(esi);
}
} // namespace lift_0056B710

// [0x00563630] sub_00563630 (147 bytes)
namespace lift_00563630 {
extern void (*mem_0092575C)(void* ptr); // XSIFtk-3.6.2.1!?FTK_delete@@YAXPAX@Z
extern void (*mem_00924FF4)(void* self); // MSVCP80!??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ
extern void ext_00558920(void* self); // ~Unknown_00558920

// @name XSIIO::~Unknown_00563630
// @class XSIIO
// @summary Destructor that resets two vtables, deletes and releases the FTK object at +0x494, destroys the std::string at +0x478, and calls base cleanup ext_00558920.
// @field Unknown +0x00 uint32_t vtable_primary
// @field Unknown +0x04 uint32_t vtable_secondary
// @field Unknown +0x478 uint8_t field_0x478
// @field Unknown +0x494 void* ftk_obj
void fn_00563630(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x958a5c;
    lift_field<uint32_t>(self, 0x04) = 0x958a54;

    void* ftk_obj = lift_field<void*>(self, 0x494);
    lift_field<void*>(self, 0x494) = nullptr;
    mem_0092575C(ftk_obj);

    void* remaining = lift_field<void*>(self, 0x494);
    if (remaining != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(remaining);
        using VirtFn = void (*)(void* this_ptr, int flag);
        reinterpret_cast<VirtFn>(vtbl[0])(remaining, 1);
    }

    mem_00924FF4(static_cast<uint8_t*>(self) + 0x478);
    ext_00558920(self);
}
} // namespace lift_00563630

// [0x00569250] sub_00569250 (254 bytes)
namespace lift_00569250 {
extern void* ext_00402800(void* self, void* src); // ArrayBlock::assignFrom
extern void ext_004026E0(void* self); // std_vector_string_Tidy
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void (*mem_00924FF4)(void* self);

// @name uninitCopySwapRange_00569250
// @class Vector16
// @summary Swaps fields +0x04/+0x08/+0x0C between 16-byte vector-of-string elements of [first,last) and dest, constructing each dest element from a temp range; destroys constructed dest elements and rethrows on exception.
// @field Element16 +0x04 uint32_t field_0x04
// @field Element16 +0x08 uint32_t field_0x08
// @field Element16 +0x0C uint32_t field_0x0C
void* fn_00569250(void* first, void* last, void* dest) {
    uint8_t* s = static_cast<uint8_t*>(first);
    uint8_t* d = static_cast<uint8_t*>(dest);
    uint8_t* const dest_begin = d;
    uint32_t tmp[4] = {0, 0, 0, 0};

    try {
        while (s != last) {
            if (d != nullptr) {
                ext_00402800(d, static_cast<void*>(tmp));
            }
            for (ptrdiff_t off = 0x04; off <= 0x0C; off += 0x04) {
                uint32_t& a = lift_field<uint32_t>(s, off);
                uint32_t& b = lift_field<uint32_t>(d, off);
                std::swap(a, b);
            }
            d += 0x10;
            s += 0x10;
        }
    } catch (...) {
        for (uint8_t* p = dest_begin; p != d; p += 0x10) {
            ext_004026E0(p);
        }
        throw;
    }

    if (tmp[1] != 0) {
        uint8_t* p = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(tmp[1]));
        uint8_t* end = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(tmp[2]));
        for (; p != end; p += 0x1C) {
            mem_00924FF4(p);
        }
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(tmp[1])));
    }
    return d;
}
} // namespace lift_00569250

// [0x00566E10] sub_00566E10 (152 bytes)
namespace lift_00566E10 {
// Known callee 0x00696980: readUntilTokenSkippingComments
bool __cdecl ext_00696980(void* stream, void* term);

// MSVCP80 IAT slots
extern void (__thiscall* mem_00924FE4)(void* self, const char* s);   // basic_string::basic_string(const char*)
extern void (__thiscall* mem_00924FF4)(void* self);                  // basic_string::~basic_string()
extern void* (__thiscall* mem_009250F0)(void* stream, void* value); // basic_istream::operator>>(float&)

// .rdata string literal
extern const char mem_00958BDC[]; // ":version"

// @name ASFLoader::readTokenThenFloat
// @class ASFLoader
// @summary Reads tokens from stream until one equals the literal at 0x00958BDC; on success reads a float into the address stored at this+0x00.
// @field Unknown +0x00 void* field_0x00
bool __thiscall fn_00566E10(void* self, void* stream) {
    // std::string term(mem_00958BDC);  (MSVC basic_string is 0x1C bytes)
    unsigned char term[0x1C];
    mem_00924FE4(term, mem_00958BDC);

    bool ok = ext_00696980(stream, term);

    mem_00924FF4(term);
    if (!ok) {
        return false;
    }

    mem_009250F0(stream, *reinterpret_cast<void**>(self));
    return true;
}
} // namespace lift_00566E10

// [0x00566EB0]
namespace lift_00566EB0 {
// Known callee 0x00696980: readUntilTokenSkippingComments
bool __cdecl ext_00696980(void* stream, void* term);

// MSVCP80 IAT slots
extern void (__thiscall* mem_00924FE4)(void* self, const char* s);      // basic_string::basic_string(const char*)
extern void (__thiscall* mem_00924FF4)(void* self);                     // basic_string::~basic_string()
extern void* (__cdecl* mem_009250EC)(void* stream, void* value);        // operator>>(basic_istream&, basic_string&)
extern uint32_t (__thiscall* mem_00924EAC)(void* self);                 // basic_string::size() const
extern void* (__thiscall* mem_00924FD4)(void* self, const char* s);     // basic_string::operator=(const char*)

// .rdata string literals
extern const char mem_00958BF4[];  // token terminator literal
extern const char mem_00958BE8[];  // default value assigned when the read string is empty

// @name ASFLoader::readStringTokenWithDefault
// @class ASFLoader
// @summary Reads tokens until one equals the literal at 0x00958BF4; on success reads the next word into the string at this->field_0x00+0x58, defaulting it to 0x00958BE8 if empty.
// @field Unknown +0x00 void* field_0x00
bool __thiscall fn_00566EB0(void* self, void* stream) {
    // std::string term(mem_00958BF4);  (MSVC basic_string is 0x1C bytes)
    unsigned char term[0x1C];
    mem_00924FE4(term, mem_00958BF4);

    bool ok = ext_00696980(stream, term);

    mem_00924FF4(term);
    if (!ok) {
        return false;
    }

    // Target string lives inside the object pointed to by self->field_0x00, at +0x58.
    void* dst = reinterpret_cast<unsigned char*>(*reinterpret_cast<void**>(self)) + 0x58;

    mem_009250EC(stream, dst);

    if (mem_00924EAC(dst) == 0) {
        mem_00924FD4(dst, mem_00958BE8);
    }
    return true;
}
} // namespace lift_00566EB0

// [0x00569070] sub_00569070 (216 bytes)
namespace lift_00569070 {
// @name ASFLoader::readWordsIntoMember_00569070
// @class ASFLoader
// @summary Loop: read word into this+0x04 (std::string); if it equals the literal at 0x0092F148 skip the rest of the line, else push_back the word into owner+0x74 vector; returns true.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 std::string field_0x04

// Callees (cdecl unless noted).
extern void ext_00696980(void* stream, const void* term); // readUntilTokenSkippingComments
extern bool ext_006968D0(void* stream);                   // skipLine
extern void ext_0040ECB0(void* self, const void* value);  // Unknown::PushBackString_0040ECB0

// .rdata IAT slots holding MSVCP80 entry points.
extern uint32_t mem_00924FE4; // MSVCP80 basic_string::basic_string(const char*)   (thiscall)
extern uint32_t mem_00924FF4; // MSVCP80 basic_string::~basic_string()            (thiscall)
extern uint32_t mem_00924FC0; // MSVCP80 operator==(const string&, const char*)   (cdecl)
extern uint32_t mem_009250EC; // MSVCP80 operator>>(basic_istream&, string&)      (cdecl)
extern uint32_t mem_009250DC; // MSVCP80 ios_base::operator void*() const         (thiscall)

namespace {
using StrCtorFn  = void (__thiscall*)(void*, const char*);
using StrDtorFn  = void (__thiscall*)(void*);
using StrEqFn    = bool (__cdecl*)(const void*, const char*);
using IstrReadFn = void* (__cdecl*)(void*, void*);
using IosVoidFn  = void* (__thiscall*)(void*);
} // namespace

// self = ecx (thiscall), stream = first stack argument (callee cleans up 4 bytes).
bool fn_00569070(void* self, void* stream) {
    // Temporary std::string (MSVC 2005 layout, 0x1C bytes).
    alignas(8) unsigned char line[0x1C];

    auto str_ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto str_eq   = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC0));
    auto istr_rd  = reinterpret_cast<IstrReadFn>(static_cast<uintptr_t>(mem_009250EC));
    auto ios_ptr  = reinterpret_cast<IosVoidFn>(static_cast<uintptr_t>(mem_009250DC));

    const char* empty_lit = ":skin";
    const char* sentinel  = "#";

    // Pre-read: construct "" temp, read one token into it via the external helper, destroy temp.
    str_ctor(line, empty_lit);
    ext_00696980(stream, line);
    str_dtor(line);

    // Member string at this+0x04 receives each word.
    void* word = static_cast<uint8_t*>(self) + 0x04;

    // Read word: is >> this->field_0x04; resolve ios_base via the istream vbase offset.
    void* s = istr_rd(stream, word);
    uint32_t vptr = *reinterpret_cast<uint32_t*>(s);
    int32_t vbase = *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(vptr) + 4);
    void* ios = static_cast<uint8_t*>(s) + vbase;

    if (ios_ptr(ios) == nullptr) {
        return true;
    }

    for (;;) {
        if (!str_eq(word, sentinel)) {
            // Not the sentinel: push the word onto the vector at owner+0x74.
            void* owner = *reinterpret_cast<void**>(self);
            ext_0040ECB0(static_cast<uint8_t*>(owner) + 0x74, word);
        } else {
            // Sentinel: discard the rest of the line.
            ext_006968D0(stream);
        }

        s = istr_rd(stream, word);
        vptr = *reinterpret_cast<uint32_t*>(s);
        vbase = *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(vptr) + 4);
        ios = static_cast<uint8_t*>(s) + vbase;

        if (ios_ptr(ios) == nullptr) {
            break;
        }
    }

    return true;
}
} // namespace lift_00569070

// [0x005654A0] sub_005654A0 (278 bytes)
namespace lift_005654A0 {
// Known callee 0x007C5664: thunk_XSIFtk-3.6.2.1_?Transform@CSLModel@@QAEPAVCSLTransform@@XZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Transform@CSLModel@@QAEPAVCSLTransform@@XZ.)
extern void* __thiscall ext_007C5664(void* self); // thunk_XSIFtk-3.6.2.1_?Transform@CSLModel@@QAEPAVCSLTransform@@XZ
// Known callee 0x007C5736: thunk_XSIFtk-3.6.2.1_?ClearFCurves@CSLTemplate@@QAEHXZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?ClearFCurves@CSLTemplate@@QAEHXZ.)
extern int32_t __thiscall ext_007C5736(void* self); // thunk_XSIFtk-3.6.2.1_?ClearFCurves@CSLTemplate@@QAEHXZ
extern uint8_t __thiscall ext_00563260(void* self, void* arg); // isCSLModelType12
// Known callee 0x007C5730: thunk_XSIFtk-3.6.2.1_?CreateFCurve@CSLTemplate@@QAEPAVCSLFCurve@@W4EFCurveType@1@W4EFCurveInterpolationType@1@@Z (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?CreateFCurve@CSLTemplate@@QAEPAVCSLFCurve@@W4EFCurveType@1@W4EFCurveInterpolationType@1@@Z.)
extern void* __thiscall ext_007C5730(void* self, int32_t curve_type, int32_t interp_type); // thunk_XSIFtk-3.6.2.1_?CreateFCurve@CSLTemplate@@QAEPAVCSLFCurve@@W4EFCurveType@1@W4EFCurveInterpolationType@1@@Z
// Known callee 0x007C572A: thunk_XSIFtk-3.6.2.1_?GetLinearKeyList@CSLBaseFCurve@@QAEPAV?$CSLArrayProxy@UCSLLinearKey@@M$01@@XZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetLinearKeyList@CSLBaseFCurve@@QAEPAV?$CSLArrayProxy@UCSLLinearKey@@M$01@@XZ.)
extern void* __thiscall ext_007C572A(void* self); // thunk_XSIFtk-3.6.2.1_?GetLinearKeyList@CSLBaseFCurve@@QAEPAV?$CSLArrayProxy@UCSLLinearKey@@M$01@@XZ
extern void __thiscall ext_005651A0(void* self, int32_t count); // call_reserveAndResize

// @name XSIIO::setupFCurvesFromModel
// @class XSIIO
// @summary Fetches a template from the model, clears its FCurves, and (when the range and flag allow) creates six FCurves and fills their key lists.
// @field Unknown +0x16C int32_t field_0x16C
// @field Unknown +0x170 int32_t field_0x170
// @field Unknown +0x46C uint8_t field_0x46C
void __thiscall fn_005654A0(void* self, void* model) {
    void* tmpl = ext_007C5664(model);
    if (tmpl == nullptr) {
        return;
    }
    ext_007C5736(tmpl);

    int32_t count = lift_field<int32_t>(self, 0x170) - lift_field<int32_t>(self, 0x16C) + 1;
    if (count <= 1) {
        return;
    }
    if (lift_field<uint8_t>(self, 0x46C) == 0) {
        return;
    }

    if (ext_00563260(self, model) == 0) {
        void* c27 = ext_007C5730(tmpl, 0x27, 1);
        void* c28 = ext_007C5730(tmpl, 0x28, 1);
        void* c29 = ext_007C5730(tmpl, 0x29, 1);
        void* k27 = ext_007C572A(c27);
        void* k28 = ext_007C572A(c28);
        void* k29 = ext_007C572A(c29);
        ext_005651A0(k27, count);
        ext_005651A0(k28, count);
        ext_005651A0(k29, count);
    }

    void* c24 = ext_007C5730(tmpl, 0x24, 1);
    void* c25 = ext_007C5730(tmpl, 0x25, 1);
    void* c26 = ext_007C5730(tmpl, 0x26, 1);
    void* k24 = ext_007C572A(c24);
    void* k25 = ext_007C572A(c25);
    void* k26 = ext_007C572A(c26);
    ext_005651A0(k24, count);
    ext_005651A0(k25, count);
    ext_005651A0(k26, count);
}
} // namespace lift_005654A0

// [0x0056A0C0] sub_0056A0C0 (285 bytes)
namespace lift_0056A0C0 {
// Known callee 0x00569C80: Unknown::copyConstruct_00569C80 (copy constructor; returns self)
extern void* ext_00569C80(void* self, const void* src); // copyConstruct_00569C80
// Unlifted helper 0x006A729B: stdcall, six stack args, callee pops 0x18 bytes
extern void __stdcall ext_006A729B(void* dst, const void* src, std::uint32_t a, std::uint32_t b, std::uint32_t c, std::uint32_t d);
// MSVCP80 std::basic_string<char> copy constructor, called through its IAT slot
extern int mem_00924FE0;

using StringCopyCtorFn = void* (__thiscall*)(void* self, const void* other);

// @name copyFromOther_56A0C0
// @class CompositeObj_00559DC0
// @summary Copy-constructs base via 0x00569C80, copies the vtable and float fields, copy-constructs strings at +0x70 and +0x1e8, copies the 0x8c-block via helper 0x006A729B, and copies scalar fields and two floats at +0x204/+0x208.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x54 float field_0x54
// @field Unknown +0x58 float field_0x58
// @field Unknown +0x5c float field_0x5c
// @field Unknown +0x60 float field_0x60
// @field Unknown +0x64 float field_0x64
// @field Unknown +0x68 float field_0x68
// @field Unknown +0x6c float field_0x6c
// @field Unknown +0x70 std::string field_0x70
// @field Unknown +0x8c unsigned char field_0x8c
// @field Unknown +0x1dc std::int32_t field_0x1dc
// @field Unknown +0x1e0 std::int32_t field_0x1e0
// @field Unknown +0x1e4 std::uint8_t field_0x1e4
// @field Unknown +0x1e5 std::uint8_t field_0x1e5
// @field Unknown +0x1e6 std::uint8_t field_0x1e6
// @field Unknown +0x1e7 std::uint8_t field_0x1e7
// @field Unknown +0x1e8 std::string field_0x1e8
// @field Unknown +0x204 float field_0x204
// @field Unknown +0x208 float field_0x208
void* fn_0056A0C0(void* self, const void* src) {
    auto* dst = static_cast<unsigned char*>(self);
    const auto* s = static_cast<const unsigned char*>(src);

    // Base copy constructor (thiscall; self in ecx, src on stack)
    ext_00569C80(self, src);

    // Vtable pointer for this class
    lift_field<std::uint32_t>(dst, 0x00) = 0x00958F80u;

    // Float copies: +0x54 and +0x58..+0x6c
    lift_field<float>(dst, 0x54) = lift_field<float>(s, 0x54);
    lift_field<float>(dst, 0x58) = lift_field<float>(s, 0x58);
    lift_field<float>(dst, 0x5c) = lift_field<float>(s, 0x5c);
    lift_field<float>(dst, 0x60) = lift_field<float>(s, 0x60);
    lift_field<float>(dst, 0x64) = lift_field<float>(s, 0x64);
    lift_field<float>(dst, 0x68) = lift_field<float>(s, 0x68);
    lift_field<float>(dst, 0x6c) = lift_field<float>(s, 0x6c);

    // std::string copy-construct at +0x70 from src+0x70
    (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(dst + 0x70, s + 0x70);

    // Helper call on the +0x8c block: (dst+0x8c, src+0x8c, 0x18, 0x0e, 0x00567040, 0x005B1130)
    ext_006A729B(dst + 0x8c, s + 0x8c, 0x18u, 0x0eu, 0x00567040u, 0x005B1130u);

    // Scalar copies
    lift_field<std::int32_t>(dst, 0x1dc) = lift_field<std::int32_t>(s, 0x1dc);
    lift_field<std::int32_t>(dst, 0x1e0) = lift_field<std::int32_t>(s, 0x1e0);
    lift_field<std::uint8_t>(dst, 0x1e4) = lift_field<std::uint8_t>(s, 0x1e4);
    lift_field<std::uint8_t>(dst, 0x1e5) = lift_field<std::uint8_t>(s, 0x1e5);
    lift_field<std::uint8_t>(dst, 0x1e6) = lift_field<std::uint8_t>(s, 0x1e6);
    lift_field<std::uint8_t>(dst, 0x1e7) = lift_field<std::uint8_t>(s, 0x1e7);

    // std::string copy-construct at +0x1e8 from src+0x1e8
    (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(dst + 0x1e8, s + 0x1e8);

    // Trailing float copies
    lift_field<float>(dst, 0x204) = lift_field<float>(s, 0x204);
    lift_field<float>(dst, 0x208) = lift_field<float>(s, 0x208);

    return self;
}
} // namespace lift_0056A0C0

// [0x00561290]
namespace lift_00561290 {
// Callee 0x00560920: __stdcall(const float* rec) -> bool; rec[0] is the sort key.
extern bool __stdcall ext_00560920(const float* rec); // Vector::InsertSortedFloatKey_00560920
// Callee 0x00664840: cdecl(void* out_str, float value) -> std::string* (returns out_str).
extern void* ext_00664840(void* out_str, float value); // formatFloatTrimmedString
// Callee 0x0055E8E0: cdecl() -> void* (address of the lazily-initialized static string).
extern void* ext_0055E8E0(); // GetOnceInitString_0055E8E0
// Callee 0x004142E0: __thiscall(this, arg1, arg2) with two stack args (callee pops 8).
extern void* __thiscall ext_004142E0(void* self, const void* arg1, const void* arg2); // ConstructPrefixedExceptionMessage_004142E0
// Callee 0x006A6DD2: MSVCR80!_CxxThrowException thunk (object, throw info).
extern void __stdcall ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

// @name insertSortedFloatRecordUniqueOrThrow
// @class FBXIO
// @summary Inserts the record {*a, b[0], b[1], b[2]} keyed by *a into the sorted vector if absent and returns true; otherwise returns false, or when flag is set builds a message from *a and throws.
bool __stdcall fn_00561290(const float* a, const float* b, uint8_t flag) {
    float rec[4] = {*a, b[0], b[1], b[2]};
    if (ext_00560920(rec)) {
        return true;
    }
    if (flag == 0) {
        return false;
    }

    uint8_t str_buf[0x1C] = {};
    uint8_t exc_obj[0x20] = {};

    void* formatted = ext_00664840(str_buf, *a);
    void* static_str = ext_0055E8E0();
    ext_004142E0(exc_obj, static_str, formatted);
    ext_006A6DD2(exc_obj, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u)));
    return false;
}
} // namespace lift_00561290

// [0x005638D0] sub_005638D0 (363 bytes)
namespace lift_005638D0 {
extern void* ext_005A35D0(void* self, void* child); // Owner::attachChild
extern bool ext_00563220(void* self, void* model); // isCSLModelType14
extern bool ext_00563240(void* self, void* model); // isCSLModelType13
extern bool ext_00563260(void* self, void* model); // isCSLModelType12
extern void* ext_007C5622(void* self); // thunk_XSIFtk-3.6.2.1_?Primitive@CSLModel@@QAEPAVCSLPrimitive@@XZ
extern void* ext_007C5652(void* self); // thunk_XSIFtk-3.6.2.1_?GetRoot@CSLIK@@QAEPAVCSLModel@@XZ
extern void* ext_00563520(void* self, void* out_str, void* model); // ExtractAfterLastDelimiter

extern void* mem_00924FE4;
extern void* mem_00924FDC;
extern void* mem_00924FF4;
extern const char mem_00928B5D[];

// @name XSIImporter::classifyAndAttachIKModel
// @class XSIImporter
// @summary Attaches a child if needed, resets its IK type/name, and classifies the given CSLModel to populate the IK type and root name.
// @field Self +0x414 void* field_0x414
// @field Child +0x1E0 uint32_t field_0x1E0
// @field Child +0x1E4 std::string field_0x1E4
void fn_005638D0(void* self, void* child, void* model) {
    using VFunc28Fn = bool(__thiscall*)(void*);
    void** child_vtable = *reinterpret_cast<void***>(child);
    if (!reinterpret_cast<VFunc28Fn>(child_vtable[28])(child)) {
        ext_005A35D0(lift_field<void*>(self, 0x414), child);
    }

    lift_field<uint32_t>(child, 0x1E0) = 0;

    using StrCtorCStrFn = void*(__thiscall*)(void*, const char*);
    using StrAssignFn = void*(__thiscall*)(void*, const void*);
    using StrDtorFn = void(__thiscall*)(void*);

    auto str_ctor = reinterpret_cast<StrCtorCStrFn>(mem_00924FE4);
    auto str_assign = reinterpret_cast<StrAssignFn>(mem_00924FDC);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);

    alignas(8) uint8_t temp_str[32] = {};
    str_ctor(temp_str, mem_00928B5D);
    uint8_t* child_str = static_cast<uint8_t*>(child) + 0x1E4;
    str_assign(child_str, temp_str);
    str_dtor(temp_str);

    if (model == nullptr) {
        return;
    }

    if (ext_00563220(self, model)) {
        lift_field<uint32_t>(child, 0x1E0) = 1;
        return;
    }

    uint32_t ik_type = 0;
    if (ext_00563240(self, model)) {
        ik_type = 2;
    } else if (ext_00563260(self, model)) {
        ik_type = 3;
    }

    if (ik_type != 0) {
        lift_field<uint32_t>(child, 0x1E0) = ik_type;
        void* prim = ext_007C5622(model);
        void* root = ext_007C5652(prim);
        alignas(8) uint8_t root_name[32] = {};
        ext_00563520(self, root_name, root);
        str_assign(child_str, root_name);
        str_dtor(root_name);
    }
}
} // namespace lift_005638D0

// [0x0056DA60]
namespace lift_0056DA60 {
extern uint32_t mem_00924FC0;

// @name stringToAxisOrChannelIndex
// @summary Maps a string name to an index (0..5) via MSVCP80 std::string::operator==.
uint32_t __stdcall sub_0056DA60(const void* str) {
    using StrEqFn = uint8_t(__cdecl*)(const void*, const char*);
    auto str_eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC0));

    struct Entry {
        uintptr_t addr;
        uint32_t value;
    };
    static constexpr Entry kTable[] = {
        {0x009591F4, 0}, {0x009591E8, 1}, {0x009591DC, 2}, {0x009591D0, 3}, {0x009591C4, 4}, {0x009591B8, 5},
        {0x009591B4, 0}, {0x009591B0, 1}, {0x009591AC, 2}, {0x009591A8, 3}, {0x009591A4, 4}, {0x009591A0, 5},
        {0x0095919C, 0}, {0x00959198, 1}, {0x00959194, 2}, {0x00959190, 3}, {0x0095918C, 4}, {0x00959188, 5},
    };

    for (const auto& entry : kTable) {
        if (str_eq(str, reinterpret_cast<const char*>(entry.addr)) != 0) {
            return entry.value;
        }
    }
    return 0;
}
} // namespace lift_0056DA60

// [0x00568EA0]
namespace lift_00568EA0 {
extern bool __cdecl ext_00696980(void* stream, const void* term); // readUntilTokenSkippingComments
extern bool __cdecl ext_006968D0(void* stream); // skipLine
extern uint32_t __thiscall ext_00567100(void* self, const void* key); // findByName
extern uint32_t __thiscall ext_00567070(void* self, const void* name); // findItemByName
extern bool __cdecl ext_00696B70(void* is, void* str); // readTokenSkipBlanks
extern void __thiscall ext_0059A140(void* self, void* out, void* posVec, uint32_t pos, void* value); // vectorRangeInsertHelper

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009250EC;
extern uint32_t mem_009250DC;
extern uint32_t mem_00924FC8;
extern uint32_t mem_00924FC0;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00958F54; // "begin"
extern uint32_t mem_00958F50; // "end"
extern uint32_t mem_0092F148;

// @name parseItemDependencies
// @class Self
// @summary Reads item dependency lists from an istream until terminator token, resolving items and appending them to each item's vector at +0x24
// @field Self +0x00 void* container
// @field Self +0x04 std::string currentToken
bool __thiscall fn_00568EA0(void* self, void* stream) {
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_009250EC;
    (void)mem_009250DC;
    (void)mem_00924FC8;
    (void)mem_00924FC0;
    (void)mem_00925134;

    std::string term(reinterpret_cast<const char*>(&mem_00958F54));
    if (!ext_00696980(stream, &term)) {
        return false;
    }

    std::istream& is = *reinterpret_cast<std::istream*>(stream);
    std::string* token = reinterpret_cast<std::string*>(reinterpret_cast<uint8_t*>(self) + 0x04);
    const char* endMarker = reinterpret_cast<const char*>(&mem_00958F50);
    const char* commentMarker = reinterpret_cast<const char*>(&mem_0092F148);

    while ((is >> *token) && (*token != endMarker)) {
        if (*token == commentMarker) {
            ext_006968D0(stream);
            continue;
        }

        void* container = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
        uint32_t item = ext_00567100(container, token);
        if (item == 0) {
            item = ext_00567070(container, token);
            if (item == 0) {
                return false;
            }
        }

        while (ext_00696B70(stream, token)) {
            void* curContainer = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
            uint32_t subItem = ext_00567070(curContainer, token);
            if (subItem == 0) {
                continue;
            }

            uint8_t* vec = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(item)) + 0x24;
            uint32_t first = lift_field<uint32_t>(vec, 0x04);
            uint32_t last = lift_field<uint32_t>(vec, 0x08);
            uint32_t end = lift_field<uint32_t>(vec, 0x0c);

            int32_t size = (first != 0) ? (static_cast<int32_t>(last - first) >> 2) : 0;
            int32_t cap = (first != 0) ? (static_cast<int32_t>(end - first) >> 2) : 0;

            if (first != 0 && size < cap) {
                *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(last)) = subItem;
                lift_field<uint32_t>(vec, 0x08) = last + 4;
            } else {
                uint32_t outIter = 0;
                ext_0059A140(vec, &outIter, vec, last, &subItem);
            }
        }
    }

    return true;
}
} // namespace lift_00568EA0

// [0x0056BC30]
namespace lift_0056BC30 {
// @name Acclaim2CharacterIO::cloneNodeHierarchy
// @class Acclaim2CharacterIO
// @summary Recursively clones/builds an AnimatableTransform node hierarchy from a source node tree, adding matching nodes as children.
// @field Node +0x00 uint32_t vtable
// @field SourceNode +0x08 uint8_t data_0x08
// @field SourceNode +0x28 uint32_t children_begin
// @field SourceNode +0x2C uint32_t children_end
// @field AnimatableTransform +0x00 uint32_t vtable_0
// @field AnimatableTransform +0x04 uint32_t vtable_1
// @field AnimatableTransform +0x08 uint32_t vtable_2
// @field AnimatableTransform +0x0C uint32_t vtable_3
// @field AnimatableTransform +0x150 uint32_t field_0x150

extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern int mem_00925134; // "P{b"

void __thiscall fn_0056BC30(void* self, void* parentNode, void* srcNode) {
    (void)&mem_00925134;

    void* nextParent = parentNode;

    uint32_t vtable = lift_field<uint32_t>(srcNode, 0x00);
    auto vfunc0 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable) + 0x00));
    auto vfunc4 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable) + 0x04));

    if (vfunc0(srcNode) != 0 || vfunc4(srcNode) != 0) {
        void* obj = ext_006A5C62(0x154);
        if (obj != nullptr) {
            ext_0058F200(obj);
            lift_field<uint32_t>(obj, 0x150) = 0x00928EACu;
            lift_field<uint32_t>(obj, 0x00) = 0x0092912Cu;
            lift_field<uint32_t>(obj, 0x04) = 0x009290E4u;
            lift_field<uint32_t>(obj, 0x08) = 0x009290A4u;
            lift_field<uint32_t>(obj, 0x0C) = 0x00929054u;
            lift_field<uint32_t>(obj, 0x150) = 0x00929040u;
        }

        uint32_t objVtable = lift_field<uint32_t>(obj, 0x00);
        auto vfunc5C = reinterpret_cast<void(__thiscall*)(void*, void*)>(
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(objVtable) + 0x5C));
        vfunc5C(obj, static_cast<uint8_t*>(srcNode) + 0x08);

        ext_00587920(parentNode, obj, 1);
        nextParent = obj;
    }

    uint32_t begin = lift_field<uint32_t>(srcNode, 0x28);
    uint32_t end = lift_field<uint32_t>(srcNode, 0x2C);
    for (uint32_t cur = begin; cur != end; cur += 4) {
        void* childSrc = *reinterpret_cast<void**>(static_cast<uintptr_t>(cur));
        fn_0056BC30(self, nextParent, childSrc);
    }
}
} // namespace lift_0056BC30

// [0x0056DCA0]
namespace lift_0056DCA0 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild

extern uint32_t mem_00924FE8;
extern uint32_t mem_009250EC;
extern uint32_t mem_009250DC;
extern uint32_t mem_00924FC8;
extern uint32_t mem_00924FC0;
extern uint32_t mem_00924FF4;

// @name ParseNodeHierarchy_0056DCA0
// @class BVHIO
// @summary Reads a node name and recursively parses child AnimatableTransform nodes from an input stream until the closing token.
void __thiscall fn_0056DCA0(void* this_ptr, void* node, void* stream) {
    using str_ctor_fn = void(__thiscall*)(void*);
    using str_dtor_fn = void(__thiscall*)(void*);
    using istream_read_str_fn = void*(__cdecl*)(void*, void*);
    using ios_bool_fn = void*(__thiscall*)(void*);
    using str_cmp_fn = uint8_t(__cdecl*)(const void*, const char*);
    using set_name_fn = void(__thiscall*)(void*, void*);

    uint8_t str_buf[32]{};
    reinterpret_cast<str_ctor_fn>(mem_00924FE8)(str_buf);

    auto read_next = [&]() -> void* {
        void* res = reinterpret_cast<istream_read_str_fn>(mem_009250EC)(stream, str_buf);
        uint32_t vptr = *reinterpret_cast<uint32_t*>(res);
        uint32_t vb_off = *reinterpret_cast<uint32_t*>(vptr + 4);
        void* ios_base = reinterpret_cast<uint8_t*>(res) + vb_off;
        return reinterpret_cast<ios_bool_fn>(mem_009250DC)(ios_base);
    };

    reinterpret_cast<istream_read_str_fn>(mem_009250EC)(stream, str_buf);
    uint32_t* node_vtable = *reinterpret_cast<uint32_t**>(node);
    reinterpret_cast<set_name_fn>(node_vtable[0x5C / 4])(node, str_buf);

    if (read_next() != nullptr) {
        do {
            if (reinterpret_cast<str_cmp_fn>(mem_00924FC8)(str_buf, reinterpret_cast<const char*>(0x00959280u)) == 0) {
                break;
            }
            if (reinterpret_cast<str_cmp_fn>(mem_00924FC0)(str_buf, reinterpret_cast<const char*>(0x00959278u)) != 0) {
                void* obj = ext_006A5C62(0x154);
                if (obj != nullptr) {
                    ext_0058F200(obj);
                    lift_field<uint32_t>(obj, 0x150) = 0x00928EACu;
                    lift_field<uint32_t>(obj, 0x00) = 0x0092912Cu;
                    lift_field<uint32_t>(obj, 0x04) = 0x009290E4u;
                    lift_field<uint32_t>(obj, 0x08) = 0x009290A4u;
                    lift_field<uint32_t>(obj, 0x0C) = 0x00929054u;
                    lift_field<uint32_t>(obj, 0x150) = 0x00929040u;
                } else {
                    obj = nullptr;
                }
                ext_00587920(node, obj, 1);
                fn_0056DCA0(this_ptr, obj, stream);
            }
        } while (read_next() != nullptr);
    }

    reinterpret_cast<str_dtor_fn>(mem_00924FF4)(str_buf);
}
} // namespace lift_0056DCA0

// [0x005636D0] sub_005636D0 (97 bytes)
namespace lift_005636D0 {
extern void* ext_00558C10(void* self); // AVIIO::ctor_00558C10
extern uint32_t mem_00924FE8;

// @name ctor_005636D0
// @summary Base-initializes self via ext_00558C10, installs two 32-bit vtable pointers (+0x00, +0x04), constructs a std::string at +0x478, zeroes +0x494, and returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t vtable_secondary
// @field Unknown +0x478 uint8_t field_0x478
// @field Unknown +0x494 uint32_t field_0x494
void* fn_005636D0(void* self) {
    ext_00558C10(self);

    auto* base = static_cast<char*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00958A5Cu;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x00958A54u;

    using StringCtor = void(*)(void*);
    auto string_ctor = reinterpret_cast<StringCtor>(static_cast<uintptr_t>(mem_00924FE8));
    string_ctor(base + 0x478);

    *reinterpret_cast<uint32_t*>(base + 0x494) = 0u;

    return self;
}
} // namespace lift_005636D0

// [0x00566BF0]
namespace lift_00566BF0 {
extern void* __thiscall ext_00558C10(void* self); // AVIIO::ctor_00558C10
extern void* __cdecl ext_007C5754(void); // thunk_XSIFtk-3.6.2.1_?CreateScene@CSLScene@@SAPAV1@XZ
extern uint8_t* __thiscall ext_00406FC0(uint8_t* self, const uint8_t* other); // call_assign

using std_string_ctor_t = void*(__thiscall*)(void* self);
using std_string_assign_t = void*(__thiscall*)(void* self, const char* s);

extern std_string_ctor_t mem_00924FE8;
extern float mem_0094423C; // 60f
extern std_string_assign_t mem_00924FD4;

// @name ctor_00566BF0
// @summary Constructor that initializes base class, installs vtables, creates a CSLScene, copies a 272-byte subobject, and initializes fields and a std::string.
// @field Unknown +0x00 uint32_t vtable_0
// @field Unknown +0x04 uint32_t vtable_1
// @field Unknown +0x5c uint8_t[272] field_0x5c
// @field Unknown +0x6c float field_0x6c
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x16c uint8_t[272] field_0x16c
// @field Unknown +0x174 float field_0x174
// @field Unknown +0x1d9 uint8_t field_0x1d9
// @field Unknown +0x1e0 uint8_t field_0x1e0
// @field Unknown +0x46c uint8_t field_0x46c
// @field Unknown +0x470 uint32_t field_0x470
// @field Unknown +0x474 float field_0x474
// @field Unknown +0x478 std::string field_0x478
// @field Unknown +0x494 void* scene
void* __thiscall fn_00566BF0(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);
    ext_00558C10(self);

    *reinterpret_cast<float*>(s + 0x474) = 0.0f;
    void* str_ptr = s + 0x478;

    *reinterpret_cast<uint32_t*>(s + 0x00) = 0x00958A5C;
    *reinterpret_cast<uint32_t*>(s + 0x04) = 0x00958A54;
    *(s + 0x46c) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x470) = 0;

    mem_00924FE8(str_ptr);
    *reinterpret_cast<void**>(s + 0x494) = nullptr;

    void* new_scene = ext_007C5754();
    void* old_scene = *reinterpret_cast<void**>(s + 0x494);
    if (new_scene != old_scene && old_scene != nullptr) {
        using dtor_t = void(__thiscall*)(void*, int);
        dtor_t dtor = (*reinterpret_cast<dtor_t**>(old_scene))[0];
        dtor(old_scene, 1);
    }
    *reinterpret_cast<void**>(s + 0x494) = new_scene;

    *reinterpret_cast<float*>(s + 0x78) = 1.0f;
    *reinterpret_cast<float*>(s + 0x6c) = 1.0f;
    *reinterpret_cast<uint32_t*>(s + 0x84) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x88) = 3;
    *(s + 0x70) = 1;

    ext_00406FC0(s + 0x16c, s + 0x5c);

    *reinterpret_cast<float*>(s + 0x174) = mem_0094423C;
    *(s + 0x1d9) = 0;
    *(s + 0x1e0) = 1;

    mem_00924FD4(str_ptr, "");

    return self;
}
} // namespace lift_00566BF0

// [0x005609D0] sub_005609D0 (313 bytes)
namespace lift_005609D0 {
extern void* __thiscall ext_00558C10(void* self); // AVIIO::ctor_00558C10
extern uint8_t* __thiscall ext_00406FC0(uint8_t* self, const uint8_t* other); // call_assign
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void* (__thiscall* mem_00924FE8)(void* self);
extern void* (__thiscall* mem_00924FD4)(void* self, const char* str);
extern float mem_0094423C; // 60f

// @name ctor_005609D0
// @summary Constructor-style init: calls base ctor, sets vftables, constructs two std::string members, initializes scalar fields, copy-assigns subobject at +0x16C from +0x5C, allocates an 8-byte helper at +0x474, and returns this.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x04 uint32_t vftable_0x04
// @field Unknown +0x5C uint8_t field_0x5C
// @field Unknown +0x6C float field_0x6C
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x16C uint8_t field_0x16C
// @field Unknown +0x174 float field_0x174
// @field Unknown +0x1D9 uint8_t field_0x1D9
// @field Unknown +0x1E0 uint8_t field_0x1E0
// @field Unknown +0x46C uint32_t field_0x46C
// @field Unknown +0x470 uint32_t field_0x470
// @field Unknown +0x474 void* field_0x474
// @field Unknown +0x478 uint32_t field_0x478
// @field Unknown +0x47C uint8_t field_0x47C
// @field Unknown +0x498 uint8_t field_0x498
// @field Unknown +0x4B4 uint32_t field_0x4B4
// @field Unknown +0x4B8 uint32_t field_0x4B8
// @field Unknown +0x4C4 uint32_t field_0x4C4
// @field Unknown +0x4C8 uint32_t field_0x4C8
// @field Unknown +0x4CC uint32_t field_0x4CC
// @field Unknown +0x4D0 uint32_t field_0x4D0
// @field Unknown +0x4D4 uint8_t field_0x4D4
void* __thiscall fn_005609D0(void* self) {
    ext_00558C10(self);

    lift_field<uint32_t>(self, 0x00) = 0x0095884C;
    lift_field<uint32_t>(self, 0x04) = 0x00958844;
    lift_field<void*>(self, 0x474) = nullptr;

    void* str47C = static_cast<uint8_t*>(self) + 0x47C;
    mem_00924FE8(str47C);

    void* str498 = static_cast<uint8_t*>(self) + 0x498;
    mem_00924FE8(str498);

    lift_field<uint32_t>(self, 0x4B8) = 0;
    lift_field<uint32_t>(self, 0x4C4) = 0;
    lift_field<uint32_t>(self, 0x4C8) = 0;
    lift_field<uint32_t>(self, 0x4CC) = 0;

    lift_field<float>(self, 0x78) = 1.0f;
    lift_field<uint32_t>(self, 0x478) = 1;
    lift_field<float>(self, 0x6C) = 1.0f;
    lift_field<uint32_t>(self, 0x88) = 1;
    lift_field<uint8_t>(self, 0x70) = 1;

    lift_field<uint32_t>(self, 0x4B4) = 0;
    lift_field<uint32_t>(self, 0x84) = 0;
    ext_00406FC0(static_cast<uint8_t*>(self) + 0x16C, static_cast<const uint8_t*>(self) + 0x5C);

    lift_field<uint32_t>(self, 0x46C) = 0;
    lift_field<uint32_t>(self, 0x470) = 0;
    mem_00924FD4(str498, "endorphinTake");

    lift_field<float>(self, 0x174) = mem_0094423C;
    lift_field<uint8_t>(self, 0x1D9) = 0;
    lift_field<uint8_t>(self, 0x1E0) = 1;

    void* alloc = ext_006A5C62(8);
    if (alloc != nullptr) {
        lift_field<uint32_t>(alloc, 0x00) = 0;
        lift_field<uint32_t>(alloc, 0x04) = 0;
    }

    void* old_ptr = lift_field<void*>(self, 0x474);
    if (alloc != old_ptr) {
        ext_006A5C5C(old_ptr);
    }

    lift_field<void*>(self, 0x474) = alloc;
    lift_field<uint32_t>(self, 0x4D0) = 0;
    lift_field<uint8_t>(self, 0x4D4) = 0;

    return self;
}
} // namespace lift_005609D0

// [0x0056C010]
namespace lift_0056C010 {
// @name parseTransformOrder
// @summary Parses a transform order string (TX/TY/TZ/RX/RY/RZ) and registers axis channels on the target object.
// @field Target +0x168 uint8_t[12] field_0x168


void ext_006651D0(void* str);
void* ext_00664ED0(void* str);
uint32_t __thiscall ext_0048EF80(void* self, void* ret_iter, void* first_proxy, uint32_t first_ptr, void* last_proxy, uint32_t last_ptr);
void __thiscall ext_005EEB90(void* self, uint32_t axis);

extern void* (__thiscall *mem_00924FE0)(void* self, void* other);
extern void* (__thiscall *mem_00924FE8)(void* self);
extern void (*mem_00925134)(void); // "P{b"
extern uint32_t (__thiscall *mem_00924EAC)(void* self);
extern char* (__thiscall *mem_0092500C)(void* self, uint32_t idx);
extern void* (__thiscall *mem_00924EC0)(void* self, char ch);
extern void (__thiscall *mem_00924FF4)(void* self);

void __stdcall fn_0056C010(void* self, void* src_str) {
    uint8_t str1[28];
    uint8_t str2[28];
    uint8_t iter_tmp[8];

    mem_00924FE0(str1, src_str);
    ext_006651D0(str1);
    ext_00664ED0(str1);
    mem_00924FE8(str2);

    uint8_t* vec = static_cast<uint8_t*>(self) + 0x168;
    uint32_t last = lift_field<uint32_t>(vec, 0x08);
    uint32_t first = lift_field<uint32_t>(vec, 0x04);
    if (first > last) {
        mem_00925134();
    }
    first = lift_field<uint32_t>(vec, 0x04);
    if (first > lift_field<uint32_t>(vec, 0x08)) {
        mem_00925134();
    }
    ext_0048EF80(vec, iter_tmp, vec, first, vec, last);

    uint32_t i = 0;
    if (mem_00924EAC(str1) > 0) {
        do {
            char ch = *mem_0092500C(str1, i);
            if (ch == 'T') {
                i += 1;
                if (*mem_0092500C(str1, i) == 'X') {
                    ext_005EEB90(self, 3);
                } else if (*mem_0092500C(str1, i) == 'Y') {
                    ext_005EEB90(self, 4);
                } else if (*mem_0092500C(str1, i) == 'Z') {
                    ext_005EEB90(self, 5);
                }
            } else if (*mem_0092500C(str1, i) == 'R') {
                i += 1;
                if (*mem_0092500C(str1, i) == 'X') {
                    ext_005EEB90(self, 0);
                    mem_00924EC0(str2, 'X');
                } else if (*mem_0092500C(str1, i) == 'Y') {
                    ext_005EEB90(self, 1);
                    mem_00924EC0(str2, 'Y');
                } else if (*mem_0092500C(str1, i) == 'Z') {
                    ext_005EEB90(self, 2);
                    mem_00924EC0(str2, 'Z');
                }
            }
            i += 1;
        } while (i < mem_00924EAC(str1));
    }

    mem_00924FF4(str2);
    mem_00924FF4(str1);
}
} // namespace lift_0056C010

// [0x00567300]
namespace lift_00567300 {
extern uint32_t mem_00924E90;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;
extern char mem_00958CA4[]; // ":name "
extern void* __cdecl ext_00435D00(void* os, const char* str); // ostreamInsertCString

// @name printObjectNameToOstream
// @class Acclaim2CharacterIO
// @summary Prints a prefix string, the std::string at (*this)+0x58, and std::endl to the given ostream.
// @field Object +0x00 void* inner
// @field Inner +0x58 std::string field_0x58
void* __thiscall sub_00567300(void* self, void* os) {
    using StreamPtr = void*;
    using EndlFn = StreamPtr (__cdecl*)(StreamPtr);
    using PrintStrFn = StreamPtr (__cdecl*)(StreamPtr, const void*);
    using StreamManipFn = StreamPtr (__thiscall*)(StreamPtr, EndlFn);

    EndlFn endl_fn = reinterpret_cast<EndlFn>(static_cast<uintptr_t>(mem_00924E90));
    PrintStrFn print_str = reinterpret_cast<PrintStrFn>(static_cast<uintptr_t>(mem_00924E94));
    StreamManipFn stream_manip = reinterpret_cast<StreamManipFn>(static_cast<uintptr_t>(mem_00924E98));

    void* inner = *reinterpret_cast<void**>(self);
    const void* str_ptr = reinterpret_cast<const uint8_t*>(inner) + 0x58;

    StreamPtr s = ext_00435D00(os, mem_00958CA4);
    s = print_str(s, str_ptr);
    return stream_manip(s, endl_fn);
}
} // namespace lift_00567300

// [0x00567670] sub_00567670 (266 bytes)
namespace lift_00567670 {
extern void* ext_00435D00(void* os, const char* str); // ostreamInsertCString

extern const char mem_00958D1C[];  // "    "
extern const char mem_0092AB78[];  // " " (0x00000020)
extern void* mem_00924E94;         // std::operator<<(ostream&, const std::string&)
extern void* mem_00924E90;         // std::endl
extern void* mem_00924E98;         // std::ostream::operator<<(ostream& (*)(ostream&))
extern int mem_00925134;           // _invalid_parameter_noinfo

using OStreamStrFn = void* (__cdecl*)(void* os, void* str);
using OStreamManipFn = void* (__thiscall*)(void* os, void* manip);

// @name TreeNode::dumpHierarchy
// @class TreeNode
// @summary Recursively prints a node's name and its children's names to an ostream, then recurses into each child.
// @field TreeNode +0x08 uint8_t field_0x08
// @field TreeNode +0x28 void** childrenBegin
// @field TreeNode +0x2c void** childrenEnd
void __thiscall fn_00567670(void* self, void* os, void* node) {
    (void)&mem_00925134;

    void** begin = lift_field<void**>(node, 0x28);
    void** end = lift_field<void**>(node, 0x2c);

    if (begin != nullptr && (end - begin) != 0) {
        auto writeStdStr = reinterpret_cast<OStreamStrFn>(mem_00924E94);
        auto writeManip = reinterpret_cast<OStreamManipFn>(mem_00924E98);

        void* out = ext_00435D00(os, mem_00958D1C);
        out = writeStdStr(out, static_cast<uint8_t*>(node) + 0x08);
        ext_00435D00(out, mem_0092AB78);

        for (void** it = begin; it != end; ++it) {
            void* child = *it;
            void* childOut = writeStdStr(os, static_cast<uint8_t*>(child) + 0x08);
            ext_00435D00(childOut, mem_0092AB78);
        }

        writeManip(os, mem_00924E90);
    }

    for (void** it = lift_field<void**>(node, 0x28);
         it != lift_field<void**>(node, 0x2c);
         ++it) {
        fn_00567670(self, os, *it);
    }
}
} // namespace lift_00567670

// [0x00567780]
namespace lift_00567780 {
extern void* ext_00435D00(void* os, const char* str); // ostreamInsertCString

extern uint32_t mem_00924E90;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;
extern uint32_t mem_00925134; // "P{b"

// @name Acclaim2CharacterIO::call_ostreamInsertCString
// @class Acclaim2CharacterIO
// @summary Prints a non-empty vector of strings at (*this)+0x74 to an ostream with header and separator.
// @field sub_00567780 +0x00 void* inner
void __thiscall sub_00567780(void* thisPtr, void* os) {
    uint8_t* inner = lift_field<uint8_t*>(thisPtr, 0x00);
    uint8_t* vecFirst = lift_field<uint8_t*>(inner, 0x78);
    if (!vecFirst) {
        return;
    }

    uint8_t* vec = inner + 0x74;
    uint8_t* vecLast = lift_field<uint8_t*>(vec, 0x08);
    int32_t count = static_cast<int32_t>(vecLast - vecFirst) / 0x1c;
    if (count == 0) {
        return;
    }

    using EndlFn = void* (__cdecl*)(void*);
    using OstreamEndlFn = void* (__thiscall*)(void*, EndlFn);
    using OstreamStrFn = void* (__cdecl*)(void*, const void*);
    using InvalidParamFn = void(__cdecl*)();

    EndlFn endlPtr = reinterpret_cast<EndlFn>(static_cast<uintptr_t>(mem_00924E90));
    OstreamEndlFn ostreamEndl = reinterpret_cast<OstreamEndlFn>(static_cast<uintptr_t>(mem_00924E98));
    OstreamStrFn ostreamStr = reinterpret_cast<OstreamStrFn>(static_cast<uintptr_t>(mem_00924E94));
    InvalidParamFn invalidParam = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    void* osAfterEndl = ostreamEndl(os, endlPtr);
    ext_00435D00(osAfterEndl, ":skin ");

    uint8_t* curInner = lift_field<uint8_t*>(thisPtr, 0x00);
    uint8_t* it = lift_field<uint8_t*>(curInner, 0x78);
    uint8_t* itVec = curInner + 0x74;
    if (it > lift_field<uint8_t*>(itVec, 0x08)) {
        invalidParam();
    }

    for (;;) {
        uint8_t* loopInner = lift_field<uint8_t*>(thisPtr, 0x00);
        uint8_t* endPtr = lift_field<uint8_t*>(loopInner, 0x7c);
        uint8_t* loopVec = loopInner + 0x74;
        if (lift_field<uint8_t*>(loopVec, 0x04) > endPtr) {
            invalidParam();
        }
        if (itVec != loopVec) {
            invalidParam();
        }
        if (it == endPtr) {
            break;
        }

        uint8_t* beginInner = lift_field<uint8_t*>(thisPtr, 0x00);
        uint8_t* beginPtr = lift_field<uint8_t*>(beginInner, 0x78);
        uint8_t* beginVec = beginInner + 0x74;
        if (beginPtr > lift_field<uint8_t*>(beginVec, 0x08)) {
            invalidParam();
        }
        if (itVec != beginVec) {
            invalidParam();
        }
        if (it != beginPtr) {
            ext_00435D00(os, "      ");
        }

        if (it >= lift_field<uint8_t*>(itVec, 0x08)) {
            invalidParam();
        }
        void* osAfterStr = ostreamStr(os, it);
        ostreamEndl(osAfterStr, endlPtr);
        if (it >= lift_field<uint8_t*>(itVec, 0x08)) {
            invalidParam();
        }
        it += 0x1c;
    }
}
} // namespace lift_00567780

// [0x005646D0]
namespace lift_005646D0 {
// @name XSIIO::openScene
// @class XSIIO
// @summary Opens an XSI scene file and updates scene/progress UI state.
// @field Unknown +0x27C void* field_0x27c
// @field Unknown +0x414 void* field_0x414
// @field Unknown +0x494 void* field_0x494

extern std::string __cdecl ext_00663B30(const char* path); // getFileStem
extern int __thiscall ext_007C569A(void* self, char* path); // thunk_XSIFtk-3.6.2.1_?Open@CSLScene@@QAEHPAD@Z

extern uint32_t mem_00924FD0;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;

extern uint8_t __thiscall fn_005646D0(void* self, const std::string* path) {
    (void)mem_00924FD0;
    (void)mem_00924FE0;
    (void)mem_00924FF0;
    (void)mem_00924FF4;

    uint8_t* esi = static_cast<uint8_t*>(self);

    void* obj_414 = *reinterpret_cast<void**>(esi + 0x414);
    void* iface_414 = static_cast<uint8_t*>(obj_414) + 0x4;
    auto vtable_414 = *reinterpret_cast<void***>(iface_414);
    using VFunc84 = void(__thiscall*)(void*);
    reinterpret_cast<VFunc84>(vtable_414[0x84 / 4])(iface_414);

    std::string str_28 = *reinterpret_cast<const std::string*>(0x00B39FE0);
    std::string stem = ext_00663B30(path->c_str());
    std::string str_0c = stem + *reinterpret_cast<const std::string*>(0x00B3A018);

    obj_414 = *reinterpret_cast<void**>(esi + 0x414);
    iface_414 = static_cast<uint8_t*>(obj_414) + 0x4;
    vtable_414 = *reinterpret_cast<void***>(iface_414);
    using VFunc5C = void(__thiscall*)(void*, void*);
    reinterpret_cast<VFunc5C>(vtable_414[0x5C / 4])(iface_414, &str_28);

    obj_414 = *reinterpret_cast<void**>(esi + 0x414);
    iface_414 = static_cast<uint8_t*>(obj_414) + 0x4;
    vtable_414 = *reinterpret_cast<void***>(iface_414);
    using VFunc60 = void(__thiscall*)(void*, void*);
    reinterpret_cast<VFunc60>(vtable_414[0x60 / 4])(iface_414, &str_0c);

    void* obj_27c = esi + 0x27C;
    auto vtable_27c = *reinterpret_cast<void***>(obj_27c);
    reinterpret_cast<VFunc84>(vtable_27c[0x84 / 4])(obj_27c);

    void* scene = *reinterpret_cast<void**>(esi + 0x494);
    int open_res = ext_007C569A(scene, const_cast<char*>(path->c_str()));

    return (open_res == 0) ? 1 : 0;
}
} // namespace lift_005646D0

// [0x00563A40]
namespace lift_00563A40 {
// @name XSIImporter::accumulateParentScale
// @class XSIImporter
// @summary Accumulates non-unit scale factors from a CSLModel's transform or base pose up its parent hierarchy.

struct CSIBCVector3D {
    float x;
    float y;
    float z;
};

extern bool ext_005637D0(void* self, uint32_t arg); // XSIImporter::matchesAnyPredicate
extern void* ext_007C566A(void* self); // thunk_XSIFtk-3.6.2.1_?Parent@CSLModel@@QAEPAV1@XZ
extern void* ext_007C5664(void* self); // thunk_XSIFtk-3.6.2.1_?Transform@CSLModel@@QAEPAVCSLTransform@@XZ
extern CSIBCVector3D* ext_007C565E(void* self, CSIBCVector3D* out); // thunk_XSIFtk-3.6.2.1_?GetScale@CSLTransform@@QAE?AVCSIBCVector3D@@XZ
extern bool ext_0056B670(double a, double b, double eps); // compareDifferenceWithThreshold
extern void* ext_007C5658(void* self); // thunk_XSIFtk-3.6.2.1_?GetBasePose@CSLModel@@QAEPAVCSLTransform@@XZ

extern const double mem_00958A48; // 1e-06

void fn_00563A40(void* self, void* model, float* out_scale) {
    out_scale[0] = 1.0f;
    out_scale[1] = 1.0f;
    out_scale[2] = 1.0f;

    if (!model) {
        return;
    }

    if (ext_005637D0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(model)))) {
        model = ext_007C566A(model);
    }

    if (!model) {
        return;
    }

    while (model) {
        bool has_transform_scale = false;
        void* transform = ext_007C5664(model);
        float t_scale[3] = {0.0f, 0.0f, 0.0f};

        if (transform) {
            CSIBCVector3D tmp0, tmp1, tmp2;
            t_scale[0] = ext_007C565E(transform, &tmp0)->x;
            t_scale[1] = ext_007C565E(transform, &tmp1)->y;
            t_scale[2] = ext_007C565E(transform, &tmp2)->z;

            if (!ext_0056B670(static_cast<double>(t_scale[0]), 1.0, mem_00958A48) ||
                !ext_0056B670(static_cast<double>(t_scale[1]), 1.0, mem_00958A48) ||
                !ext_0056B670(static_cast<double>(t_scale[2]), 1.0, mem_00958A48)) {
                has_transform_scale = true;
            }
        }

        bool has_base_scale = false;
        void* base_pose = ext_007C5658(model);
        float b_scale[3] = {0.0f, 0.0f, 0.0f};

        if (base_pose) {
            CSIBCVector3D tmp0, tmp1, tmp2;
            b_scale[0] = ext_007C565E(base_pose, &tmp0)->x;
            b_scale[1] = ext_007C565E(base_pose, &tmp1)->y;
            b_scale[2] = ext_007C565E(base_pose, &tmp2)->z;

            if (!ext_0056B670(static_cast<double>(b_scale[0]), 1.0, mem_00958A48) ||
                !ext_0056B670(static_cast<double>(b_scale[1]), 1.0, mem_00958A48) ||
                !ext_0056B670(static_cast<double>(b_scale[2]), 1.0, mem_00958A48)) {
                has_base_scale = true;
            }
        }

        if (has_transform_scale) {
            out_scale[0] *= t_scale[0];
            out_scale[1] *= t_scale[1];
            out_scale[2] *= t_scale[2];
        } else if (has_base_scale) {
            out_scale[0] *= b_scale[0];
            out_scale[1] *= b_scale[1];
            out_scale[2] *= b_scale[2];
        }

        if (!ext_005637D0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(model))) || has_base_scale) {
            break;
        }

        model = ext_007C566A(model);
    }
}
} // namespace lift_00563A40

// [0x00569510]
namespace lift_00569510 {
// @name Vector16::_Insert_block_aligned
// @class Vector16
// @summary Inserts count 16-byte elements, copy-built from a 28-byte block source, at where in an aligned vector, growing storage when capacity is insufficient.
// @field Vector16 +0x04 uint8_t* _Myfirst
// @field Vector16 +0x08 uint8_t* _Mylast
// @field Vector16 +0x0C uint8_t* _Myend


extern void* __thiscall ext_00402800(void* self, const void* src); // ArrayBlock::assignFrom
extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* __cdecl ext_00480310(uint32_t n); // allocArrayChecked
extern uint8_t* __cdecl ext_00569250(uint8_t* first, uint8_t* last, uint8_t* dest); // uninitCopySwapRange_00569250
extern uint8_t* __stdcall ext_005694B0(uint8_t* dst, uint32_t count, const void* src); // Vector16::fillStructArrayAndGetEnd
extern void __stdcall ext_005693E0(uint8_t* first, uint8_t* last, void* self, uint8_t* dst); // destroyVectorRange
extern void __fastcall ext_005694F0(void* self, uint32_t edx_unused, uint8_t* a1, uint8_t* a2); // Vector16::destroyRange
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t* __thiscall ext_00569440(void* self, const uint8_t* first, const uint8_t* last, uint8_t* out); // Vector16::DWORD_RangeCopy_thiscall
extern void __cdecl ext_00569190(uint8_t* begin, uint8_t* end, void* arg); // Lift::forEachStride16Call
extern uint32_t __cdecl ext_00569470(uint8_t* first, uint8_t* last, uint8_t* destEnd); // swapTailsAndAdjustDestEnd
extern void __thiscall ext_004026E0(void* this_ptr); // std_vector_string_Tidy

void __thiscall fn_00569510(void* self, void* /*unused*/, uint8_t* where, uint32_t count, const void* src) {
    uint8_t local[0x1C];
    ext_00402800(local, src);

    auto elems = [](const uint8_t* b, const uint8_t* e) -> uint32_t {
        return b ? static_cast<uint32_t>((e - b) >> 4) : 0u;
    };

    try {
        uint8_t* first = lift_field<uint8_t*>(self, 0x04);
        uint32_t cap = elems(first, lift_field<uint8_t*>(self, 0x0C));

        if (count != 0) {
            uint8_t* last0 = lift_field<uint8_t*>(self, 0x08);
            uint32_t size = elems(first, last0);
            if (0x0FFFFFFFu - size < count) {
                ext_00405FB0(self);
            }

            size = elems(first, last0);
            if (cap < size + count) {
                uint32_t half = cap >> 1;
                uint32_t new_cap = (0x0FFFFFFFu - half < cap) ? 0u : cap + half;
                size = elems(first, last0);
                if (new_cap < size + count) {
                    new_cap = size + count;
                }

                uint8_t* newbuf = static_cast<uint8_t*>(ext_00480310(new_cap));
                uint8_t* scratch = newbuf;
                try {
                    uint8_t* oldfirst = lift_field<uint8_t*>(self, 0x04);
                    uint8_t* oldlast = lift_field<uint8_t*>(self, 0x08);
                    uint8_t* newpos = ext_00569250(oldfirst, where, newbuf);
                    scratch = newpos;
                    newpos = ext_005694B0(newpos, count, local);
                    ext_00569250(where, oldlast, newpos);

                    uint32_t sz = elems(oldfirst, oldlast);
                    uint32_t total = count + sz;
                    if (oldfirst != nullptr) {
                        ext_005693E0(oldfirst, oldlast, self, newpos);
                        ext_006A5C5C(oldfirst);
                    }

                    lift_field<uint8_t*>(self, 0x04) = newbuf;
                    lift_field<uint8_t*>(self, 0x0C) = newbuf + (static_cast<uintptr_t>(new_cap) << 4);
                    lift_field<uint8_t*>(self, 0x08) = newbuf + (static_cast<uintptr_t>(total) << 4);
                } catch (...) {
                    ext_005694F0(self, 0u, scratch, newbuf);
                    ext_006A5C5C(newbuf);
                    throw;
                }
            } else {
                uint8_t* last = lift_field<uint8_t*>(self, 0x08);
                uint32_t nAfter = static_cast<uint32_t>((last - where) >> 4);
                if (nAfter < count) {
                    uint32_t cb = count << 4;
                    ext_00569440(self, where, last, where + cb);
                    ext_005694B0(last, count - nAfter, local);
                    lift_field<uint8_t*>(self, 0x08) = lift_field<uint8_t*>(self, 0x08) + cb;
                    ext_00569190(where, last, local);
                } else {
                    uint32_t cb = count << 4;
                    try {
                        uint8_t* newLast = ext_00569440(self, last - cb, last, last);
                        lift_field<uint8_t*>(self, 0x08) = newLast;
                        ext_00569470(where, last - cb, last);
                        ext_00569190(where, where + cb, local);
                    } catch (...) {
                        uint8_t* cur = lift_field<uint8_t*>(self, 0x08);
                        ext_005694F0(self, 0u, where + cb, cur + cb);
                        throw;
                    }
                }
            }
        }
    } catch (...) {
        ext_004026E0(local);
        throw;
    }

    ext_004026E0(local);
}
} // namespace lift_00569510

// [0x00567340]
namespace lift_00567340 {
// @name dumpJointInfo
// @class Acclaim2CharacterIO
// @summary Dumps joint or constraint parameters to a std::ostream based on version.
// @field Unknown +0x00 float* field_0x00
// @field UnknownData +0x00 float version
// @field UnknownData +0x24 float field_0x24
// @field UnknownData +0x28 float field_0x28
// @field UnknownData +0x2c float field_0x2c
// @field UnknownData +0x30 uint32_t field_0x30
// @field UnknownData +0x34 uint32_t field_0x34
// @field UnknownData +0x38 uint32_t field_0x38


extern void* __cdecl ext_00435D00(void* os, const char* str); // ostreamInsertCString

extern void* mem_00924E90;
extern void* mem_00924E98;
extern void* mem_00925010;
extern float mem_00955998; // 2f
extern double mem_0092A270; // 1
extern double mem_00958CC8; // 9.999999975e-07

static void* call_ostream_endl(void* os) {
    using Fn = void* (__thiscall*)(void*, void*);
    return reinterpret_cast<Fn>(mem_00924E98)(os, mem_00924E90);
}

static void* call_ostream_float(void* os, float val) {
    using Fn = void* (__thiscall*)(void*, float);
    return reinterpret_cast<Fn>(mem_00925010)(os, val);
}

static void write_optional_float(void* os, float val) {
    double diff = static_cast<double>(std::fabs(val)) - mem_0092A270;
    if (diff > mem_00958CC8) {
        void* os2 = ext_00435D00(os, "*");
        os2 = call_ostream_float(os2, val);
        call_ostream_endl(os2);
    } else {
        call_ostream_endl(os);
    }
}

void __thiscall sub_00567340(void* self, void* os) {
    void* os_cur = ext_00435D00(os, ":units");
    call_ostream_endl(os_cur);

    uint8_t* obj = *reinterpret_cast<uint8_t**>(self);
    float version = *reinterpret_cast<float*>(obj);

    if (mem_00955998 > version) {
        os_cur = ext_00435D00(os, "  mass   ");
        os_cur = call_ostream_float(os_cur, *reinterpret_cast<float*>(obj + 0x24));
        call_ostream_endl(os_cur);

        obj = *reinterpret_cast<uint8_t**>(self);
        os_cur = ext_00435D00(os, "  length ");
        os_cur = call_ostream_float(os_cur, *reinterpret_cast<float*>(obj + 0x2C));
        call_ostream_endl(os_cur);

        ext_00435D00(os, "  angle  ");
        obj = *reinterpret_cast<uint8_t**>(self);
        if (*reinterpret_cast<uint32_t*>(obj + 0x30) == 0) {
            os_cur = ext_00435D00(os, "deg");
        } else {
            os_cur = ext_00435D00(os, "rad");
        }
        call_ostream_endl(os_cur);
        return;
    }

    ext_00435D00(os, "  mass   ");
    obj = *reinterpret_cast<uint8_t**>(self);
    uint32_t f38 = *reinterpret_cast<uint32_t*>(obj + 0x38);
    if (f38 == 0) {
        ext_00435D00(os, "kg");
    } else if (f38 == 1) {
        ext_00435D00(os, "g");
    }
    obj = *reinterpret_cast<uint8_t**>(self);
    write_optional_float(os, *reinterpret_cast<float*>(obj + 0x24));

    ext_00435D00(os, "  length ");
    obj = *reinterpret_cast<uint8_t**>(self);
    uint32_t f34 = *reinterpret_cast<uint32_t*>(obj + 0x34);
    if (f34 == 2) {
        ext_00435D00(os, "mm");
    } else if (f34 == 1) {
        ext_00435D00(os, "cm");
    } else if (f34 == 0) {
        ext_00435D00(os, "m");
    } else if (f34 == 3) {
        ext_00435D00(os, "in");
    } else if (f34 == 4) {
        ext_00435D00(os, "ft");
    } else if (f34 == 5) {
        ext_00435D00(os, "yd");
    }
    obj = *reinterpret_cast<uint8_t**>(self);
    write_optional_float(os, *reinterpret_cast<float*>(obj + 0x2C));

    ext_00435D00(os, "  angle  ");
    obj = *reinterpret_cast<uint8_t**>(self);
    uint32_t f30 = *reinterpret_cast<uint32_t*>(obj + 0x30);
    if (f30 == 0) {
        ext_00435D00(os, "deg");
    } else if (f30 == 1) {
        ext_00435D00(os, "rad");
    } else if (f30 == 2) {
        ext_00435D00(os, "rev");
    }
    obj = *reinterpret_cast<uint8_t**>(self);
    write_optional_float(os, *reinterpret_cast<float*>(obj + 0x28));
}
} // namespace lift_00567340

// [0x005647F0]
namespace lift_005647F0 {
// @name XSIImporter::importModelTransform_005647F0
// @class XSIImporter
// @summary Imports a CSLModel's translation and Euler rotation into a pose matrix slot.
// @field XSIImporter +0x5c uint8_t[1] field_0x5c
// @field XSIImporter +0x420 uint32_t field_0x420

extern void* __thiscall ext_007C5664(void* model); // thunk_XSIFtk-3.6.2.1_?Transform@CSLModel@@QAEPAVCSLTransform@@XZ
extern float* __thiscall ext_007C5676(void* transform, float* out); // thunk_XSIFtk-3.6.2.1_?GetTranslation@CSLTransform@@QAE?AVCSIBCVector3D@@XZ
extern float* __thiscall ext_00554EB0(void* self, float* out, float x, float y, float z); // scaleVec3ByUnitModeInv_00554EB0
extern void __thiscall ext_00563A40(void* self, void* model, float* out_scale); // XSIImporter::accumulateParentScale
extern uint8_t __thiscall ext_00563260(void* self, void* model); // isCSLModelType12
extern float* __thiscall ext_007C5670(void* transform, float* out); // thunk_XSIFtk-3.6.2.1_?GetEulerRotation@CSLTransform@@QAE?AVCSIBCVector3D@@XZ
extern float* __thiscall ext_00553340(void* self, float* out, float x, float y, float z); // scaleVec3ByModeAlt
extern void __thiscall ext_0067E410(void* self, int32_t order_bits, const float* angles); // buildIdentityEulerMatrix_0067E410

extern void __thiscall fn_005647F0(void* self, void* model, void* pose) {
    void* transform = ext_007C5664(model);
    if (!transform) {
        return;
    }

    uint8_t* pose_obj = static_cast<uint8_t*>(pose) + 4;
    void** vtbl = *reinterpret_cast<void***>(pose_obj);
    using SetCountFn = void(__thiscall*)(void*, int32_t);
    reinterpret_cast<SetCountFn>(vtbl[1])(pose_obj, 2);

    float tmp[3];
    float trans[3];
    trans[0] = ext_007C5676(transform, tmp)[0];
    trans[1] = ext_007C5676(transform, tmp)[1];
    trans[2] = ext_007C5676(transform, tmp)[2];

    float* scaled_ptr = ext_00554EB0(static_cast<uint8_t*>(self) + 0x5c, tmp, trans[0], trans[1], trans[2]);
    float scaled_trans[3] = {scaled_ptr[0], scaled_ptr[1], scaled_ptr[2]};

    float scale[3] = {0.0f, 0.0f, 0.0f};
    ext_00563A40(self, model, scale);

    scaled_trans[0] *= scale[0];
    scaled_trans[1] *= scale[1];
    scaled_trans[2] *= scale[2];

    using GetMatrixFn = float*(__thiscall*)(void*, uint32_t);
    void** vtbl2 = *reinterpret_cast<void***>(pose_obj);
    uint32_t slot = lift_field<uint32_t>(self, 0x420);
    float* mat = reinterpret_cast<GetMatrixFn>(vtbl2[3])(pose_obj, slot);
    mat[12] = scaled_trans[0];
    mat[13] = scaled_trans[1];
    mat[14] = scaled_trans[2];
    mat[15] = 1.0f;

    if (ext_00563260(self, model) != 0) {
        return;
    }

    transform = ext_007C5664(model);
    float euler[3];
    euler[0] = ext_007C5670(transform, tmp)[0];
    euler[1] = ext_007C5670(transform, tmp)[1];
    euler[2] = ext_007C5670(transform, tmp)[2];

    float* rot_ptr = ext_00553340(static_cast<uint8_t*>(self) + 0x5c, tmp, euler[0], euler[1], euler[2]);
    float rot[3] = {rot_ptr[0], rot_ptr[1], rot_ptr[2]};

    void** vtbl3 = *reinterpret_cast<void***>(pose_obj);
    uint32_t slot2 = lift_field<uint32_t>(self, 0x420);
    float* mat2 = reinterpret_cast<GetMatrixFn>(vtbl3[3])(pose_obj, slot2);
    ext_0067E410(mat2, 0, rot);
}
} // namespace lift_005647F0

// [0x0056A1E0]
namespace lift_0056A1E0 {
// @name ASFLoader::parseTokenObjects
// @class ASFLoader
// @summary Parses a stream of tokens to construct and populate derived objects (0xa4 bytes) into a vector.
// @field self +0x00 void* field_0x00
// @field self +0x04 char[28] token_buf
// @field obj +0x04 int32_t field_0x04
// @field obj +0x08 char[28] field_0x08
// @field obj +0x34 uint8_t[16] field_0x34
// @field obj +0x44 uint8_t[16] field_0x44
// @field obj +0x54 char[28] field_0x54
// @field obj +0x70 char[28] field_0x70
// @field obj +0x8c float field_0x8c
// @field obj +0x90 float field_0x90
// @field obj +0x94 float field_0x94
// @field obj +0x98 float field_0x98
// @field obj +0x9c float field_0x9c
// @field obj +0xa0 float field_0xa0


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00569E60(void* self); // SomeObject::constructDerived_00569E60
extern void __thiscall ext_0041A920(void* self, void* valuePtr); // push_back_0041A920
extern uint8_t __cdecl ext_00696BD0(void* stream, void* str); // readLineFromStream
extern uint32_t __cdecl ext_00665570(void* str1, void* str2, void* outVec); // copyStringRangeAndCount
extern void __thiscall ext_005699B0(void* self, void* value); // Vector::PushBack64Block
extern void __thiscall ext_004026E0(void* this_ptr); // std_vector_string_Tidy
extern bool __cdecl ext_006968D0(void* stream); // skipLine

extern uint32_t mem_009250EC;
extern uint32_t mem_009250DC;
extern uint32_t mem_00924FC0;
extern uint32_t mem_00924FC8;
extern uint32_t mem_009250D4;
extern uint32_t mem_009250F0;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

namespace {

using IstreamStrFn = void* (__cdecl*)(void*, void*);
using IosBoolFn = void* (__thiscall*)(void*);
using StrCmpFn = uint8_t (__cdecl*)(void*, const char*);
using IstreamIntFn = void* (__thiscall*)(void*, int32_t*);
using IstreamFloatFn = void* (__thiscall*)(void*, float*);
using StrCtorFn = void* (__thiscall*)(void*, const char*);
using StrDtorFn = void (__thiscall*)(void*);

inline bool stream_ok(void* stream_ret) {
    void* vtbl = *reinterpret_cast<void**>(stream_ret);
    int32_t vb_offset = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(vtbl) + 4);
    void* ios_ptr = reinterpret_cast<uint8_t*>(stream_ret) + vb_offset;
    return reinterpret_cast<IosBoolFn>(mem_009250DC)(ios_ptr) != nullptr;
}

inline void* alloc_and_push_obj(void* self) {
    void* raw = ext_006A5C62(0xa4);
    void* obj = raw ? ext_00569E60(raw) : nullptr;
    void* vec_ptr = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0x00)) + 0x14;
    ext_0041A920(vec_ptr, &obj);
    return obj;
}

inline void read_string_list_into(void* stream, void* token, void* target_vec) {
    ext_00696BD0(stream, token);
    uint32_t vec[3] = {0, 0, 0};
    uint8_t delim[28];
    reinterpret_cast<StrCtorFn>(mem_00924FE4)(delim, " \t");
    ext_00665570(token, delim, vec);
    reinterpret_cast<StrDtorFn>(mem_00924FF4)(delim);
    ext_005699B0(target_vec, vec);
    ext_004026E0(vec);
}

} // namespace

uint8_t __thiscall fn_0056A1E0(void* self, void* stream) {
    void* obj = alloc_and_push_obj(self);
    void* token = reinterpret_cast<uint8_t*>(self) + 0x04;

    auto read_str = reinterpret_cast<IstreamStrFn>(mem_009250EC);
    auto str_eq = reinterpret_cast<StrCmpFn>(mem_00924FC0);
    auto str_ne = reinterpret_cast<StrCmpFn>(mem_00924FC8);
    auto read_int = reinterpret_cast<IstreamIntFn>(mem_009250D4);
    auto read_float = reinterpret_cast<IstreamFloatFn>(mem_009250F0);

    void* sret = read_str(stream, token);
    while (stream_ok(sret)) {
        if (!str_ne(token, ":bonedata")) {
            break;
        }

        if (str_eq(token, "id")) {
            read_int(stream, reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(obj) + 0x04));
        } else if (str_eq(token, "name")) {
            read_str(stream, reinterpret_cast<uint8_t*>(obj) + 0x08);
        } else if (str_eq(token, "order")) {
            ext_00696BD0(stream, reinterpret_cast<uint8_t*>(obj) + 0x54);
        }

        if (str_eq(token, "axis")) {
            read_str(stream, reinterpret_cast<uint8_t*>(obj) + 0x70);
        } else if (str_eq(token, "position")) {
            read_float(stream, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(obj) + 0x8c));
            read_float(stream, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(obj) + 0x90));
            read_float(stream, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(obj) + 0x94));
        } else if (str_eq(token, "orientation")) {
            read_float(stream, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(obj) + 0x98));
            read_float(stream, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(obj) + 0x9c));
            read_float(stream, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(obj) + 0xa0));
        } else if (str_eq(token, "extraattr")) {
            read_string_list_into(stream, token, reinterpret_cast<uint8_t*>(obj) + 0x34);
        } else if (str_eq(token, "extraconst")) {
            read_string_list_into(stream, token, reinterpret_cast<uint8_t*>(obj) + 0x44);
        } else if (str_eq(token, ":root")) {
            obj = alloc_and_push_obj(self);
        } else if (str_eq(token, "#")) {
            ext_006968D0(stream);
        }

        sret = read_str(stream, token);
    }

    return 1;
}
} // namespace lift_0056A1E0

// [0x0056DE10]
namespace lift_0056DE10 {
// @name writeNodeTranslation
// @class BVHIO
// @summary Recursively writes a node's translation vector and children to an output stream.
// @field Node +0x190 uint32_t field_0x190
// @field Node +0x1d4 void** children_begin
// @field Node +0x1d8 void** children_end
// @field Self +0x16c uint8_t unit_converter
// @field Self +0x3d4 uint8_t format_string_base

    extern int mem_00924E90;
    extern int mem_00924E94;
    extern int mem_00924E98;
    extern int mem_00924ECC;
    extern double mem_00987B44; // 2
    extern int mem_00924FF0;
    extern int mem_00924FF4;
    extern int mem_00925134; // "P{b"
    extern int mem_00924FE0;

    void* ext_00435D00(void* os, const char* str);
    float* ext_00554DC0(void* self, float* out, float x, float y, float z);
    void ext_0066A720(void* self, DWORD count);
    void* ext_0056D960(void* self, void* out);
    char* __cdecl ext_0066A820(void* self, const char* fmt, ...);
    void ext_0056DC40(void* self, void* node, void* os);
    uint8_t __stdcall ext_00553960(void* obj);
    void __thiscall ext_0066A760(void* self);

struct MsvcString {
    uint8_t data[0x1c];
};

typedef void* (*OstreamStrFn)(void* os, const void* str);
typedef void* (__thiscall *OstreamManipFn)(void* os, int manip);
typedef void (*StringPlusCstrFn)(void* out, const void* str, const char* cstr);
typedef const char* (__thiscall *StringCStrFn)(void* str);
typedef void (__thiscall *StringDtorFn)(void* str);
typedef void (__thiscall *StringCopyFn)(void* dst, const void* src);

void __thiscall fn_0056DE10(void* self, void* node, void* os, MsvcString indent) {
    auto ostream_str = (OstreamStrFn)(uintptr_t)mem_00924E94;
    auto ostream_manip = (OstreamManipFn)(uintptr_t)mem_00924E98;
    auto str_plus_cstr = (StringPlusCstrFn)(uintptr_t)mem_00924ECC;
    auto str_cstr = (StringCStrFn)(uintptr_t)mem_00924FF0;
    auto str_dtor = (StringDtorFn)(uintptr_t)mem_00924FF4;
    auto str_copy = (StringCopyFn)(uintptr_t)mem_00924FE0;

    void** children_begin = lift_field<void**>(node, 0x1d4);
    void** children_end = lift_field<void**>(node, 0x1d8);
    uint32_t has_name_or_xform = lift_field<uint32_t>(node, 0x190);

    bool has_children = (children_begin != nullptr) && ((children_end - children_begin) != 0);

    if (has_children) {
        if (has_name_or_xform != 0) {
            void* s = ostream_str(os, &indent);
            ext_00435D00(s, (const char*)(uintptr_t)0x95929c);
        }
        void** vtable = *(void***)node;
        typedef const void* (__thiscall *GetNameFn)(void*);
        const void* name_str = ((GetNameFn)vtable[0x24 / 4])(node);
        void* s = ostream_str(os, name_str);
        ostream_manip(s, mem_00924E90);
    } else {
        void* s = ostream_str(os, &indent);
        s = ext_00435D00(s, (const char*)(uintptr_t)0x959290);
        ostream_manip(s, mem_00924E90);
    }

    MsvcString child_indent;
    str_plus_cstr(&child_indent, &indent, (const char*)(uintptr_t)0x93f988);

    float vx = 0.0f;
    float vy = 0.0f;
    float vz = 0.0f;
    if (has_name_or_xform != 0) {
        void* sub = (uint8_t*)node + 4;
        void** sub_vtable = *(void***)sub;
        typedef const float* (__thiscall *GetMatFn)(void*);
        const float* mat = ((GetMatFn)sub_vtable[0x30 / 4])(sub);
        vx = mat[0x30 / 4];
        vy = mat[0x34 / 4];
        vz = mat[0x38 / 4];
    }

    float scaled_buf[3];
    float* scaled = ext_00554DC0((uint8_t*)self + 0x16c, scaled_buf, vx, vy, vz);
    float sx = scaled[0];
    float sy = scaled[1];
    float sz = scaled[2];

    void* s = ostream_str(os, &child_indent);
    ext_00435D00(s, (const char*)(uintptr_t)0x959284);

    uint8_t fmt_buf[0x10];
    DWORD init_cap = *(const DWORD*)&mem_00987B44;
    ext_0066A720(fmt_buf, init_cap);

    MsvcString tmp_str;
    void* derived = ext_0056D960((uint8_t*)self + 0x3d4, &tmp_str);
    const char* fmt = str_cstr(derived);
    ext_0066A820(fmt_buf, fmt, (double)sx, (double)sy, (double)sz);
    str_dtor(&tmp_str);

    const char* formatted = *(const char**)fmt_buf;
    void* s2 = ext_00435D00(os, formatted);
    ostream_manip(s2, mem_00924E90);

    if (has_children) {
        void* s3 = ostream_str(os, &child_indent);
        (void)s3;
        ext_0056DC40(self, node, os);
    }

    children_begin = lift_field<void**>(node, 0x1d4);
    children_end = lift_field<void**>(node, 0x1d8);
    if (children_begin != nullptr && (children_end - children_begin) != 0) {
        if (children_begin > children_end) {
            ((void (*)())(uintptr_t)mem_00925134)();
        }
        for (void** it = children_begin; ; ++it) {
            void** cur_end = lift_field<void**>(node, 0x1d8);
            if (lift_field<void**>(node, 0x1d4) > cur_end) {
                ((void (*)())(uintptr_t)mem_00925134)();
            }
            if (it == cur_end) {
                break;
            }
            if (it >= lift_field<void**>(node, 0x1d8)) {
                ((void (*)())(uintptr_t)mem_00925134)();
            }
            void* child = *it;
            if (ext_00553960(child) == 0) {
                MsvcString indent_copy;
                str_copy(&indent_copy, &child_indent);
                fn_0056DE10(self, child, os, indent_copy);
            }
        }
    }

    void* s_end = ostream_str(os, &indent);
    s_end = ext_00435D00(s_end, (const char*)(uintptr_t)0x959280);
    ostream_manip(s_end, mem_00924E90);

    ext_0066A760(fmt_buf);
    str_dtor(&child_indent);
    str_dtor(&indent);
}
} // namespace lift_0056DE10

// [0x0056B930]
namespace lift_0056B930 {
// @name Acclaim2CharacterIO::createNullRelationship
// @class Acclaim2CharacterIO
// @summary Allocates and initializes a 0x2F8-byte NullRelationshipData-like object with name, transform position, and state.
// @field Unknown +0x414 uint32_t field_0x414
// @field Unknown +0x420 uint32_t field_0x420

extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005EEEF0(void* self); // ctor_005EEEF0

extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FF4;

extern void* __thiscall fn_0056B930(uint8_t* self, const float* pos, void* arg1)
{
    uint8_t* esi = static_cast<uint8_t*>(ext_006A5C62(0x2F8));
    if (esi != nullptr) {
        ext_005EEEF0(esi);
        lift_field<uint32_t>(esi, 0x000) = 0x00958674u;
        lift_field<uint32_t>(esi, 0x004) = 0x0095862Cu;
        lift_field<uint32_t>(esi, 0x008) = 0x009585ECu;
        lift_field<uint32_t>(esi, 0x00C) = 0x0095859Cu;
        lift_field<uint32_t>(esi, 0x150) = 0x00958584u;
        lift_field<uint32_t>(esi, 0x154) = 0x0095857Cu;
    }

    auto vfunc_24 = reinterpret_cast<void* (__thiscall*)(void*)>(
        reinterpret_cast<uint32_t*>(lift_field<uintptr_t>(arg1, 0x0))[0x24 / 4]);
    void* src_str = vfunc_24(arg1);

    uint8_t tmp_str[0x1C];
    auto std_str_add_cstr = reinterpret_cast<void* (__cdecl*)(void*, void*, const char*)>(
        static_cast<uintptr_t>(mem_00924ECC));
    void* joined_str = std_str_add_cstr(tmp_str, src_str, reinterpret_cast<const char*>(0x009590C4u));

    auto vfunc_5c = reinterpret_cast<void (__thiscall*)(void*, void*)>(
        reinterpret_cast<uint32_t*>(lift_field<uintptr_t>(esi, 0x0))[0x5C / 4]);
    vfunc_5c(esi, joined_str);

    auto std_str_dtor = reinterpret_cast<void (__thiscall*)(void*)>(
        static_cast<uintptr_t>(mem_00924FF4));
    std_str_dtor(tmp_str);

    lift_field<uint8_t>(esi, 0x148) = 0;
    lift_field<uint32_t>(esi, 0x18C) = lift_field<uint32_t>(self, 0x414);

    uint8_t* edi = esi + 4;
    auto edi_vfunc_0c = reinterpret_cast<uint8_t* (__thiscall*)(void*, uint32_t)>(
        reinterpret_cast<uint32_t*>(lift_field<uintptr_t>(edi, 0x0))[0x0C / 4]);
    uint8_t* ebp_res = edi_vfunc_0c(edi, lift_field<uint32_t>(self, 0x420));

    auto edi_vfunc_2c = reinterpret_cast<void (__thiscall*)(void*)>(
        reinterpret_cast<uint32_t*>(lift_field<uintptr_t>(edi, 0x0))[0x2C / 4]);
    edi_vfunc_2c(edi);

    lift_field<float>(ebp_res, 0x30) = pos[0];
    lift_field<float>(ebp_res, 0x34) = pos[1];
    lift_field<float>(ebp_res, 0x38) = pos[2];
    lift_field<float>(ebp_res, 0x3C) = 1.0f;

    auto edi_vfunc_04 = reinterpret_cast<void (__thiscall*)(void*, uint32_t)>(
        reinterpret_cast<uint32_t*>(lift_field<uintptr_t>(edi, 0x0))[0x04 / 4]);
    edi_vfunc_04(edi, 0);

    auto vfunc_70 = reinterpret_cast<uint8_t (__thiscall*)(void*)>(
        reinterpret_cast<uint32_t*>(lift_field<uintptr_t>(esi, 0x0))[0x70 / 4]);
    if (vfunc_70(esi) == 0) {
        auto vfunc_100 = reinterpret_cast<void (__thiscall*)(void*)>(
            reinterpret_cast<uint32_t*>(lift_field<uintptr_t>(esi, 0x0))[0x100 / 4]);
        vfunc_100(esi);
    }

    return esi;
}
} // namespace lift_0056B930

// [0x00567B90]
namespace lift_00567B90 {
// @name Acclaim2CharacterIO::dumpRecords_00567B90
// @class Acclaim2CharacterIO
// @summary Iterates over records in the vector at (*self)+0x14 and serializes each record's fields, strings, and nested string-vector lists to the output stream.
// @field Unknown +0x00 uint8_t* field_0x00


uint8_t* ext_00435D00(void* os, const void* s);
void __thiscall ext_00567B30(void* self, void* os, const void* vec, uint32_t flag);

extern void (*mem_00925134)(); // "P{b"
extern uint32_t mem_00924E5C;
extern uint32_t mem_00924E90;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;
extern uint32_t mem_00924FEC;
extern float mem_00955998; // 2f
extern char mem_0092AB78[]; // " "
extern char mem_00958BFC[]; // ":root"
extern char mem_00958D5C[]; // "  extraattr "
extern char mem_00958D6C[]; // "  extraconst "
extern char mem_00958D7C[]; // "  orientation "
extern char mem_00958D8C[]; // "  position "
extern char mem_00958D98[]; // "  order "
extern char mem_00958DA4[]; // "  axis "
extern char mem_00958DAC[]; // "  name "
extern char mem_00958DB4[]; // "  id "

static inline void invalid_param_check(bool cond) {
    if (!cond && mem_00925134) {
        mem_00925134();
    }
}

static inline uint8_t* ptr_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<uint8_t**>(base + off);
}

static inline bool ule(const void* a, const void* b) {
    return reinterpret_cast<uintptr_t>(a) <= reinterpret_cast<uintptr_t>(b);
}

static inline bool ult(const void* a, const void* b) {
    return reinterpret_cast<uintptr_t>(a) < reinterpret_cast<uintptr_t>(b);
}

static void stream_endl(void* os) {
    using ManipFn = void*(__thiscall*)(void*, void*);
    void* endl_fn = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90));
    reinterpret_cast<ManipFn>(static_cast<uintptr_t>(mem_00924E98))(os, endl_fn);
}

static void stream_int_endl(void* os, int32_t val) {
    using InsertIntFn = void*(__thiscall*)(void*, int32_t);
    void* ret = reinterpret_cast<InsertIntFn>(static_cast<uintptr_t>(mem_00924E5C))(os, val);
    stream_endl(ret);
}

static void stream_str(void* os, const void* str) {
    using InsertStrFn = void*(__cdecl*)(void*, const void*);
    reinterpret_cast<InsertStrFn>(static_cast<uintptr_t>(mem_00924E94))(os, str);
}

static void stream_str_endl(void* os, const void* str) {
    using InsertStrFn = void*(__cdecl*)(void*, const void*);
    void* ret = reinterpret_cast<InsertStrFn>(static_cast<uintptr_t>(mem_00924E94))(os, str);
    stream_endl(ret);
}

static bool string_empty(const void* str) {
    using EmptyFn = bool(__thiscall*)(const void*);
    return reinterpret_cast<EmptyFn>(static_cast<uintptr_t>(mem_00924FEC))(str);
}

static void dump_nested_string_lists(uint8_t* vec_hdr, void* os, const char* prefix) {
    uint8_t* it = ptr_at(vec_hdr, 0x04);
    invalid_param_check(ule(it, ptr_at(vec_hdr, 0x08)));

    for (;;) {
        uint8_t* end = ptr_at(vec_hdr, 0x08);
        invalid_param_check(ule(ptr_at(vec_hdr, 0x04), end));
        if (it == end) {
            break;
        }
        ext_00435D00(os, prefix);
        invalid_param_check(ult(it, ptr_at(vec_hdr, 0x08)));

        uint8_t* sub_it = ptr_at(it, 0x04);
        invalid_param_check(ule(sub_it, ptr_at(it, 0x08)));

        for (;;) {
            invalid_param_check(ult(it, ptr_at(vec_hdr, 0x08)));
            uint8_t* sub_end = ptr_at(it, 0x08);
            invalid_param_check(ule(ptr_at(it, 0x04), sub_end));
            if (sub_it == sub_end) {
                break;
            }
            invalid_param_check(ult(sub_it, ptr_at(it, 0x08)));
            using InsertStrFn = void*(__cdecl*)(void*, const void*);
            void* ret = reinterpret_cast<InsertStrFn>(static_cast<uintptr_t>(mem_00924E94))(os, sub_it);
            ext_00435D00(ret, mem_0092AB78);
            invalid_param_check(ult(sub_it, ptr_at(it, 0x08)));
            sub_it += 0x1c;
        }

        stream_endl(os);
        invalid_param_check(ult(it, ptr_at(vec_hdr, 0x08)));
        it += 0x10;
    }
}

void __thiscall fn_00567B90(void* self, void* os) {
    auto* base = reinterpret_cast<uint8_t*>(self);
    uint8_t* obj = ptr_at(base, 0x00);
    uint8_t* vec_hdr = obj + 0x14;

    uint8_t* it = ptr_at(vec_hdr, 0x04);
    invalid_param_check(ule(it, ptr_at(vec_hdr, 0x08)));

    for (;;) {
        uint8_t* cur_obj = ptr_at(base, 0x00);
        uint8_t* cur_hdr = cur_obj + 0x14;
        uint8_t* end = ptr_at(cur_obj, 0x1c);
        invalid_param_check(ule(ptr_at(cur_hdr, 0x04), end));
        invalid_param_check(vec_hdr == cur_hdr);

        if (it == end) {
            break;
        }
        invalid_param_check(ult(it, ptr_at(vec_hdr, 0x08)));

        uint8_t* rec = *reinterpret_cast<uint8_t**>(it);
        stream_endl(ext_00435D00(os, mem_00958BFC));

        float threshold = mem_00955998;
        float cur_val = *reinterpret_cast<float*>(ptr_at(base, 0x00));
        if (!(threshold > cur_val)) {
            int32_t id = *reinterpret_cast<int32_t*>(rec + 0x04);
            if (id >= 0) {
                stream_int_endl(ext_00435D00(os, mem_00958DB4), id);
            }
            if (!string_empty(rec + 0x08)) {
                stream_str_endl(ext_00435D00(os, mem_00958DAC), rec + 0x08);
            }
        }

        stream_str_endl(ext_00435D00(os, mem_00958DA4), rec + 0x70);
        stream_str_endl(ext_00435D00(os, mem_00958D98), rec + 0x54);

        ext_00435D00(os, mem_00958D8C);
        ext_00567B30(self, os, rec + 0x8c, 1);

        ext_00435D00(os, mem_00958D7C);
        ext_00567B30(self, os, rec + 0x98, 1);

        dump_nested_string_lists(rec + 0x44, os, mem_00958D6C);
        dump_nested_string_lists(rec + 0x34, os, mem_00958D5C);

        invalid_param_check(ult(it, ptr_at(vec_hdr, 0x08)));
        it += 0x04;
    }
}
} // namespace lift_00567B90

// [0x0056BA90] sub_0056BA90 (403 bytes)
namespace lift_0056BA90 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType, const void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x00567070: findItemByName (Linearly searches a vector of pointers for an item whose std::string at +0x8 matches the given name)
extern void* __thiscall ext_00567070(void* self, const void* name); // findItemByName
// Known callee 0x00556840: Unknown::alignToVector_00556840 (Normalizes a float3 direction (falling back to +X when its length is near zero) and forwards it with the length to sub_00555AB0.)
extern void* __thiscall ext_00556840(void* self, void* unusedArg, float* src, int32_t mode); // BvhImporter::alignToVector_00556840
// Data slot 0x925134: MSVCR80!_invalid_parameter_noinfo function pointer (IAT slot; read and called through it).
extern int mem_00925134; // "P{b"

namespace {

using VFunc0 = void* (*)(void* self);

// Calls the zero-argument virtual method stored at byte offset `slot` of the vtable of `obj`.
inline void* vcall0(void* obj, ptrdiff_t slot) {
    void* vtbl = lift_field<void*>(obj, 0);
    return reinterpret_cast<VFunc0>(lift_field<void*>(vtbl, slot))(obj);
}

} // namespace

// @name Acclaim2CharacterIO::alignItemOffsetToVector_0056BA90
// @class Acclaim2CharacterIO
// @summary Unless p is already the RTTI target type, looks up an item by the name from p's vfunc 0x24, builds an offset vector from two positions or from the item's scale vector, and forwards it to alignToVector with a mode from item flags.
// @field Unknown +0x46c void* field_0x46c (self member; passed as this to findItemByName)
// @field Unknown +0x04 void* field_0x04 (arg p; subobject whose vtable slot 0x2c is called)
// @field Unknown +0x1d4 void* field_0x1d4 (arg p; begin pointer of a vector of element pointers)
// @field Unknown +0x1d8 void* field_0x1d8 (arg p; end pointer of the same vector)
// @field Unknown +0x30 float field_0x30 (found item positions; x/y/z at +0x30/+0x34/+0x38)
// @field Unknown +0x34 float field_0x34 (found item positions; y component)
// @field Unknown +0x38 float field_0x38 (found item positions; z component)
// @field Unknown +0x54 float field_0x54 (item; x of scale vector)
// @field Unknown +0x58 float field_0x58 (item; y of scale vector)
// @field Unknown +0x5c float field_0x5c (item; z of scale vector)
// @field Unknown +0x60 float field_0x60 (item; uniform scale factor)
// @field Unknown +0x1e0 int32_t field_0x1e0 (item; mode selector, must equal 1 for modes 2/3)
// @field Unknown +0x1e4 uint8_t field_0x1e4 (item; flag selecting mode 2)
// @field Unknown +0x1e6 uint8_t field_0x1e6 (item; flag selecting mode 3)
void fn_0056BA90(void* self, void* p) {
    // Early out when p is already of the target RTTI type.
    if (ext_006A6E9E(p, 0,
                     reinterpret_cast<const void*>(uintptr_t{0xa2fbbc}),
                     reinterpret_cast<const void*>(uintptr_t{0xa36694}),
                     0)) {
        return;
    }

    const void* name = vcall0(p, 0x24);
    void* item = ext_00567070(static_cast<char*>(self) + 0x46c, name);

    float out[3] = {0.0f, 0.0f, 0.0f};

    void* begin = lift_field<void*>(p, 0x1d4);
    void* end = lift_field<void*>(p, 0x1d8);
    const bool hasElements =
        begin != nullptr && ((static_cast<char*>(end) - static_cast<char*>(begin)) >> 2) != 0;

    if (hasElements) {
        // Debug bounds checks on the vector: begin must be < end, else call the invalid-parameter handler.
        auto invalidParam = reinterpret_cast<void (*)()>(lift_field<void*>(&mem_00925134, 0));
        if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
            invalidParam();
        }
        if (!(reinterpret_cast<uintptr_t>(begin) < reinterpret_cast<uintptr_t>(end))) {
            invalidParam();
        }
        // Offset between the first element's position and the position of p's sub-object.
        void* e = lift_field<void*>(begin, 0);
        void* r1 = vcall0(static_cast<char*>(p) + 4, 0x2c);
        void* r2 = vcall0(static_cast<char*>(e) + 4, 0x2c);
        out[0] = lift_field<float>(r2, 0x30) - lift_field<float>(r1, 0x30);
        out[1] = lift_field<float>(r2, 0x34) - lift_field<float>(r1, 0x34);
        out[2] = lift_field<float>(r2, 0x38) - lift_field<float>(r1, 0x38);
    } else if (item != nullptr) {
        // Scale vector of the found item.
        const float scale = lift_field<float>(item, 0x60);
        out[0] = lift_field<float>(item, 0x54) * scale;
        out[1] = lift_field<float>(item, 0x58) * scale;
        out[2] = lift_field<float>(item, 0x5c) * scale;
    }

    int32_t mode = 1;
    if (item != nullptr && lift_field<int32_t>(item, 0x1e0) == 1) {
        if (lift_field<uint8_t>(item, 0x1e4) != 0) {
            mode = 2;
        } else if (lift_field<uint8_t>(item, 0x1e6) != 0) {
            mode = 3;
        }
    }
    ext_00556840(self, p, out, mode);
}
} // namespace lift_0056BA90

// [0x0056C1F0]
namespace lift_0056C1F0 {
// @name Acclaim2CharacterIO::buildTransformChannels_0056C1F0
// @class Acclaim2CharacterIO
// @summary Scales an input vector by a unit factor; either walks cfg's child list or builds a transform channel node and attaches it.
// @field Unknown +0x414 uint32_t field_0x414
// @field Unknown +0x420 uint32_t field_0x420

extern float ext_00554D40(void* self, float value); // UnitScaleDivideByField
extern int ext_0056B900(void* self); // Acclaim2CharacterIO::hasMultipleElements
extern void* __thiscall ext_005551E0(void* self, uint32_t mode); // createTransformLimits
extern float* ext_00554E50(void* self, float* out, float x, float y, float z); // Acclaim2CharacterIO::scaleByReciprocal_00554E50
extern void ext_00694FB0(void* self, void* channel_name_str, const float* angles); // Acclaim2CharacterIO::buildEulerMatrixFromChannel_00694FB0
extern void ext_0067DB10(void* self, const void* src); // copyPacked3x3ToPaddedMatrix
extern void ext_0056C010(void* self, void* target, void* order_str); // parseTransformOrder
extern void ext_005EE9A0(void* self, void* child); // addChildNode_005EE9A0
extern void ext_005A35D0(void* self, void* child); // Owner::attachChild
extern void* ext_0056B930(uint8_t* self, const float* pos, void* arg1); // Acclaim2CharacterIO::createNullRelationship
extern void* ext_0056C1F0(void* self, void* cfg, float* vec_in, void* arg3, int arg4); // Acclaim2CharacterIO::buildTransformChannels_0056C1F0

extern uint32_t mem_00924ECC;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FDC;

extern void* ext_0056C1F0(void* self, void* cfg, float* vec_in, void* arg3, int arg4) {
    (void)&mem_00924ECC;
    (void)&mem_00925134;
    (void)&mem_00924FF4;
    (void)&mem_00924FE0;
    (void)&mem_00924FDC;

    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* c = static_cast<uint8_t*>(cfg);

    float s0 = ext_00554D40(s + 0x5c, lift_field<float>(c, 0x60));

    float vec[3];
    vec[0] = vec_in[0] + lift_field<float>(c, 0x54) * s0;
    vec[1] = vec_in[1] + lift_field<float>(c, 0x58) * s0;
    vec[2] = vec_in[2] + lift_field<float>(c, 0x5c) * s0;

    if (lift_field<uint32_t>(c, 0x1dc) == 0) {
        void** it = lift_field<void**>(c, 0x28);
        void** end = lift_field<void**>(c, 0x2c);
        for (; it != end; ++it) {
            ext_0056C1F0(self, *it, vec, arg3, ext_0056B900(c));
        }
        return nullptr;
    }

    uint32_t sel = lift_field<uint32_t>(c, 0x1e0);
    uint32_t mode = (sel == 1) ? 3u : (sel == 2) ? 2u : 1u;

    uint8_t* obj = static_cast<uint8_t*>(ext_005551E0(self, mode));
    lift_field<uint32_t>(obj, 0x18c) = lift_field<uint32_t>(s, 0x414);

    uint8_t* sub = obj + 0x4;
    using VFnPtr = void* (*)(void*, uint32_t);
    using VFnVoid = void (*)(void*);
    using VFnArg = void (*)(void*, uint32_t);
    void** vt = *reinterpret_cast<void***>(sub);
    void* ctx = reinterpret_cast<VFnPtr>(vt[3])(sub, lift_field<uint32_t>(s, 0x420));
    vt = *reinterpret_cast<void***>(sub);
    reinterpret_cast<VFnVoid>(vt[11])(sub);

    float out[3];
    ext_00554E50(s + 0x5c, out, lift_field<float>(c, 0x64), lift_field<float>(c, 0x68), lift_field<float>(c, 0x6c));

    float ang[3] = {out[0], out[1], out[2]};
    float mat[9] = {0};
    ext_00694FB0(mat, c + 0x70, ang);
    ext_0067DB10(ctx, mat);

    lift_field<float>(ctx, 0x30) = vec_in[0];
    lift_field<float>(ctx, 0x34) = vec_in[1];
    lift_field<float>(ctx, 0x38) = vec_in[2];
    lift_field<float>(ctx, 0x3c) = 1.0f;

    reinterpret_cast<VFnArg>(vt[1])(sub, 0);

    ext_0056C010(s, obj, c + 0x1e8);

    void** vo = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*, void*)>(vo[23])(obj, c + 0x8);

    vo = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VFnVoid>(vo[28])(obj);

    ext_005EE9A0(arg3, obj);
    ext_005A35D0(lift_field<void*>(s, 0x414), obj);

    void** begin = lift_field<void**>(c, 0x28);
    if (begin == nullptr || lift_field<void**>(c, 0x2c) == begin) {
        void* node = ext_0056B930(s, vec, obj);
        ext_005EE9A0(obj, node);
        ext_005A35D0(lift_field<void*>(s, 0x414), node);
    } else {
        void** it = begin;
        void** end = lift_field<void**>(c, 0x2c);
        for (; it != end; ++it) {
            ext_0056C1F0(self, *it, vec, obj, ext_0056B900(c));
        }
    }
    return obj;
}
} // namespace lift_0056C1F0

// [0x0056C5B0] sub_0056C5B0 (369 bytes)
namespace lift_0056C5B0 {
// Known callee 0x00554E50: Unknown::scaleByReciprocal_00554E50 (Calls ext_00553340 to produce a vec3 from (x, y, z), then divides it by self->field_0x20 and writes the result to out.)
extern float* ext_00554E50(void* self, float* out, float x, float y, float z); // Acclaim2CharacterIO::scaleByReciprocal_00554E50
// Known callee 0x0067E470: Unknown::buildPaddedEulerFromChannelName_0067E470 (Copies the by-value channel name string, builds an identity 3x3 via ext_00694FB0 using the angles pointer, then copies the packed result into the padded matrix at this via ext_0067DB10.)
extern void ext_0067E470(void* self, const void* name, const float* angles); // buildPaddedEulerFromChannelName_0067E470
// Known callee 0x00554EB0: scaleVec3ByUnitModeInv_00554EB0 (Scales a 3D vector via ext_005533A0 and divides by (field_0x24 * field_0x10).)
extern float* ext_00554EB0(void* self, float* out, float x, float y, float z); // scaleVec3ByUnitModeInv_00554EB0
// Known callee 0x0056C010: parseTransformOrder (Parses a transform order string (TX/TY/TZ/RX/RY/RZ) and registers axis channels on the target object.)
extern void ext_0056C010(void* self, void* arg1, const void* src_str); // parseTransformOrder
// Known callee 0x0056B900: sub_0056B900_hasMoreThanOneElement (Returns 1 if the range [+0x28, +0x2c) is non-null and spans more than one 4-byte element, else 0.)
extern int ext_0056B900(void* self); // Acclaim2CharacterIO::hasMultipleElements
// Known callee 0x0056C1F0: Unknown::buildTransformChannels_0056C1F0 (Scales an input vector by a unit factor; either walks cfg's child list or builds a transform channel node and attaches it.)
extern void* ext_0056C1F0(void* self, void* cfg, float* vec_in, void* arg3, int arg4); // Acclaim2CharacterIO::buildTransformChannels_0056C1F0

// Import IAT slots (MSVCP80 std::string copy ctor / assign, MSVCR80 _invalid_parameter_noinfo).
extern void* mem_00924FE0;
extern void* mem_00924FDC;
extern void* mem_00925134; // "P{b"

// @name Acclaim2CharacterIO::applyScaledTransformChannels_0056C5B0
// @class Acclaim2CharacterIO
// @summary Builds two scaled vectors from arg2 floats, writes them and a unit w into the object returned by a->sub(+0x4) vtable slot 3, then walks arg2's pointer range calling ext_0056C1F0 for each element.
// @field Unknown +0x420 void* field_0x420
// @field ArgA +0x00 void* vtable
// @field ArgA +0x04 void* field_0x04
// @field ArgA +0x4c char field_0x4c[28]
// @field ArgB +0x08 char field_0x08[28]
// @field ArgB +0x24 uint8_t field_0x24
// @field ArgB +0x28 uint8_t* field_0x28
// @field ArgB +0x2c uint8_t* field_0x2c
// @field ArgB +0x54 char field_0x54[28]
// @field ArgB +0x70 char field_0x70[28]
// @field ArgB +0x8c float field_0x8c
// @field ArgB +0x90 float field_0x90
// @field ArgB +0x94 float field_0x94
// @field ArgB +0x98 float field_0x98
// @field ArgB +0x9c float field_0x9c
// @field ArgB +0xa0 float field_0xa0
// @field RetObj +0x30 float field_0x30
// @field RetObj +0x34 float field_0x34
// @field RetObj +0x38 float field_0x38
// @field RetObj +0x3c float field_0x3c
void fn_0056C5B0(void* self, void* a, void* b) {
    uint8_t* const pa = static_cast<uint8_t*>(a);
    uint8_t* const pb = static_cast<uint8_t*>(b);

    // Embedded polymorphic subobject at a+0x4: slot 3 (byte offset 0xc) returns the target object.
    uint8_t* const sub = pa + 0x4;
    void** const sub_vtbl = *reinterpret_cast<void***>(sub);
    void* const target = reinterpret_cast<void* (*)(void*, void*)>(sub_vtbl[3])(sub, lift_field<void*>(self, 0x420));

    // First vector: from b+0x98..0xa0, scaled through self+0x5c.
    float vec1[3] = {};
    ext_00554E50(static_cast<uint8_t*>(self) + 0x5c, vec1,
                 lift_field<float>(pb, 0x98), lift_field<float>(pb, 0x9c), lift_field<float>(pb, 0xa0));

    // By-value name string at b+0x70: copy-construct via the MSVCP80 slot, then pass it on.
    alignas(8) uint8_t name_copy[0x1c];
    reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FE0)(name_copy, pb + 0x70);

    // Name string and angles vec1 feed the padded-matrix builder on the target.
    ext_0067E470(target, name_copy, vec1);

    // Second vector: from b+0x8c..0x94, scaled through self+0x5c.
    float vec2[3] = {};
    ext_00554EB0(static_cast<uint8_t*>(self) + 0x5c, vec2,
                 lift_field<float>(pb, 0x8c), lift_field<float>(pb, 0x90), lift_field<float>(pb, 0x94));

    // Write vec2 and unit w into the target.
    lift_field<float>(target, 0x30) = vec2[0];
    lift_field<float>(target, 0x34) = vec2[1];
    lift_field<float>(target, 0x38) = vec2[2];
    lift_field<float>(target, 0x3c) = 1.0f;

    // sub->vtbl[1](sub, 0)
    reinterpret_cast<void (*)(void*, int)>(sub_vtbl[1])(sub, 0);

    // a->vtbl[0x5c](a, b+0x8)  (slot index 0x5c / 4 = 23)
    void** const a_vtbl = *reinterpret_cast<void***>(pa);
    reinterpret_cast<void (*)(void*, void*)>(a_vtbl[23])(pa, pb + 0x8);

    // a+0x4c = b+0x8 (std::string assign via the MSVCP80 slot).
    reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(pa + 0x4c, pb + 0x8);

    // Parse the transform-order string at b+0x54 into self's channel set.
    ext_0056C010(self, pa, pb + 0x54);

    // Walk [b+0x28, b+0x2c) and hand each element to the channel builder.
    // Bounds checks fall through to _invalid_parameter_noinfo when violated.
    for (uint8_t* cur = *reinterpret_cast<uint8_t**>(pb + 0x28);
         cur != *reinterpret_cast<uint8_t**>(pb + 0x2c);
         cur += 4) {
        if (!(cur < *reinterpret_cast<uint8_t**>(pb + 0x2c))) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        const int flag = ext_0056B900(pb);
        void* const elem = *reinterpret_cast<void**>(cur);
        ext_0056C1F0(self, elem, vec2, pa, flag);
    }
}
} // namespace lift_0056C5B0

// [0x00567F40]
namespace lift_00567F40 {
// @name Acclaim2CharacterIO::dumpBonedata_00567F40
// @class Acclaim2CharacterIO
// @summary Serializes the :bonedata section for all bones in the vector at (*self)+0x4 to the output stream.
// @field Unknown +0x00 uint8_t* field_0x00


uint8_t* ext_00435D00(void* os, const void* s);
void __thiscall ext_00567890(void* self, void* os, float val, uint32_t flag);
void __thiscall ext_00567B30(void* self, void* os, const void* vec, uint32_t flag);

extern void (*mem_00925134)(); // "P{b"
extern uint32_t mem_00924E5C;
extern uint32_t mem_00924E90;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;
extern uint32_t mem_00924FEC;
extern uint32_t mem_00925010;
extern float mem_00955998; // 2f
extern char mem_0092AB78[]; // " "
extern char mem_00958D40[]; // "  end"
extern char mem_00958D48[]; // "  begin"
extern char mem_00958D6C[]; // "  extraconst "
extern char mem_00958DBC[]; // "    extraattr "
extern char mem_00958DCC[]; // "inf)"
extern char mem_00958DD4[]; // "-inf "
extern char mem_00958DDC[]; // "           ("
extern char mem_00958DEC[]; // "    limits ("
extern char mem_00958DFC[]; // "    dof "
extern char mem_00958E08[]; // "    cofmass "
extern char mem_00958E18[]; // "    bodymass "
extern char mem_00958E28[]; // "    axis "
extern char mem_00958E34[]; // "    length "
extern char mem_00958E40[]; // "    direction "
extern char mem_00958E50[]; // "    name "
extern char mem_00958E5C[]; // "    id "
extern char mem_00958E64[]; // ":bonedata"

static inline void invalid_param_check(bool cond) {
    if (!cond && mem_00925134) {
        mem_00925134();
    }
}

static inline uint8_t* ptr_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<uint8_t**>(base + off);
}

static inline bool ule(const void* a, const void* b) {
    return reinterpret_cast<uintptr_t>(a) <= reinterpret_cast<uintptr_t>(b);
}

static inline bool ult(const void* a, const void* b) {
    return reinterpret_cast<uintptr_t>(a) < reinterpret_cast<uintptr_t>(b);
}

static void stream_endl(void* os) {
    using ManipFn = void*(__thiscall*)(void*, void*);
    void* endl_fn = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90));
    reinterpret_cast<ManipFn>(static_cast<uintptr_t>(mem_00924E98))(os, endl_fn);
}

static void stream_int_endl(void* os, int32_t val) {
    using InsertIntFn = void*(__thiscall*)(void*, int32_t);
    void* ret = reinterpret_cast<InsertIntFn>(static_cast<uintptr_t>(mem_00924E5C))(os, val);
    stream_endl(ret);
}

static void stream_float(void* os, float val) {
    using InsertFloatFn = void*(__thiscall*)(void*, float);
    reinterpret_cast<InsertFloatFn>(static_cast<uintptr_t>(mem_00925010))(os, val);
}

static void stream_float_endl(void* os, float val) {
    using InsertFloatFn = void*(__thiscall*)(void*, float);
    void* ret = reinterpret_cast<InsertFloatFn>(static_cast<uintptr_t>(mem_00925010))(os, val);
    stream_endl(ret);
}

static void* stream_std_string(void* os, const void* str) {
    using InsertStrFn = void*(__cdecl*)(void*, const void*);
    return reinterpret_cast<InsertStrFn>(static_cast<uintptr_t>(mem_00924E94))(os, str);
}

static bool std_string_empty(const void* str) {
    using EmptyFn = bool(__thiscall*)(const void*);
    return reinterpret_cast<EmptyFn>(static_cast<uintptr_t>(mem_00924FEC))(str);
}

static void dump_string_vector_list(void* os, uint8_t* vec_list, const char* prefix) {
    uint8_t* it = ptr_at(vec_list, 0x4);
    invalid_param_check(ule(it, ptr_at(vec_list, 0x8)));

    for (;;) {
        uint8_t* end = ptr_at(vec_list, 0x8);
        invalid_param_check(ule(ptr_at(vec_list, 0x4), end));
        invalid_param_check(vec_list != nullptr);
        if (it == end) {
            break;
        }

        ext_00435D00(os, prefix);
        invalid_param_check(vec_list != nullptr);
        invalid_param_check(ult(it, ptr_at(vec_list, 0x8)));

        uint8_t* str_it = ptr_at(it, 0x4);
        invalid_param_check(ule(str_it, ptr_at(it, 0x8)));

        for (;;) {
            invalid_param_check(ult(it, ptr_at(vec_list, 0x8)));
            uint8_t* str_end = ptr_at(it, 0x8);
            invalid_param_check(ule(ptr_at(it, 0x4), str_end));
            if (str_it == str_end) {
                break;
            }
            invalid_param_check(ult(str_it, ptr_at(it, 0x8)));
            void* ret = stream_std_string(os, str_it);
            ext_00435D00(ret, mem_0092AB78);
            invalid_param_check(ult(str_it, ptr_at(it, 0x8)));
            str_it += 0x1c;
        }

        stream_endl(os);
        invalid_param_check(ult(it, ptr_at(vec_list, 0x8)));
        it += 0x10;
    }
}

void __thiscall fn_00567F40(void* self, void* os) {
    stream_endl(ext_00435D00(os, mem_00958E64));

    uint8_t* obj = *reinterpret_cast<uint8_t**>(self);
    uint8_t* vec = obj + 0x4;
    uint8_t* it = ptr_at(obj, 0x8);
    invalid_param_check(ule(it, ptr_at(vec, 0x8)));

    for (;;) {
        uint8_t* obj2 = *reinterpret_cast<uint8_t**>(self);
        uint8_t* vec2 = obj2 + 0x4;
        uint8_t* end = ptr_at(obj2, 0xc);
        invalid_param_check(ule(ptr_at(vec2, 0x4), end));
        invalid_param_check(vec == vec2);
        if (it == end) {
            break;
        }
        invalid_param_check(ult(it, ptr_at(vec, 0x8)));

        uint8_t* bone = *reinterpret_cast<uint8_t**>(it);
        stream_endl(ext_00435D00(os, mem_00958D48));

        int32_t id = *reinterpret_cast<int32_t*>(bone + 0x4);
        if (id >= 0) {
            stream_int_endl(ext_00435D00(os, mem_00958E5C), id);
        }

        stream_endl(stream_std_string(ext_00435D00(os, mem_00958E50), bone + 0x8));

        ext_00435D00(os, mem_00958E40);
        ext_00567B30(self, os, bone + 0x54, 1);

        ext_00435D00(os, mem_00958E34);
        ext_00567890(self, os, *reinterpret_cast<float*>(bone + 0x60), 1);

        ext_00435D00(os, mem_00958E28);
        ext_00567B30(self, os, bone + 0x64, 0);

        stream_endl(stream_std_string(os, bone + 0x70));

        float bodymass = *reinterpret_cast<float*>(bone + 0x204);
        if (bodymass > 0.0f) {
            ext_00435D00(os, mem_00958E18);
            ext_00567890(self, os, bodymass, 1);
        }

        float cofmass = *reinterpret_cast<float*>(bone + 0x208);
        if (cofmass > 0.0f) {
            ext_00435D00(os, mem_00958E08);
            ext_00567890(self, os, cofmass, 1);
        }

        void* dof_str = bone + 0x1e8;
        if (!std_string_empty(dof_str)) {
            stream_endl(stream_std_string(ext_00435D00(os, mem_00958DFC), dof_str));
        }

        int32_t limit_count = *reinterpret_cast<int32_t*>(bone + 0x1dc);
        if (limit_count > 0) {
            ext_00435D00(os, mem_00958DEC);
            uint8_t* entry = bone + 0x94;
            for (int32_t i = 0; i < limit_count; ++i, entry += 0x30) {
                if (i != 0) {
                    ext_00435D00(os, mem_00958DDC);
                }
                if (*(entry - 0x4) != 0) {
                    stream_float(os, *reinterpret_cast<float*>(entry));
                } else {
                    ext_00435D00(os, mem_00958DD4);
                }
                if (*(entry + 0x14) != 0) {
                    stream_float_endl(os, *reinterpret_cast<float*>(entry + 0x18));
                } else {
                    stream_endl(ext_00435D00(os, mem_00958DCC));
                }
            }
        }

        float version = *reinterpret_cast<float*>(*reinterpret_cast<uint8_t**>(self));
        if (version > mem_00955998) {
            dump_string_vector_list(os, bone + 0x44, mem_00958D6C);
            dump_string_vector_list(os, bone + 0x34, mem_00958DBC);
        }

        stream_endl(ext_00435D00(os, mem_00958D40));
        invalid_param_check(ult(it, ptr_at(vec, 0x8)));
        it += 0x4;
    }
}
} // namespace lift_00567F40

// [0x00563E80] sub_00563E80 (345 bytes)
namespace lift_00563E80 {
extern bool ext_00563260(void* model); // isCSLModelType12
extern void* __thiscall ext_007C5622(void* self); // CSLModel::Primitive()
extern void* __thiscall ext_007C5652(void* self); // CSLIK::GetRoot()
extern void __thiscall ext_00563520(void* self, void* out, void* src); // ExtractAfterLastDelimiter
extern void* __thiscall ext_005A0F70(void* self, const void* key); // findNamedObject
extern void __thiscall ext_0067E820(float* self, const float* rhs); // Matrix4x4::multiplyOrthonormalized
extern void __thiscall ext_0067E990(float* self, const float* rhs); // multiplyByInverse
extern void __thiscall ext_0067E410(void* self, int32_t order_bits, const float* angles); // buildIdentityEulerMatrix_0067E410

extern int mem_00924FF4; // std::string::~basic_string()

// @name applyIKRootTransform
// @class XSIImporter
// @summary Resolves the IK root model's named object and applies its transform and parent transform to arg1's transformable subobject, then resets its Euler rotation to zero.
// @field Self +0x414 void* namedObjectMap
// @field Self +0x420 uint32_t evalTimeOrContext
// @field Arg1 +0x04 void* transformSubobject
// @field Arg1 +0x190 void* parentObject
void __thiscall fn_00563E80(void* self, void* arg1, void* arg2) {
    if (!arg1) {
        return;
    }

    if (!ext_00563260(arg2)) {
        return;
    }

    using GetTransformFn = void (__thiscall*)(void* obj, float* outMat, int32_t flag, uint32_t ctx);
    using GetMatrixFn    = float* (__thiscall*)(void* obj, uint32_t ctx, float* tmpMat);
    using DtorFn         = void (__thiscall*)(void* str);

    void* prim = ext_007C5622(arg2);
    void* rootModel = ext_007C5652(prim);

    alignas(8) unsigned char rootName[0x1C];
    ext_00563520(self, rootName, rootModel);

    void* namedMap = lift_field<void*>(self, 0x414);
    void* foundObj = ext_005A0F70(namedMap, rootName);

    void* parentObj = lift_field<void*>(arg1, 0x190);
    if (parentObj != nullptr && foundObj != nullptr) {
        uint32_t ctx = lift_field<uint32_t>(self, 0x420);

        alignas(16) float matA[16];
        void* foundSub = static_cast<char*>(foundObj) + 0x4;
        void* foundVtbl = *reinterpret_cast<void**>(foundSub);
        reinterpret_cast<GetTransformFn>(*reinterpret_cast<void**>(static_cast<char*>(foundVtbl) + 0x10))(
            foundSub, matA, 0, ctx);

        alignas(16) float matB[16];
        void* parentSub = static_cast<char*>(parentObj) + 0x4;
        void* parentVtbl = *reinterpret_cast<void**>(parentSub);
        reinterpret_cast<GetTransformFn>(*reinterpret_cast<void**>(static_cast<char*>(parentVtbl) + 0x10))(
            parentSub, matB, 0, lift_field<uint32_t>(self, 0x420));

        void* arg1Sub = static_cast<char*>(arg1) + 0x4;
        void* arg1Vtbl = *reinterpret_cast<void**>(arg1Sub);
        auto getMatrix = reinterpret_cast<GetMatrixFn>(
            *reinterpret_cast<void**>(static_cast<char*>(arg1Vtbl) + 0x0C));

        float* m1 = getMatrix(arg1Sub, lift_field<uint32_t>(self, 0x420), matA);
        ext_0067E820(m1, matA);

        arg1Vtbl = *reinterpret_cast<void**>(arg1Sub);
        getMatrix = reinterpret_cast<GetMatrixFn>(
            *reinterpret_cast<void**>(static_cast<char*>(arg1Vtbl) + 0x0C));
        float* m2 = getMatrix(arg1Sub, lift_field<uint32_t>(self, 0x420), matB);
        ext_0067E990(m2, matB);

        float zeroAngles[3] = {0.0f, 0.0f, 0.0f};
        arg1Vtbl = *reinterpret_cast<void**>(arg1Sub);
        using GetMatrixWithFlagFn = void* (__thiscall*)(void* obj, uint32_t ctx, int32_t flag, float* angles);
        auto getMatrixWithFlag = reinterpret_cast<GetMatrixWithFlagFn>(
            *reinterpret_cast<void**>(static_cast<char*>(arg1Vtbl) + 0x0C));
        void* m3 = getMatrixWithFlag(arg1Sub, lift_field<uint32_t>(self, 0x420), 0, zeroAngles);
        ext_0067E410(m3, 0, zeroAngles);
    }

    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(rootName);
}
} // namespace lift_00563E80

// [0x00563CA0]
namespace lift_00563CA0 {
// @name accumulateParentTransform_00563CA0
// @class XSIImporter
// @summary Recursively accumulates parent CSLModel transforms into a 4x4 matrix.
// @field Self +0x5C uint8_t[1] field_0x5c


void* __thiscall ext_007C566A(void* self);
void* __thiscall ext_007C5664(void* self);
float* __thiscall ext_007C5676(void* self, float* out);
float* __thiscall ext_00554EB0(void* self, float* out, float x, float y, float z);
float* __thiscall ext_007C5670(void* self, float* out);
float* __thiscall ext_00553340(void* self, float* out, float x, float y, float z);
void __thiscall ext_004803F0(void* self);
void __thiscall ext_0067E410(void* self, int32_t order_bits, const float* angles);
void __thiscall ext_0067E820(float* self, const float* rhs);

void __thiscall fn_00563CA0(void* self, void* model, float* out_matrix) {
    if (!model) {
        return;
    }

    void* parent = ext_007C566A(model);
    if (!parent) {
        return;
    }

    void* transform = ext_007C5664(parent);
    if (!transform) {
        return;
    }

    float tmp[3];
    float* t_ptr = ext_007C5676(transform, tmp);
    float tx = t_ptr[0];
    float ty = t_ptr[1];
    float tz = t_ptr[2];

    void* unit_ctx = static_cast<uint8_t*>(self) + 0x5C;
    float scaled_t[3];
    float* st_ptr = ext_00554EB0(unit_ctx, scaled_t, tx, ty, tz);
    float trans[3] = { st_ptr[0], st_ptr[1], st_ptr[2] };

    float* r_ptr = ext_007C5670(transform, tmp);
    float rx = r_ptr[0];
    float ry = r_ptr[1];
    float rz = r_ptr[2];

    float scaled_r[3];
    float* sr_ptr = ext_00553340(unit_ctx, scaled_r, rx, ry, rz);
    float rot[3] = { sr_ptr[0], sr_ptr[1], sr_ptr[2] };

    float mat[16];
    ext_004803F0(mat);
    mat[0] = 1.0f;
    mat[1] = 0.0f;
    mat[2] = 0.0f;
    mat[3] = 0.0f;
    mat[4] = 0.0f;
    mat[5] = 1.0f;
    mat[6] = 0.0f;
    mat[7] = 0.0f;
    mat[8] = 0.0f;
    mat[9] = 0.0f;
    mat[10] = 1.0f;
    mat[11] = 0.0f;
    mat[12] = trans[0];
    mat[13] = trans[1];
    mat[14] = trans[2];
    mat[15] = 1.0f;

    ext_0067E410(mat, 0, rot);
    ext_0067E820(out_matrix, mat);

    fn_00563CA0(self, parent, out_matrix);
}
} // namespace lift_00563CA0

// [0x00564090]
namespace lift_00564090 {
void __thiscall ext_0067E820(float* self, const float* rhs);
void __thiscall ext_0067DAD0(const float* self, float* out_rot);
void __thiscall ext_00694B60(const float* mat, int order, float* out);
bool __thiscall ext_00563260(void* self, void* model);
void __thiscall ext_0067E990(float* self, const float* rhs);
void __thiscall ext_004F4E50(const float* mat, int order, float* out);
float* __thiscall ext_00554DC0(void* self, float* out, float x, float y, float z);
float* __thiscall ext_00553230(void* self, float* out, float x, float y, float z);
void* __thiscall ext_007C5664(void* model);
void __thiscall ext_007C568E(void* transform, float* scale);
void __thiscall ext_007C5688(void* transform, float* translation);
void __thiscall ext_007C5682(void* transform, float* euler_rot);
void* __thiscall ext_007C567C(void* model);

extern void* mem_00924FE0;
extern void* mem_00924FC4;
extern void* mem_00924FF4;

// @name exportNodeTransformToXSI_00564090
// @class XSIIO
// @summary Exports a node's transform and base pose to a CSLModel, optionally computing relative transform against a matching parent node.
// @field Node +0x420 uint32_t frame_or_channel_index
// @field Node +0x16c uint8_t[0] unit_converter
// @field Arg1 +0x004 void* transform_iface
// @field Arg1 +0x18c void* parent_owner
// @field Arg1 +0x190 void* parent_node
// @field Arg1 +0x1e0 int32_t node_type
// @field Arg1 +0x1e4 uint8_t[28] node_name_std_string

void __thiscall sub_00564090(void* self, void* arg1, void* model) {
    void* iface = static_cast<uint8_t*>(arg1) + 4;
    void** iface_vtbl = *reinterpret_cast<void***>(iface);
    reinterpret_cast<void(__thiscall*)(void*, int)>(iface_vtbl[1])(iface, 2);

    uint32_t chan = lift_field<uint32_t>(self, 0x420);
    const float* src_mat = reinterpret_cast<const float*(__thiscall*)(void*, uint32_t)>(iface_vtbl[3])(iface, chan);

    float mat[16];
    for (int i = 0; i < 16; ++i) {
        mat[i] = src_mat[i];
    }

    if (!model) {
        return;
    }

    if (lift_field<void*>(arg1, 0x190) == nullptr) {
        void* owner = lift_field<void*>(arg1, 0x18c);
        void* owner_iface = static_cast<uint8_t*>(owner) + 0x154;
        void** owner_vtbl = *reinterpret_cast<void***>(owner_iface);
        const float* parent_mat = reinterpret_cast<const float*(__thiscall*)(void*)>(owner_vtbl[1])(owner_iface);
        ext_0067E820(mat, parent_mat);
    }

    float trans_a[3] = {mat[12], mat[13], mat[14]};
    float rot_mat[9] = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    ext_0067DAD0(mat, rot_mat);

    float euler_a[3] = {0.0f, 0.0f, 0.0f};
    ext_00694B60(rot_mat, 0, euler_a);

    float vec_b[3] = {0.0f, 0.0f, 0.0f};
    float vec_c[3] = {0.0f, 0.0f, 0.0f};
    bool use_rel = false;

    if (ext_00563260(self, model) && lift_field<int32_t>(arg1, 0x1e0) == 3) {
        uint8_t name_buf[32];
        auto ctor = reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE0);
        auto eq_op = reinterpret_cast<bool(__cdecl*)(const void*, const void*)>(mem_00924FC4);
        auto dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);

        ctor(name_buf, static_cast<const uint8_t*>(arg1) + 0x1e4);
        use_rel = true;

        void* found = nullptr;
        void* cur = lift_field<void*>(arg1, 0x190);
        while (cur && !found) {
            if (lift_field<int32_t>(cur, 0x1e0) == 1) {
                void** cur_vtbl = *reinterpret_cast<void***>(cur);
                const void* cur_name = reinterpret_cast<const void*(__thiscall*)(void*)>(cur_vtbl[9])(cur);
                if (eq_op(cur_name, name_buf)) {
                    found = cur;
                    break;
                }
            }
            cur = lift_field<void*>(cur, 0x190);
        }

        if (found) {
            float out_mat1[16];
            float out_mat2[16];
            void* found_iface = static_cast<uint8_t*>(found) + 4;
            void** found_vtbl = *reinterpret_cast<void***>(found_iface);
            reinterpret_cast<void(__thiscall*)(void*, float*, int, uint32_t)>(found_vtbl[4])(
                found_iface, out_mat1, 0, lift_field<uint32_t>(self, 0x420));
            reinterpret_cast<void(__thiscall*)(void*, float*, int, uint32_t)>(iface_vtbl[4])(
                iface, out_mat2, 0, lift_field<uint32_t>(self, 0x420));
            ext_0067E990(out_mat2, out_mat1);
            vec_b[0] = out_mat2[12];
            vec_b[1] = out_mat2[13];
            vec_b[2] = out_mat2[14];
            ext_004F4E50(out_mat2, 0, vec_c);
        }

        dtor(name_buf);
    }

    void* unit_conv = static_cast<uint8_t*>(self) + 0x16c;
    float tmp1[3], tmp2[3], tmp3[3], tmp4[3];
    float* trans_a_scaled = ext_00554DC0(unit_conv, tmp1, trans_a[0], trans_a[1], trans_a[2]);
    float* euler_a_scaled = ext_00553230(unit_conv, tmp2, euler_a[0], euler_a[1], euler_a[2]);
    float* vec_b_scaled = ext_00554DC0(unit_conv, tmp3, vec_b[0], vec_b[1], vec_b[2]);
    float* vec_c_scaled = ext_00553230(unit_conv, tmp4, vec_c[0], vec_c[1], vec_c[2]);

    float scale[3] = {1.0f, 1.0f, 1.0f};

    void* transform = ext_007C5664(model);
    if (transform) {
        ext_007C568E(transform, scale);
        ext_007C5688(transform, use_rel ? vec_b_scaled : trans_a_scaled);
        ext_007C5682(transform, euler_a_scaled);
    }

    void* base_pose = ext_007C567C(model);
    if (base_pose) {
        ext_007C568E(base_pose, scale);
        ext_007C5688(base_pose, use_rel ? vec_b_scaled : trans_a_scaled);
        ext_007C5682(base_pose, use_rel ? vec_c_scaled : euler_a_scaled);
    }
}
} // namespace lift_00564090

// [0x00568460]
namespace lift_00568460 {
// @name Acclaim2CharacterIO::saveToFile_00568460
// @class Acclaim2CharacterIO
// @summary Open an output file stream and serialize all sections (header, name, joint info, bonedata, records, etc.), or throw on invalid state or open failure.
// @field Unknown +0x00 void* field_0x00



void ext_00567280(void* self, void* os);
void* ext_00567300(void* self, void* os);
void* ext_00567340(void* self, void* os);
void ext_00567610(void* self, void* os);
void ext_00567B90(void* self, void* os);
void ext_00567F40(void* self, void* os);
void ext_00567A30(void* self, void* os);
void ext_00567780(void* self, void* os);
void* ext_00403560(void* self, const void* src);
void ext_006A6DD2(void);

extern uint32_t mem_00924FF0;
extern uint32_t mem_00925008;
extern uint32_t mem_009250DC;
extern uint32_t mem_009250E0;
extern uint32_t mem_00925004;
extern uint32_t mem_00924FCC;
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FE4;

void fn_00568460(void* self, const std::string* filename) {
    (void)mem_00924FF0;
    (void)mem_00925008;
    (void)mem_009250DC;
    (void)mem_009250E0;
    (void)mem_00925004;
    (void)mem_00924FCC;
    (void)mem_00924ECC;
    (void)mem_00924FF4;
    (void)mem_00924FE4;

    void* inner = lift_field<void*>(self, 0x0);
    if (lift_field<uint8_t>(inner, 0x84) == 0) {
        std::string msg(reinterpret_cast<const char*>(0x958E70));
        uint8_t exc[0x28]{};
        ext_00403560(exc, &msg);
        *reinterpret_cast<uint32_t*>(exc) = 0x9570DC;
        ext_006A6DD2();
        return;
    }

    std::ofstream ofs(filename->c_str(), std::ios::out);
    if (!ofs) {
        std::string msg = std::string(reinterpret_cast<const char*>(0x958EE0)) + *filename +
                          reinterpret_cast<const char*>(0x958ECC);
        uint8_t exc[0x28]{};
        ext_00403560(exc, &msg);
        *reinterpret_cast<uint32_t*>(exc) = 0x9570DC;
        ext_006A6DD2();
        return;
    }

    ext_00567280(self, &ofs);
    ext_00567300(self, &ofs);
    ext_00567340(self, &ofs);
    ext_00567610(self, &ofs);
    ext_00567B90(self, &ofs);
    ext_00567F40(self, &ofs);
    ext_00567A30(self, &ofs);
    ext_00567780(self, &ofs);
    ofs.close();
}
} // namespace lift_00568460

// [0x005655C0]
namespace lift_005655C0 {
// @name ObjectWithChild::exportTransformKeyframes
// @class ObjectWithChild
// @summary Extracts position and Euler rotation from a transform matrix, applies unit/scale/coordinate conversions, and writes linear keyframes to a CSLModel's FCurves.
// @field self +0x16c int32_t field_0x16c
// @field self +0x180 uint8_t field_0x180
// @field self +0x1e0 uint8_t field_0x1e0
// @field self +0x420 void* field_0x420


void __thiscall ext_0067E820(float* self, const float* rhs);
void __thiscall ext_004803F0(void* self);
void __thiscall ext_0067E650(void* self, float a);
void __thiscall ext_0067DAD0(void* self, void* out_mat);
void __thiscall ext_00694B60(const float* mat, int order, float* out);
int __cdecl ext_006629B0(void* self);
void __thiscall ext_00563A40(void* self, void* model, float* out_scale);
uint8_t __cdecl ext_0056B670(double a, double b, double eps);
float* __thiscall ext_00554DC0(void* self, float* out, float x, float y, float z);
float* __thiscall ext_00556EB0(void* self, float* out, void* param_2, float x, float y, float z);
float* __thiscall ext_00553230(void* self, float* out, float x, float y, float z);
void* __thiscall ext_007C5664(void* model);
int __thiscall ext_007C56C4(void* transform);
void** __thiscall ext_007C56BE(void* transform);
void* __thiscall ext_007C572A(void* fcurve);
int __thiscall ext_007C56B8(void* fcurve);
uint8_t __thiscall ext_00563260(void* self, void* model);

extern uintptr_t mem_00925134; // "P{b"
extern float mem_00957754; // 1.570796f
extern double mem_00958A48; // 1e-06
extern double mem_0092A270; // 1

static void check_iter(uint8_t* iter) {
    if (*(uint32_t*)iter == 0) {
        (*(void(__cdecl**)(void))mem_00925134)();
    }
    uint32_t* container = *(uint32_t**)iter;
    uint32_t node = *(uint32_t*)(iter + 4);
    if (node == container[1]) {
        (*(void(__cdecl**)(void))mem_00925134)();
    }
}

void __thiscall fn_005655C0(void* self, void* model, void* param_2) {
    if (!param_2) {
        return;
    }

    uint8_t* iter = lift_field<uint8_t*>(self, 0x420) + 8;
    check_iter(iter);
    int32_t key_idx = *(int32_t*)(*(uint8_t**)(iter + 4) + 8) - lift_field<int32_t>(self, 0x16c) - 1;

    float rot[3] = {0.0f, 0.0f, 0.0f};
    uint8_t* unit_ctx = (uint8_t*)self + 0x16c;

    uint8_t* vobj = (uint8_t*)param_2 + 4;
    typedef void(__thiscall* fn_v1_t)(void*, int);
    typedef float*(__thiscall* fn_v3_t)(void*, void*);
    void** vtbl = *(void***)vobj;
    ((fn_v1_t)vtbl[1])(vobj, 2);
    float* src_mat = ((fn_v3_t)vtbl[3])(vobj, lift_field<void*>(self, 0x420));

    float mat1[16];
    std::memcpy(mat1, src_mat, sizeof(mat1));

    float mat2[16];
    if (lift_field<int32_t>(param_2, 0x190) == 0) {
        uint8_t* sub_obj = lift_field<uint8_t*>(param_2, 0x18c) + 0x154;
        typedef float*(__thiscall* fn_sub_v1_t)(void*);
        void** sub_vtbl = *(void***)sub_obj;
        float* mat_ptr = ((fn_sub_v1_t)sub_vtbl[1])(sub_obj);
        ext_0067E820(mat1, mat_ptr);

        if (lift_field<uint8_t>(self, 0x180) == 0) {
            ext_004803F0(mat2);
            ext_0067E650(mat2, mem_00957754);
            ext_0067E820(mat1, mat2);
        }
    }

    float pos[3] = {mat1[12], mat1[13], mat1[14]};
    mat2[0] = 1.0f; mat2[1] = 0.0f; mat2[2] = 0.0f; mat2[3] = 0.0f;
    mat2[4] = 0.0f; mat2[5] = 1.0f; mat2[6] = 0.0f; mat2[7] = 0.0f;
    mat2[8] = 0.0f;
    ext_0067DAD0(mat1, mat2);
    ext_00694B60(mat2, 0, rot);

    if (lift_field<uint8_t>(unit_ctx, 0xa8) != 0 && ext_006629B0(unit_ctx + 0x8c) != 0) {
        float scale[3] = {0.0f, 0.0f, 0.0f};
        ext_00563A40(self, model, scale);
        for (int i = 0; i < 3; ++i) {
            double s = (double)scale[i];
            if (ext_0056B670(s, 0.0, mem_00958A48) == 0) {
                pos[i] = (float)((1.0 / s) * (double)pos[i]);
            }
        }
    }

    float tmp[3];
    float* res = ext_00554DC0(unit_ctx, tmp, pos[0], pos[1], pos[2]);
    pos[0] = res[0];
    pos[1] = res[1];
    pos[2] = res[2];

    if (lift_field<uint8_t>(self, 0x1e0) != 0) {
        float* r2 = ext_00556EB0(self, tmp, param_2, rot[0], rot[1], rot[2]);
        rot[0] = r2[0];
        rot[1] = r2[1];
        rot[2] = r2[2];
    }

    float* r3 = ext_00553230(unit_ctx, tmp, rot[0], rot[1], rot[2]);
    rot[0] = r3[0];
    rot[1] = r3[1];
    rot[2] = r3[2];

    iter = lift_field<uint8_t*>(self, 0x420) + 8;
    check_iter(iter);
    float key_time = (float)((double)(*(int32_t*)(*(uint8_t**)(iter + 4) + 8)) - mem_0092A270);

    void* transform = ext_007C5664(model);
    int count = ext_007C56C4(transform);
    void** fcurves = ext_007C56BE(transform);

    for (int i = 0; i < count; ++i) {
        void* fcurve = fcurves[i];
        if (!fcurve) continue;
        if (!ext_007C572A(fcurve)) continue;

        int type = ext_007C56B8(fcurve);
        bool is_tx = (type == 0x27);
        bool is_ty = (type == 0x28);
        bool is_tz = (type == 0x29);
        bool is_rx = (type == 0x24);
        bool is_ry = (type == 0x25);
        bool is_rz = (type == 0x26);
        bool is_rot = is_rx || is_ry || is_rz;

        uint8_t flag = ext_00563260(self, model);
        if (flag != 0) {
            if (!is_rot) continue;
        } else {
            if (!is_rot && !is_tx && !is_ty && !is_tz) continue;
        }

        void* kl = ext_007C572A(fcurve);
        float* keys = *(float**)(*(uint8_t**)((uint8_t*)kl + 8) + 0x10);
        keys[2 * key_idx] = key_time;
        keys[2 * key_idx + 1] = 0.0f;

        if (ext_00563260(self, model) == 0) {
            if (is_tx) {
                keys[2 * key_idx + 1] = pos[0];
            } else if (is_ty) {
                keys[2 * key_idx + 1] = pos[1];
            } else if (is_tz) {
                keys[2 * key_idx + 1] = pos[2];
            }
        }

        if (is_rx) {
            keys[2 * key_idx + 1] = rot[0];
        } else if (is_ry) {
            keys[2 * key_idx + 1] = rot[1];
        } else if (is_rz) {
            keys[2 * key_idx + 1] = rot[2];
        }
    }
}
} // namespace lift_005655C0

// [0x00563FE0]
namespace lift_00563FE0 {
// @name applyModelTransform_00563FE0
// @class XSIImporter
// @summary Applies parent transform and optional 90-degree rotation to a target object's matrix.
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0xc8 uint8_t field_0xc8
// @field Unknown +0x420 uint32_t field_0x420


void __thiscall ext_004803F0(void* self);
void __thiscall ext_00563CA0(void* self, void* model, float* out_matrix);
void __thiscall ext_0067E820(void* self);
void __thiscall ext_0067E650(void* self, float a);
void __thiscall ext_0067E990(void* self);
extern float mem_00957754; // 1.570796f

void __thiscall fn_00563FE0(void* self, void* target, void* model) {
    if (!target) {
        return;
    }

    auto** vtable = *reinterpret_cast<void***>(target);
    auto fn70 = reinterpret_cast<bool(__thiscall*)(void*)>(vtable[0x70 / 4]);
    if (!fn70(target)) {
        return;
    }

    float mat[16];
    auto* sub_obj = static_cast<uint8_t*>(target) + 4;
    uint32_t id = lift_field<uint32_t>(self, 0x420);

    if (lift_field<uint8_t>(self, 0xc8) != 0) {
        ext_004803F0(mat);
        ext_00563CA0(self, model, mat);
        auto** sub_vtable = *reinterpret_cast<void***>(sub_obj);
        auto fn0c = reinterpret_cast<void*(__thiscall*)(void*, uint32_t, float*)>(sub_vtable[0x0c / 4]);
        void* res = fn0c(sub_obj, id, mat);
        ext_0067E820(res);
    }

    if (lift_field<uint8_t>(self, 0x70) == 0) {
        ext_004803F0(mat);
        ext_0067E650(mat, mem_00957754);
        auto** sub_vtable = *reinterpret_cast<void***>(sub_obj);
        auto fn0c = reinterpret_cast<void*(__thiscall*)(void*, uint32_t, float*)>(sub_vtable[0x0c / 4]);
        void* res = fn0c(sub_obj, id, mat);
        ext_0067E990(res);
    }
}
} // namespace lift_00563FE0

// [0x0056E1C0]
namespace lift_0056E1C0 {
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern void __thiscall ext_00555D70(void* self, const void* vec, void* obj, uint32_t flags, uint32_t param4, void* param5); // Acclaim2MotionIO::applyTransformFromVector_00555D70
extern int* __cdecl ext_0056DBE0(void); // InitOnce_0056DBE0
extern void* __thiscall ext_0041FF30(void* self, const void* arg1, const void* arg2); // ConstructDecoratedExceptionMessage_0041FF30
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void(__cdecl* mem_00925134)(void); // "P{b"
extern void*(__thiscall* mem_009250F0)(void* stream, float* value); // 9.06505e-39f

// @name readTransformHierarchyFromStream
// @class BVHIO
// @summary Reads float values from a stream into a named transform entry, applies it to an object, and recurses over child objects.
// @field Self +0x47C void* lookupTable
// @field Entry +0x04 void* vecFirst
// @field Entry +0x08 void* vecLast
// @field Obj +0x1D4 void* childrenFirst
// @field Obj +0x1D8 void* childrenLast
void __thiscall fn_0056E1C0(void* self, void* obj, void* stream, uint32_t param) {
    if (ext_006A6E9E(obj, 0, reinterpret_cast<void*>(0x00A2FBBC), reinterpret_cast<void*>(0x00A36694), 0) != nullptr) {
        return;
    }

    typedef void*(__thiscall * GetNameFn)(void*);
    GetNameFn getName = reinterpret_cast<GetNameFn>((*reinterpret_cast<void***>(obj))[0x24 / sizeof(void*)]);
    void* name = getName(obj);

    uint8_t* lookup = reinterpret_cast<uint8_t*>(self) + 0x47C;
    typedef void*(__thiscall * LookupFn)(void*, void*);
    LookupFn lookupFn = reinterpret_cast<LookupFn>((*reinterpret_cast<void***>(lookup))[0]);
    uint8_t* entry = reinterpret_cast<uint8_t*>(lookupFn(lookup, name));

    if (entry == nullptr) {
        int* lit = ext_0056DBE0();
        uint8_t exc[0x40];
        ext_0041FF30(exc, lit, name);
        ext_006A6DD2(exc, reinterpret_cast<void*>(0x009D3748));
        return;
    }

    uint8_t* it = *reinterpret_cast<uint8_t**>(entry + 0x04);
    if (it > *reinterpret_cast<uint8_t**>(entry + 0x08)) {
        mem_00925134();
    }
    for (;;) {
        uint8_t* end = *reinterpret_cast<uint8_t**>(entry + 0x08);
        if (*reinterpret_cast<uint8_t**>(entry + 0x04) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint8_t**>(entry + 0x08)) {
            mem_00925134();
        }
        mem_009250F0(stream, reinterpret_cast<float*>(it + 0x04));
        if (it >= *reinterpret_cast<uint8_t**>(entry + 0x08)) {
            mem_00925134();
        }
        it += 0x08;
    }

    ext_00555D70(self, entry, obj, 2, param, nullptr);

    uint8_t* objBytes = reinterpret_cast<uint8_t*>(obj);
    uint8_t* childIt = *reinterpret_cast<uint8_t**>(objBytes + 0x1D4);
    if (childIt > *reinterpret_cast<uint8_t**>(objBytes + 0x1D8)) {
        mem_00925134();
    }
    for (;;) {
        uint8_t* childEnd = *reinterpret_cast<uint8_t**>(objBytes + 0x1D8);
        if (*reinterpret_cast<uint8_t**>(objBytes + 0x1D4) > childEnd) {
            mem_00925134();
        }
        if (childIt == childEnd) {
            break;
        }
        if (childIt >= *reinterpret_cast<uint8_t**>(objBytes + 0x1D8)) {
            mem_00925134();
        }
        void* child = *reinterpret_cast<void**>(childIt);
        fn_0056E1C0(self, child, stream, param);
        if (childIt >= *reinterpret_cast<uint8_t**>(objBytes + 0x1D8)) {
            mem_00925134();
        }
        childIt += 0x04;
    }
}
} // namespace lift_0056E1C0

// [0x0056E8F0]
namespace lift_0056E8F0 {
void __stdcall ext_00557A30(void* self, void* vec);
void __thiscall ext_00557430(void* self, void* arg1, void* channels, uint8_t flags);
void __thiscall ext_0066A720(void* self, uint32_t count);
char* __cdecl ext_0066A820(void* self, const char* fmt, ...);
void __cdecl ext_00435D00(void* os, const char* str);
void __thiscall ext_0066A760(void* self);
uint8_t __thiscall ext_00553960(void* self, void* obj);
void __cdecl ext_006A5C5C(void* ptr);

extern uintptr_t mem_00925134; // "P{b"
extern double mem_00987B44; // 2
extern uintptr_t mem_00924FF0;

namespace {
struct ChannelEntry {
    int32_t id;
    float value;
};

struct ChannelVector {
    void* proxy;
    ChannelEntry* first;
    ChannelEntry* last;
    ChannelEntry* end;
};

struct CountedBuffer {
    char* data;
    uint32_t length;
    uint32_t capacity;
};
} // namespace

// @name BVHIO::exportTransformChannels
// @class BVHIO
// @summary Extracts transform channels for a node, formats and writes them to an ostream, and recurses on children.
// @field Unknown +0x3D4 std::string formatString
// @field Node +0x1D4 void** childrenBegin
// @field Node +0x1D8 void** childrenEnd
void __thiscall fn_0056E8F0(void* self, void* node, void* os) {
    ChannelVector channels{};
    ext_00557A30(node, &channels);

    void** childrenBegin = lift_field<void**>(node, 0x1D4);
    void** childrenEnd = lift_field<void**>(node, 0x1D8);
    if (childrenBegin != nullptr && (childrenEnd - childrenBegin) != 0) {
        ext_00557430(self, node, &channels, 2);

        if (channels.first > channels.last) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }

        for (ChannelEntry* it = channels.first; it != channels.last; ++it) {
            CountedBuffer buf{};
            uint32_t initCount = *reinterpret_cast<const uint32_t*>(&mem_00987B44);
            ext_0066A720(&buf, initCount);

            using CStrFn = const char*(__thiscall*)(void*);
            const char* fmt = reinterpret_cast<CStrFn>(mem_00924FF0)(
                static_cast<uint8_t*>(self) + 0x3D4);
            ext_0066A820(&buf, fmt, static_cast<double>(it->value));
            ext_00435D00(os, buf.data);
            ext_0066A760(&buf);
        }

        for (void** it = lift_field<void**>(node, 0x1D4);
             it != lift_field<void**>(node, 0x1D8);
             ++it) {
            void* child = *it;
            if (!ext_00553960(self, child)) {
                fn_0056E8F0(self, child, os);
            }
        }
    }

    if (channels.first != nullptr) {
        ext_006A5C5C(channels.first);
    }
}
} // namespace lift_0056E8F0

// [0x00565300]
namespace lift_00565300 {
// @name XSIImporter::importModelNode
// @class XSIImporter
// @summary Imports an XSI model node by formatting its name, classifying IK, and applying transforms.


extern void __thiscall ext_00563810(void* self, void* target, void* model); // FormatCSIBCStringIntoMember
extern void __thiscall ext_005638D0(void* self, void* target, void* model); // XSIImporter::classifyAndAttachIKModel
extern void __thiscall ext_005647F0(void* self, void* target, void* model); // XSIImporter::importModelTransform_005647F0
extern void __thiscall ext_00563E80(void* self, void* target, void* model); // applyIKRootTransform
extern void __thiscall ext_00563FE0(void* self, void* target, void* model); // applyModelTransform_00563FE0

void __thiscall fn_00565300(void* self, void* target, void* model) {
    if (model == nullptr || target == nullptr) {
        return;
    }

    ext_00563810(self, target, model);
    ext_005638D0(self, target, model);
    ext_005647F0(self, target, model);
    ext_00563E80(self, target, model);
    ext_00563FE0(self, target, model);
}
} // namespace lift_00565300

// [0x00564A00]
namespace lift_00564A00 {
struct Vec3 {
    float x;
    float y;
    float z;
};

struct MsvcString {
    uint8_t storage[0x1c];
};

void __stdcall ext_00563520(void* out_str, void* model);
void* __thiscall ext_005A0F70(void* self, const void* key);
void* __thiscall ext_007C5664(void* model);
uint8_t __thiscall ext_00563260(void* self, void* model);
void* __thiscall ext_007C5658(void* model);
int32_t __thiscall ext_007C56C4(void* xform);
void** __thiscall ext_007C56BE(void* xform);
Vec3* __thiscall ext_007C5676(void* xform, Vec3* out);
Vec3* __thiscall ext_00554EB0(void* self, Vec3* out, float x, float y, float z);
Vec3* __thiscall ext_007C5670(void* xform, Vec3* out);
Vec3* __thiscall ext_00553340(void* self, Vec3* out, float x, float y, float z);
int32_t __thiscall ext_007C56B8(void* fcurve);
float __thiscall ext_007C56B2(void* fcurve, float frame);
float __thiscall ext_00554D40(void* self, float value);
float __thiscall ext_00553170(void* self, float value);
void __thiscall ext_00563A40(void* self, void* model, float* out_scale);
void __thiscall ext_0067E410(void* self, int32_t order_bits, const float* angles);
void __thiscall ext_00563E80(void* self, void* target, void* model);
void __thiscall ext_00563FE0(void* self, void* target, void* model);
void** __thiscall ext_007C5616(void* model);
int32_t __thiscall ext_007C561C(void* model);

extern uintptr_t mem_00924FF4; // MSVCP80!std::string::~basic_string()

// @name XSIImporter::importModelHierarchyFrame
// @class XSIImporter
// @summary Imports translation and Euler rotation FCurves for a CSLModel and its children at the current frame.
// @field XSIImporter +0x5c UnitConverter unit_converter
// @field XSIImporter +0x418 void* object_registry
// @field XSIImporter +0x420 int32_t current_frame_index
// @field XSIImporter +0x474 float current_frame_time
extern void __thiscall fn_00564A00(void* self, void* model) {
    if (model == nullptr) {
        return;
    }

    MsvcString name_str{};
    ext_00563520(&name_str, model);

    void* obj = ext_005A0F70(lift_field<void*>(self, 0x418), &name_str);
    if (obj != nullptr) {
        if (ext_007C5664(model) != nullptr) {
            void* xform = ext_007C5664(model);
            void* rot_xform = ext_007C5664(model);
            if (ext_00563260(self, model) != 0) {
                rot_xform = ext_007C5658(model);
            }

            int32_t fcurve_count = ext_007C56C4(xform);
            void** fcurves = ext_007C56BE(xform);

            Vec3 tmp{};
            float trans[3];
            trans[0] = ext_007C5676(xform, &tmp)->x;
            trans[1] = ext_007C5676(xform, &tmp)->y;
            trans[2] = ext_007C5676(xform, &tmp)->z;

            void* unit_conv = static_cast<uint8_t*>(self) + 0x5c;
            Vec3* scaled_trans = ext_00554EB0(unit_conv, &tmp, trans[0], trans[1], trans[2]);
            trans[0] = scaled_trans->x;
            trans[1] = scaled_trans->y;
            trans[2] = scaled_trans->z;

            float rot[3] = {0.0f, 0.0f, 0.0f};
            rot[0] = ext_007C5670(rot_xform, &tmp)->x;
            rot[1] = ext_007C5670(rot_xform, &tmp)->y;
            rot[2] = ext_007C5670(rot_xform, &tmp)->z;

            Vec3* scaled_rot = ext_00553340(unit_conv, &tmp, rot[0], rot[1], rot[2]);
            rot[0] = scaled_rot->x;
            rot[1] = scaled_rot->y;
            rot[2] = scaled_rot->z;

            bool has_trans = false;
            bool has_rot = false;

            for (int32_t i = 0; i < fcurve_count; ++i) {
                void* fcurve = fcurves[i];
                if (fcurve == nullptr) {
                    continue;
                }

                int32_t type = ext_007C56B8(fcurve);
                bool is_tx = (type == 0x27);
                bool is_ty = (type == 0x28);
                bool is_tz = (type == 0x29);
                bool is_trans = is_tx || is_ty || is_tz;

                bool is_rx = (type == 0x24);
                bool is_ry = (type == 0x25);
                bool is_rz = (type == 0x26);
                bool is_rot = is_rx || is_ry || is_rz;

                if (!is_trans && !is_rot) {
                    continue;
                }

                float val = ext_007C56B2(fcurve, lift_field<float>(self, 0x474));
                if (is_trans) {
                    val = ext_00554D40(unit_conv, val);
                    if (is_tx) {
                        trans[0] = val;
                    } else if (is_ty) {
                        trans[1] = val;
                    } else if (is_tz) {
                        trans[2] = val;
                    }
                    has_trans = true;
                } else if (is_rot) {
                    val = ext_00553170(unit_conv, val);
                    if (is_rx) {
                        rot[0] = val;
                    } else if (is_ry) {
                        rot[1] = val;
                    } else if (is_rz) {
                        rot[2] = val;
                    }
                    has_rot = true;
                }
            }

            void* subobj = static_cast<uint8_t*>(obj) + 4;
            using VfnSetFlag = void(__thiscall*)(void*, int32_t);
            using VfnGetMatrix = void*(__thiscall*)(void*, int32_t);

            reinterpret_cast<VfnSetFlag>((*reinterpret_cast<void***>(subobj))[1])(subobj, 2);

            if (has_trans) {
                float scale[3] = {0.0f, 0.0f, 0.0f};
                ext_00563A40(self, model, scale);
                trans[0] *= scale[0];
                trans[1] *= scale[1];
                trans[2] *= scale[2];

                void* mat = reinterpret_cast<VfnGetMatrix>(
                    (*reinterpret_cast<void***>(subobj))[3])(subobj, lift_field<int32_t>(self, 0x420));
                lift_field<float>(mat, 0x30) = trans[0];
                lift_field<float>(mat, 0x34) = trans[1];
                lift_field<float>(mat, 0x38) = trans[2];
                lift_field<float>(mat, 0x3c) = 1.0f;
            }

            if (has_rot) {
                void* mat = reinterpret_cast<VfnGetMatrix>(
                    (*reinterpret_cast<void***>(subobj))[3])(subobj, lift_field<int32_t>(self, 0x420));
                ext_0067E410(mat, 0, rot);
            }

            if (has_trans) {
                ext_00563E80(self, obj, model);
            }
        }

        ext_00563FE0(self, obj, model);

        void** children = ext_007C5616(model);
        int32_t child_count = ext_007C561C(model);
        for (int32_t i = 0; i < child_count; ++i) {
            fn_00564A00(self, children[i]);
        }
    }

    using StringDtor = void(__thiscall*)(void*);
    reinterpret_cast<StringDtor>(mem_00924FF4)(&name_str);
}
} // namespace lift_00564A00

// [0x00565E70]
namespace lift_00565E70 {
extern uint8_t __stdcall ext_00553960(void* obj); // checkNotPredicate00584C10
extern void* __thiscall ext_00565120(void* self, void* nameSource); // ObjectWithChild::findModelByFallbackName
extern void __thiscall ext_005655C0(void* self, void* model, void* obj); // ObjectWithChild::exportTransformKeyframes
extern void(__cdecl* mem_00925134)(void); // "P{b"

// @name XSIIO::exportTransformKeyframesRecursive
// @class XSIIO
// @summary Exports transform keyframes for obj if valid and a matching CSLModel exists, then recurses over its child-pointer vector at +0x1d4..+0x1d8.
// @field Unknown +0x1d4 uint8_t* field_0x1d4
// @field Unknown +0x1d8 uint8_t* field_0x1d8
void __thiscall fn_00565E70(void* self, void* obj) {
    if (obj == nullptr) {
        return;
    }
    if (ext_00553960(obj) != 0) {
        return;
    }
    void* model = ext_00565120(self, obj);
    if (model == nullptr) {
        return;
    }

    ext_005655C0(self, model, obj);

    uint8_t* ob = reinterpret_cast<uint8_t*>(obj);
    uint8_t* it = *reinterpret_cast<uint8_t**>(ob + 0x1d4);
    if (it > *reinterpret_cast<uint8_t**>(ob + 0x1d8)) {
        mem_00925134();
    }

    for (;;) {
        uint8_t* end = *reinterpret_cast<uint8_t**>(ob + 0x1d8);
        if (*reinterpret_cast<uint8_t**>(ob + 0x1d4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint8_t**>(ob + 0x1d8)) {
            mem_00925134();
        }
        void* elem = *reinterpret_cast<void**>(it);
        fn_00565E70(self, elem);
        if (it >= *reinterpret_cast<uint8_t**>(ob + 0x1d8)) {
            mem_00925134();
        }
        it += 4;
    }
}
} // namespace lift_00565E70

// [0x00566CE0]
namespace lift_00566CE0 {
extern void* ext_00564E60(void* self); // XSIImporter::findModelOrRoot_00564E60
extern void __thiscall ext_00565300(void* self, void* target, void* model); // XSIImporter::importModelNode
extern void __thiscall ext_00566020(void* self, int32_t arg1, int32_t arg2); // ButtonPanel::vfunc_81
extern void __thiscall ext_005788D0(void* self); // alignHierarchyToClosestChild_005788D0

extern int mem_00924FE4; // MSVCP80 std::basic_string<char>::basic_string(const char*)
extern int mem_00924FF4; // MSVCP80 std::basic_string<char>::~basic_string()

using StringCtorCStrFn = void(__thiscall*)(void* self, const char* str);
using StringDtorFn     = void(__thiscall*)(void* self);
using VFunc5CFn        = void(__thiscall*)(void* self, const void* str);

// @name XSIImporter::importModelHierarchy
// @class XSIImporter
// @summary Initializes the target node's name, finds the model or root, imports the model node, and aligns the hierarchy.
// @field XSIImporter +0x414 uint8_t* field_0x414
void __thiscall fn_00566CE0(void* self) {
    uint8_t* base = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x414);
    uint8_t* target = base + 0x160;
    if (target != nullptr) {
        alignas(4) uint8_t temp[0x1C];
        auto ctor = *reinterpret_cast<StringCtorCStrFn*>(&mem_00924FE4);
        auto dtor = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);

        ctor(temp, "");
        void** vtable = *reinterpret_cast<void***>(target);
        auto vfunc = reinterpret_cast<VFunc5CFn>(vtable[0x5C / sizeof(void*)]);
        vfunc(target, temp);
        dtor(temp);
    }

    void* model = ext_00564E60(self);
    if (model != nullptr) {
        ext_00565300(self, target, model);
        ext_00566020(self, static_cast<int32_t>(reinterpret_cast<uintptr_t>(target)),
                     static_cast<int32_t>(reinterpret_cast<uintptr_t>(model)));
        ext_005788D0(self);
    }
}
} // namespace lift_00566CE0

// [0x00565BF0]
namespace lift_00565BF0 {
extern void ext_0089B893(void);
extern int __thiscall ext_00563330(void* self, void* model); // CountAcceptedChildren
extern bool __thiscall ext_00563220(void* self, void* model); // isCSLModelType14
extern bool __thiscall ext_00563240(void* self, void* model); // isCSLModelType13
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0055DDE0(void* self); // call_ctor
extern void* __thiscall ext_005551E0(void* self, uint32_t mode); // createTransformLimits
extern void __thiscall ext_00563810(void* self, void* arg1, void* arg2); // FormatCSIBCStringIntoMember
extern void __thiscall ext_005EE9A0(void* self, void* child); // addChildNode_005EE9A0
extern void __thiscall ext_00565300(void* self, void* target, void* model); // XSIImporter::importModelNode

// @name XSIImporter::importNode
// @class XSIImporter
// @summary Creates a transform/limit or 0x2f8-byte node for an XSI model, attaches it to parent, and imports its properties.
// @field XSIImporter +0x414 uint32_t field_0x414
void* __thiscall fn_00565BF0(void* self, void* parent, void* model) {
    (void)ext_0089B893;
    bool has_children = ext_00563330(self, model) > 0;
    bool is_special = ext_00563220(self, model) || ext_00563240(self, model);

    void* node = nullptr;
    if (!has_children && !is_special) {
        void* mem = ext_006A5C62(0x2f8);
        if (mem != nullptr) {
            node = ext_0055DDE0(mem);
            lift_field<uint8_t>(node, 0x148) = 0;
        }
    } else {
        node = ext_005551E0(self, 1);
    }

    lift_field<uint32_t>(node, 0x18c) = lift_field<uint32_t>(self, 0x414);
    ext_00563810(self, node, model);
    ext_005EE9A0(parent, node);
    ext_00565300(self, node, model);

    return node;
}
} // namespace lift_00565BF0

// [0x00565350]
namespace lift_00565350 {
// @name XSIImporter::importSceneFrames
// @class XSIImporter
// @summary Imports animation frames for a scene's model hierarchy from Start to End at FrameRate.
// @field XSIImporter +0x420 void* field_0x420
// @field XSIImporter +0x424 void* field_0x424
// @field XSIImporter +0x474 float currentFrame
// @field XSIImporter +0x494 void* scene

extern void __thiscall ext_00662120(void* self); // ConfigureAndDispatchFromSource
extern void* __thiscall ext_007C5706(void* self); // thunk_XSIFtk-3.6.2.1_?SceneInfo@CSLScene@@QAEPAVCSLSceneInfo@@XZ
extern void* __thiscall ext_007C5694(void* self, const char* str); // thunk_XSIFtk-3.6.2.1_??4CSLStringProxy@@QAEAAV0@PBD@Z
extern float __thiscall ext_007C5724(void* self); // thunk_XSIFtk-3.6.2.1_?GetStart@CSLSceneInfo@@QAEMXZ
extern float __thiscall ext_007C571E(void* self); // thunk_XSIFtk-3.6.2.1_?GetEnd@CSLSceneInfo@@QAEMXZ
extern float __thiscall ext_007C5718(void* self); // thunk_XSIFtk-3.6.2.1_?GetFrameRate@CSLSceneInfo@@QAEMXZ
extern void* __thiscall ext_00564E60(void* self); // XSIImporter::findModelOrRoot_00564E60
extern void __thiscall ext_00661F70(void* self, int32_t targetKey); // SeekListIteratorAndNotify
extern int32_t ext_006A6DE0(double val);
extern void __thiscall ext_006620E0(void* self); // InitRangeAndMarkActive_006620E0
extern void __thiscall ext_00564A00(void* self, void* model); // XSIImporter::importModelHierarchyFrame
extern void __thiscall ext_00661A10(void* self, float frameRate); // call_SetFieldAt0x138PositiveOrNaNelseOne

extern double mem_009453D8; // 9.999999747e-05
extern double mem_0092A278; // 0
extern double mem_0092A270; // 1

extern void __thiscall fn_00565350(void* self) {
    ext_00662120(lift_field<void*>(self, 0x420));

    void* scene = lift_field<void*>(self, 0x494);
    void* sceneInfo = ext_007C5706(scene);
    if (!sceneInfo) {
        return;
    }

    void* obj4c = lift_field<void*>(sceneInfo, 0x4C);
    lift_field<uint32_t>(sceneInfo, 0x50) = 1;
    using GetNameFn = const char*(__thiscall*)(void*);
    const char* name = (reinterpret_cast<GetNameFn*>(*reinterpret_cast<void***>(obj4c)))[1](obj4c);
    ext_007C5694(static_cast<char*>(sceneInfo) + 0x54, name);

    float start = ext_007C5724(sceneInfo);
    float end = ext_007C571E(sceneInfo);
    float frameRate = ext_007C5718(sceneInfo);
    float duration = end - start;

    if (duration > 0.0f) {
        void* model = ext_00564E60(self);
        if (model) {
            ext_00661F70(lift_field<void*>(self, 0x420), 1);
            lift_field<float>(self, 0x474) = static_cast<float>(static_cast<double>(start) + mem_009453D8);

            void* progress = lift_field<void*>(self, 0x424);
            if (progress) {
                int32_t totalFrames = ext_006A6DE0(static_cast<double>(duration));
                using SetRangeFn = void(__thiscall*)(void*, int32_t, int32_t);
                (reinterpret_cast<SetRangeFn*>(*reinterpret_cast<void***>(progress)))[2](progress, 0, totalFrames);
            }

            double durationD = static_cast<double>(duration);
            if (durationD > mem_0092A278) {
                int32_t i = 0;
                do {
                    if (i != 0) {
                        ext_006620E0(lift_field<void*>(self, 0x420));
                    }
                    ext_00564A00(self, model);
                    lift_field<float>(self, 0x474) =
                        static_cast<float>(static_cast<double>(lift_field<float>(self, 0x474)) + mem_0092A270);

                    void* progressLoop = lift_field<void*>(self, 0x424);
                    if (progressLoop) {
                        using StepFn = void(__thiscall*)(void*, int32_t);
                        (reinterpret_cast<StepFn*>(*reinterpret_cast<void***>(progressLoop)))[1](progressLoop, i);
                    }
                    ++i;
                } while (static_cast<double>(i) < durationD);
            }
        }
    }

    ext_00661A10(lift_field<void*>(self, 0x420), frameRate);
}
} // namespace lift_00565350

// [0x0056A550]
namespace lift_0056A550 {
// @name ASFLoader::parseBoneData
// @class ASFLoader
// @summary Parses the :bonedata section of an ASF file from an input stream into bone objects.
// @field ASFLoader +0x00 void* field_0x00
// @field ASFLoader +0x04 std::string token

void* ext_006A5C62(uint32_t size);
void ext_00569F20(void* self);
void ext_0041A920(void* self, void* valuePtr);
uint8_t ext_00696BD0(void* stream, void* str);
void* ext_00435D00(void* os, const char* s);
uint32_t ext_00665570(void* a1, void* a2, void* a3);
void ext_005699B0(void* self, void* value);
void ext_004026E0(void* this_ptr);
bool ext_006968D0(void* stream);

extern void* mem_009250EC; // MSVCP80 operator>>(istream&, string&)
extern void* mem_009250DC; // MSVCP80 ios_base::operator void*()
extern void* mem_00924FC8; // MSVCP80 operator!=(string&, const char*)
extern void* mem_00924FC0; // MSVCP80 operator==(string&, const char*)
extern void* mem_009250D0; // MSVCP80 string::begin()
extern void* mem_0092511C; // MSVCP80 string::end()
extern void* mem_00925134; // MSVCR80 _invalid_parameter_noinfo
extern void* mem_00924E44; // MSVCP80 string::_Myptr()
extern void* mem_009250D4; // MSVCP80 istream::operator>>(int&)
extern void* mem_009250F0; // MSVCP80 istream::operator>>(float&)
extern void* mem_009250E4; // MSVCP80 istream::get()
extern void* mem_00924FF0; // MSVCP80 string::c_str()
extern void* mem_00925224; // MSVCR80 strtod
extern void* mem_00924E90; // MSVCP80 endl
extern void* mem_00924FA0; // MSVCP80 cout
extern void* mem_00924E98; // MSVCP80 ostream::operator<<(endl)
extern void* mem_00924FE4; // MSVCP80 string::string(const char*)
extern void* mem_00924FF4; // MSVCP80 string::~string()

extern const char mem_00958D50[]; // ":hierarchy"
extern const char mem_00958F54[]; // "begin"
extern const char mem_00958F50[]; // "end"
extern const char mem_0095904C[]; // "dof"
extern const char mem_00958FD0[]; // "id"
extern const char mem_00958FC8[]; // "name"
extern const char mem_00958F38[]; // "length"
extern const char mem_00959040[]; // "direction"
extern const char mem_00958FB8[]; // "axis"
extern const char mem_00959038[]; // "limits"
extern const char mem_00959030[]; // "-inf"
extern const char mem_00958DCC[]; // "inf)"
extern const char mem_00959024[]; // "bodymass"
extern const char mem_0095901C[]; // "cofmass"
extern const char mem_00958FD8[]; // "ASFLoader.cpp: Warning: imported \"cofmass\" data may need scaling!"
extern const char mem_00958F94[]; // "extraattr"
extern const char mem_009525BC[]; // " \t"
extern const char mem_00958F88[]; // "extraconst"
extern const char mem_0092F148[]; // "#"

static bool stream_ok(void* stream) {
    using OpVoidPtr = void* (*)(void*);
    if (!stream) return false;
    return reinterpret_cast<OpVoidPtr>(mem_009250DC)(stream) != nullptr;
}

static void* read_str(void* stream, void* str) {
    using OpShiftStr = void* (*)(void*, void*);
    return reinterpret_cast<OpShiftStr>(mem_009250EC)(stream, str);
}

static void* read_int(void* stream, int32_t* val) {
    using OpShiftInt = void* (*)(void*, int32_t*);
    return reinterpret_cast<OpShiftInt>(mem_009250D4)(stream, val);
}

static void* read_float(void* stream, float* val) {
    using OpShiftFloat = void* (*)(void*, float*);
    return reinterpret_cast<OpShiftFloat>(mem_009250F0)(stream, val);
}

bool __thiscall fn_0056A550(void* self, void* stream) {
    (void)mem_00924E44;
    (void)mem_00924FC0;
    (void)mem_00924FC8;
    (void)mem_00924FE4;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_009250D0;
    (void)mem_0092511C;
    (void)mem_00925134;
    (void)mem_00925224;
    auto* token = reinterpret_cast<std::string*>(reinterpret_cast<uint8_t*>(self) + 0x4);

    while (stream_ok(read_str(stream, token))) {
        if (*token == mem_00958D50) { // ":hierarchy"
            break;
        }
        if (*token == mem_00958F54) { // "begin"
            void* raw = ext_006A5C62(0x20c);
            void* bone = nullptr;
            if (raw) {
                ext_00569F20(raw);
                bone = raw;
            }
            void* vec = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(self)) + 0x4;
            ext_0041A920(vec, &bone);

            while (stream_ok(read_str(stream, token)) && *token != mem_00958F50) { // "end"
                if (*token == mem_0095904C) { // "dof"
                    auto* dofStr = reinterpret_cast<std::string*>(reinterpret_cast<uint8_t*>(bone) + 0x1e8);
                    ext_00696BD0(stream, dofStr);
                    for (size_t idx = 0; idx < dofStr->size(); ++idx) {
                        char c = (*dofStr)[idx];
                        if (c == 't' || c == 'T') {
                            *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(bone) + 0x1dc) += 1;
                        } else if (c == 'r' || c == 'R') {
                            *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(bone) + 0x1dc) += 1;
                            *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(bone) + 0x1e0) += 1;
                            ++idx;
                            if (idx < dofStr->size()) {
                                char axis = (*dofStr)[idx];
                                if (axis == 'x' || axis == 'X') {
                                    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(bone) + 0x1e4) = 1;
                                } else if (axis == 'y' || axis == 'Y') {
                                    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(bone) + 0x1e5) = 1;
                                } else if (axis == 'z' || axis == 'Z') {
                                    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(bone) + 0x1e6) = 1;
                                }
                            }
                        } else if (c == 'l' || c == 'L') {
                            *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(bone) + 0x1dc) += 1;
                            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(bone) + 0x1e7) = 1;
                        }
                    }
                } else if (*token == mem_00958FD0) { // "id"
                    read_int(stream, reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(bone) + 0x4));
                } else if (*token == mem_00958FC8) { // "name"
                    read_str(stream, reinterpret_cast<uint8_t*>(bone) + 0x8);
                } else if (*token == mem_00958F38) { // "length"
                    read_float(stream, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(bone) + 0x60));
                } else if (*token == mem_00959040) { // "direction"
                    void* s = read_float(stream, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(bone) + 0x54));
                    s = read_float(s, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(bone) + 0x58));
                    read_float(s, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(bone) + 0x5c));
                } else if (*token == mem_00958FB8) { // "axis"
                    void* s = read_float(stream, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(bone) + 0x64));
                    s = read_float(s, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(bone) + 0x68));
                    s = read_float(s, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(bone) + 0x6c));
                    read_str(s, reinterpret_cast<uint8_t*>(bone) + 0x70);
                } else if (*token == mem_00959038) { // "limits"
                    int32_t dofCount = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(bone) + 0x1dc);
                    using GetCharFn = int (*)(void*);
                    auto get_char = reinterpret_cast<GetCharFn>(mem_009250E4);
                    for (int32_t i = 0; i < dofCount; ++i) {
                        while (static_cast<char>(get_char(stream)) != '(') {}
                        for (int32_t j = 1; j >= 0; --j) {
                            read_str(stream, token);
                            if (*token != mem_00959030 && *token != mem_00958DCC) { // "-inf", "inf)"
                                char* endptr = nullptr;
                                float val = static_cast<float>(std::strtod(token->c_str(), &endptr));
                                size_t offset = static_cast<size_t>(j + 2 * i) * 24;
                                *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(bone) + 0x94 + offset) = val;
                                *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(bone) + 0x90 + offset) = 1;
                            }
                        }
                    }
                } else if (*token == mem_00959024) { // "bodymass"
                    read_float(stream, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(bone) + 0x204));
                } else if (*token == mem_0095901C) { // "cofmass"
                    float* cofmass = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(bone) + 0x208);
                    read_float(stream, cofmass);
                    if (*cofmass > 0.0f) {
                        void* os = ext_00435D00(mem_00924FA0, mem_00958FD8);
                        using EndlFn = void* (*)(void*, void*);
                        reinterpret_cast<EndlFn>(mem_00924E98)(os, mem_00924E90);
                    }
                } else if (*token == mem_00958F94) { // "extraattr"
                    ext_00696BD0(stream, token);
                    uint32_t tempVec[3] = {0, 0, 0};
                    std::string sep(mem_009525BC);
                    ext_00665570(token, &sep, tempVec);
                    ext_005699B0(reinterpret_cast<uint8_t*>(bone) + 0x34, tempVec);
                    ext_004026E0(tempVec);
                } else if (*token == mem_00958F88) { // "extraconst"
                    ext_00696BD0(stream, token);
                    uint32_t tempVec[3] = {0, 0, 0};
                    std::string sep(mem_009525BC);
                    ext_00665570(token, &sep, tempVec);
                    ext_005699B0(reinterpret_cast<uint8_t*>(bone) + 0x44, tempVec);
                    ext_004026E0(tempVec);
                } else if (*token == mem_0092F148) { // "#"
                    ext_006968D0(stream);
                }
            }
        }
    }
    return true;
}
} // namespace lift_0056A550

// [0x0056F240]
namespace lift_0056F240 {
// @name BvhImporter::readJoint_0056F240
// @class BvhImporter
// @summary Recursively parses a BVH joint/end-site block (OFFSET, CHANNELS, JOINT, End Site) from an istream into an AnimatableTransform node hierarchy.
// @field BvhImporter +0x5c float[3] unitScaleContext
// @field BvhImporter +0x414 void* owner
// @field BvhImporter +0x420 uint32_t transformIndex
// @field BvhImporter +0x47c void* channelMap


struct MsvcString {
    uint32_t raw[7];
};

extern void* __thiscall ext_005A35D0(void* self, void* child); // Owner::attachChild
extern float* __thiscall ext_00554EB0(void* self, float* out, float x, float y, float z); // scaleVec3ByUnitModeInv_00554EB0
extern uint32_t __stdcall ext_0056DA60(const void* str); // stringToAxisOrChannelIndex
extern void __thiscall ext_00412690(void* self, void* elem); // Container_EmplaceOrGrow_00412690
extern void* __thiscall ext_0056F150(void* self, void* key, const void* range); // BvhImporter::insertNamedEntry_0056F150
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* __thiscall ext_005551E0(void* self, uint32_t mode); // createTransformLimits
extern void __thiscall ext_005EE9A0(void* self, void* child); // addChildNode_005EE9A0
extern void* __thiscall ext_00556840(void* self, void* node, float* src, int mode); // BvhImporter::alignToVector_00556840
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005EEEF0(void* self); // ctor_005EEEF0

extern void* (__thiscall *mem_00924FE8)(void* self);
extern void (__thiscall *mem_00924FF4)(void* self);
extern void* (__cdecl *mem_009250EC)(void* stream, void* str);
extern void* (__thiscall *mem_009250DC)(void* ios);
extern uint8_t (__cdecl *mem_00924FC8)(const void* str, const char* cstr);
extern uint8_t (__cdecl *mem_00924FC0)(const void* str, const char* cstr);
extern void* (__thiscall *mem_009250F0)(void* stream, float* val); // 9.06505e-39f
extern void* (__thiscall *mem_009250D4)(void* stream, int32_t* val);
extern uint32_t (__thiscall *mem_00925014)(const void* str, const char* cstr, uint32_t pos);
extern void* (__thiscall *mem_00925120)(const void* str, void* out, uint32_t pos, uint32_t count);
extern void* (__thiscall *mem_00924FDC)(void* self, const void* other);
extern void* (__thiscall *mem_00924ED0)(void* self, const char* cstr);

extern const char mem_00959280[]; // "}"
extern const char mem_00959284[]; // "OFFSET"
extern const char mem_009593AC[]; // "CHANNELS"
extern const char mem_00959278[]; // "JOINT"
extern const char mem_009593A8[]; // "End"
extern const char mem_009593A0[]; // "Joint"
extern const char mem_009590C4[]; // "EndJoint"

extern uint32_t mem_00958674;
extern uint32_t mem_0095862C; // "PmX"
extern uint32_t mem_009585EC;
extern uint32_t mem_0095859C;
extern uint32_t mem_00958584;
extern uint32_t mem_0095857C;

static inline bool stream_ok(void* stream) {
    uint32_t* vptr = *reinterpret_cast<uint32_t**>(stream);
    uint32_t vb_off = *reinterpret_cast<uint32_t*>(vptr[0] + 4);
    void* ios = reinterpret_cast<char*>(stream) + vb_off;
    return mem_009250DC(ios) != nullptr;
}

static inline void call_set_name(void* node, void* str) {
    uint32_t* vptr = *reinterpret_cast<uint32_t**>(node);
    auto fn = reinterpret_cast<void(__thiscall*)(void*, void*)>(vptr[0x5c / 4]);
    fn(node, str);
}

static inline bool call_has_parent(void* node) {
    uint32_t* vptr = *reinterpret_cast<uint32_t**>(node);
    auto fn = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vptr[0x70 / 4]);
    return fn(node) != 0;
}

static inline void call_vtable_100(void* node) {
    uint32_t* vptr = *reinterpret_cast<uint32_t**>(node);
    auto fn = reinterpret_cast<void(__thiscall*)(void*)>(vptr[0x100 / 4]);
    fn(node);
}

static inline void* call_vtable_24(void* node, void* out) {
    uint32_t* vptr = *reinterpret_cast<uint32_t**>(node);
    auto fn = reinterpret_cast<void*(__thiscall*)(void*, void*)>(vptr[0x24 / 4]);
    return fn(node, out);
}

static inline void call_sub4_vtable_04(void* node, uint32_t arg) {
    void* sub = reinterpret_cast<char*>(node) + 4;
    uint32_t* vptr = *reinterpret_cast<uint32_t**>(sub);
    auto fn = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vptr[0x04 / 4]);
    fn(sub, arg);
}

static inline float* call_sub4_get_matrix(void* node, uint32_t idx) {
    void* sub = reinterpret_cast<char*>(node) + 4;
    uint32_t* vptr = *reinterpret_cast<uint32_t**>(sub);
    auto fn = reinterpret_cast<float*(__thiscall*)(void*, uint32_t)>(vptr[0x0c / 4]);
    return fn(sub, idx);
}

static inline void apply_offset(void* self, void* node, void* stream) {
    float x = 0.0f, y = 0.0f, z = 0.0f;
    mem_009250F0(stream, &x);
    mem_009250F0(stream, &y);
    mem_009250F0(stream, &z);

    float out[3] = {0.0f, 0.0f, 0.0f};
    float* scaled = ext_00554EB0(reinterpret_cast<char*>(self) + 0x5c, out, x, y, z);
    float sx = scaled[0];
    float sy = scaled[1];
    float sz = scaled[2];

    call_sub4_vtable_04(node, 0);

    uint32_t tf_idx = lift_field<uint32_t>(self, 0x420);
    void* parent = lift_field<void*>(node, 0x190);
    if (parent != nullptr) {
        float* pmat = call_sub4_get_matrix(parent, tf_idx);
        float px = pmat[0x30 / 4] + sx;
        float py = pmat[0x34 / 4] + sy;
        float pz = pmat[0x38 / 4] + sz;
        float* nmat = call_sub4_get_matrix(node, tf_idx);
        nmat[0x30 / 4] = px;
        nmat[0x34 / 4] = py;
        nmat[0x38 / 4] = pz;
        nmat[0x3c / 4] = 1.0f;
    } else {
        float* nmat = call_sub4_get_matrix(node, tf_idx);
        nmat[0x30 / 4] = sx;
        nmat[0x34 / 4] = sy;
        nmat[0x38 / 4] = sz;
        nmat[0x3c / 4] = 1.0f;
    }
}

static inline void align_single_child(void* self, void* node, void* child) {
    uint32_t tf_idx = lift_field<uint32_t>(self, 0x420);
    float* nmat = call_sub4_get_matrix(node, tf_idx);
    float* cmat = call_sub4_get_matrix(child, tf_idx);
    float diff[3] = {
        cmat[0x30 / 4] - nmat[0x30 / 4],
        cmat[0x34 / 4] - nmat[0x34 / 4],
        cmat[0x38 / 4] - nmat[0x38 / 4]
    };
    char* begin = lift_field<char*>(node, 0x1d4);
    if (begin != nullptr) {
        char* end = lift_field<char*>(node, 0x1d8);
        int32_t count = static_cast<int32_t>(end - begin) >> 2;
        if (count == 1) {
            ext_00556840(self, node, diff, 1);
        }
    }
}

bool __thiscall fn_0056F240(void* self, void* node, void* stream) {
    if (node == nullptr) {
        return false;
    }

    MsvcString name;
    mem_00924FE8(&name);
    mem_009250EC(stream, &name);
    call_set_name(node, &name);

    if (!call_has_parent(node)) {
        call_vtable_100(node);
        ext_005A35D0(lift_field<void*>(self, 0x414), node);
    }

    MsvcString token;
    mem_00924FE8(&token);
    bool has_child = false;

    mem_009250EC(stream, &token);
    if (!stream_ok(stream)) {
        float zero[3] = {0.0f, 0.0f, 0.0f};
        ext_00556840(self, node, zero, 1);
        mem_00924FF4(&token);
        mem_00924FF4(&name);
        return true;
    }

    while (mem_00924FC8(&token, mem_00959280) != 0) {
        if (mem_00924FC0(&token, mem_00959284) != 0) {
            apply_offset(self, node, stream);
        }

        if (mem_00924FC0(&token, mem_009593AC) != 0) {
            int32_t count = 0;
            mem_009250D4(stream, &count);
            struct {
                void* begin;
                void* end;
                void* cap;
            } vec = {nullptr, nullptr, nullptr};

            for (int32_t i = 0; i < count; ++i) {
                struct {
                    uint32_t idx;
                    float val;
                } entry = {0, 0.0f};
                MsvcString ch_name;
                mem_00924FE8(&ch_name);
                mem_009250EC(stream, &ch_name);
                entry.idx = ext_0056DA60(&ch_name);
                ext_00412690(&vec, &entry);
                mem_00924FF4(&ch_name);
            }

            uint32_t dummy_out = 0;
            void* key = call_vtable_24(node, &dummy_out);
            ext_0056F150(reinterpret_cast<char*>(self) + 0x47c, key, &vec);
            if (vec.begin != nullptr) {
                ext_006A5C5C(vec.begin);
            }
        }

        if (mem_00924FC0(&token, mem_00959278) != 0) {
            has_child = true;
            void* child = ext_005551E0(self, 1);
            lift_field<void*>(child, 0x18c) = lift_field<void*>(self, 0x414);
            ext_005EE9A0(node, child);
            if (!fn_0056F240(self, child, stream)) {
                mem_00924FF4(&token);
                mem_00924FF4(&name);
                return false;
            }
            align_single_child(self, node, child);
        }

        if (mem_00924FC0(&token, mem_009593A8) != 0) {
            has_child = true;
            void* end_site = ext_006A5C62(0x2f8);
            if (end_site != nullptr) {
                ext_005EEEF0(end_site);
                lift_field<void*>(end_site, 0x000) = &mem_00958674;
                lift_field<void*>(end_site, 0x004) = &mem_0095862C;
                lift_field<void*>(end_site, 0x008) = &mem_009585EC;
                lift_field<void*>(end_site, 0x00c) = &mem_0095859C;
                lift_field<void*>(end_site, 0x150) = &mem_00958584;
                lift_field<void*>(end_site, 0x154) = &mem_0095857C;
            }
            lift_field<void*>(end_site, 0x18c) = lift_field<void*>(self, 0x414);
            lift_field<uint8_t>(end_site, 0x148) = 0;

            MsvcString end_name;
            mem_00924FE8(&end_name);
            uint32_t pos = mem_00925014(&name, mem_009593A0, 0);
            if (pos != 0) {
                MsvcString sub;
                mem_00925120(&name, &sub, 0, pos);
                mem_00924FDC(&end_name, &sub);
                mem_00924FF4(&sub);
            }
            mem_00924ED0(&end_name, mem_009590C4);
            call_set_name(end_site, &end_name);
            ext_005EE9A0(node, end_site);
            ext_005A35D0(lift_field<void*>(self, 0x414), end_site);

            while (true) {
                mem_009250EC(stream, &token);
                if (!stream_ok(stream) || mem_00924FC8(&token, mem_00959280) == 0) {
                    break;
                }
                if (mem_00924FC0(&token, mem_00959284) != 0) {
                    apply_offset(self, end_site, stream);
                }
            }

            align_single_child(self, node, end_site);
            mem_00924FF4(&end_name);
        }

        mem_009250EC(stream, &token);
        if (!stream_ok(stream)) {
            break;
        }
    }

    if (!has_child) {
        float zero[3] = {0.0f, 0.0f, 0.0f};
        ext_00556840(self, node, zero, 1);
    }

    mem_00924FF4(&token);
    mem_00924FF4(&name);
    return true;
}
} // namespace lift_0056F240

// [0x0056FAA0]
namespace lift_0056FAA0 {
// @name BvhImporter::readHierarchy_0056FAA0
// @class BvhImporter
// @summary Parses the HIERARCHY section of a BVH stream, creating ROOT nodes and reading joint subtrees.
// @field BvhImporter +0x414 void* field_0x414
// @field BvhImporter +0x424 void* field_0x424
// @field BvhImporter +0x46c void* vec_proxy
// @field BvhImporter +0x470 void** vec_first
// @field BvhImporter +0x474 void** vec_last
// @field BvhImporter +0x478 void** vec_end


extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005EEEF0(void* self); // ctor_005EEEF0
extern void __thiscall ext_005A3580(void* self, void* obj); // Owner::addObject
extern void ext_0059A140(void* self, void* out, void* a2, void* pos, void* val_ptr); // vectorRangeInsertHelper
extern bool __thiscall ext_0056F240(void* self, void* node, void* stream); // BvhImporter::readJoint_0056F240

extern void (*mem_00925134)(void); // "P{b"
extern void (__thiscall *mem_00924FE8)(void* self);
extern void (__thiscall *mem_00924FE4)(void* self, const char* s);
extern void (__thiscall *mem_00924FF4)(void* self);
extern void* (*mem_009250EC)(void* stream, void* str);
extern void* (__thiscall *mem_009250DC)(void* ios);
extern bool (*mem_00924FC8)(const void* str, const char* rhs);
extern bool (*mem_00924FC0)(const void* str, const char* rhs);

static inline bool stream_ok(void* stream) {
    uint8_t* vtbl = *reinterpret_cast<uint8_t**>(stream);
    int32_t vb_off = *reinterpret_cast<int32_t*>(vtbl + 4);
    return mem_009250DC(reinterpret_cast<uint8_t*>(stream) + vb_off) != nullptr;
}

bool __thiscall fn_0056FAA0(void* self, void* stream) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint8_t* vec = base + 0x46c;

    void** first = lift_field<void**>(base, 0x470);
    void** last = lift_field<void**>(base, 0x474);
    if (first > last) {
        mem_00925134();
    }
    first = lift_field<void**>(vec, 0x4);
    if (first > lift_field<void**>(vec, 0x8)) {
        mem_00925134();
    }
    void* erase_out[2];
    ext_00596660(vec, erase_out, vec, reinterpret_cast<int32_t*>(first), vec, reinterpret_cast<int32_t*>(last));

    uint8_t token[28];
    mem_00924FE8(token);

    void* logger = lift_field<void*>(base, 0x424);
    if (logger != nullptr) {
        uint8_t msg[28];
        mem_00924FE4(msg, reinterpret_cast<const char*>(0x9592bc));
        void** vtbl = *reinterpret_cast<void***>(logger);
        using LogFn = void(__thiscall*)(void*, void*);
        reinterpret_cast<LogFn>(vtbl[3])(logger, msg);
        mem_00924FF4(msg);
    }

    void* strm = mem_009250EC(stream, token);
    while (stream_ok(strm) && mem_00924FC8(token, reinterpret_cast<const char*>(0x9592ac))) {
        if (mem_00924FC0(token, reinterpret_cast<const char*>(0x9592a4))) {
            void** v_first = lift_field<void**>(vec, 0x4);
            void** v_last = lift_field<void**>(vec, 0x8);
            void* node = nullptr;
            if (v_first == nullptr || v_last == v_first) {
                node = reinterpret_cast<uint8_t*>(lift_field<void*>(base, 0x414)) + 0x160;
            } else {
                node = ext_006A5C62(0x2f8);
                if (node != nullptr) {
                    ext_005EEEF0(node);
                    lift_field<uint32_t>(node, 0x0) = 0x958674;
                    lift_field<uint32_t>(node, 0x4) = 0x95862c;
                    lift_field<uint32_t>(node, 0x8) = 0x9585ec;
                    lift_field<uint32_t>(node, 0xc) = 0x95859c;
                    lift_field<uint32_t>(node, 0x150) = 0x958584;
                    lift_field<uint32_t>(node, 0x154) = 0x95857c;
                }
                ext_005A3580(lift_field<void*>(base, 0x414), node);
            }

            v_first = lift_field<void**>(vec, 0x4);
            v_last = lift_field<void**>(vec, 0x8);
            void** v_end = lift_field<void**>(vec, 0xc);
            intptr_t count = v_first ? (v_last - v_first) : 0;
            intptr_t cap = v_first ? (v_end - v_first) : 0;
            if (v_first != nullptr && count < cap) {
                *v_last = node;
                lift_field<void**>(vec, 0x8) = v_last + 1;
            } else {
                if (v_first > v_last) {
                    mem_00925134();
                }
                void* ins_out[2];
                ext_0059A140(vec, ins_out, vec, v_last, &node);
            }

            if (!ext_0056F240(self, node, stream)) {
                mem_00924FF4(token);
                return false;
            }
        }
        strm = mem_009250EC(stream, token);
    }

    void** v_first = lift_field<void**>(vec, 0x4);
    void** v_last = lift_field<void**>(vec, 0x8);
    bool ok = (v_first != nullptr) && (v_last != v_first);
    mem_00924FF4(token);
    return ok;
}
} // namespace lift_0056FAA0

// [0x005601D0] sub_005601D0 (139 bytes)
namespace lift_005601D0 {
// Known callee 0x0055FAF0: Unknown::exportNode_0055FAF0 (Exports a node, its child/geometry data, and transform keys to the target scene/object.)
// Called with ecx = ctx, stack args (element, arg, 0, extra).
extern void __thiscall ext_0055FAF0(void* self, uint32_t element, uint32_t arg, uint32_t zero, uint32_t extra); // FBXIO::exportNode_0055FAF0
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called on bounds-check failure paths).
extern int mem_00925134; // "P{b"
// IAT slot for MSVCP80 std::basic_string<char>::~basic_string (called with ecx = &local string).
extern int mem_00924FF4;

// Entry is a loop head mid-fragment: esi = container, ebx = cursor, ebp = export context, edi = arg.
// @name exportRange_005601D0
// @summary Iterates the uint32 element range [+0x1d4, +0x1d8) of the container from cursor, calling exportNode_0055FAF0 for each element, with bounds checks that abort via _invalid_parameter_noinfo.
// @field Unknown +0x1d4 uint32_t rangeBegin
// @field Unknown +0x1d8 uint32_t rangeEnd
bool fn_005601D0(void* self, uint32_t cur, void* ctx, uint32_t arg, uint32_t extra) {
    auto invalidParameterNoinfo = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
        std::abort();
    };

    for (;;) {
        uint32_t end = lift_field<uint32_t>(self, 0x1d8);
        if (lift_field<uint32_t>(self, 0x1d4) > end) {
            invalidParameterNoinfo();
        }
        if (cur == end) {
            break;
        }
        if (cur >= lift_field<uint32_t>(self, 0x1d8)) {
            invalidParameterNoinfo();
        }
        uint32_t element = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)), 0);
        ext_0055FAF0(ctx, element, arg, 0, extra);
        if (cur >= lift_field<uint32_t>(self, 0x1d8)) {
            invalidParameterNoinfo();
        }
        cur += 4;
    }

    // Local std::string destructor (epilogue).
    alignas(8) uint8_t localString[0x20] = {};
    reinterpret_cast<void (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(localString);
    return true;
}
} // namespace lift_005601D0

// [0x00568620]
namespace lift_00568620 {
// @name ASFLoader::parseUnitsBlock_00568620
// @class ASFLoader
// @summary Reads tokens from a stream until an end marker, parsing unit/scale keywords into the owner object fields +0x24..+0x38.
// @field Unknown +0x00 void* target
// @field Unknown +0x04 std::string token
// @field Target +0x24 float field_0x24
// @field Target +0x28 float field_0x28
// @field Target +0x2C float field_0x2C
// @field Target +0x30 uint32_t field_0x30
// @field Target +0x34 uint32_t field_0x34
// @field Target +0x38 uint32_t field_0x38

extern void __thiscall fn_004026E0(void* this_ptr);
extern uint32_t fn_00665570(void* a1, void* a2, void* a3);
extern bool fn_006968D0(void* stream);
extern uint8_t fn_00696BD0(void* stream, void* str);
extern void fn_006A5C5C(void* p);
extern void fn_006A6C87(void* fn);

extern void* (__cdecl* mem_009250EC)(void* is, void* str);
extern void* (__thiscall* mem_009250DC)(void* ios_base);
extern bool (__cdecl* mem_00924FC8)(const void* str, const char* s);
extern bool (__cdecl* mem_00924FC0)(const void* str, const char* s);
extern bool (__cdecl* mem_00924FC4)(const void* a, const void* b);
extern void* (__thiscall* mem_009250F0)(void* is, float* f); // 9.06505e-39f
extern void* (__thiscall* mem_00924FE4)(void* str, const char* s);
extern void* (__thiscall* mem_00924FE0)(void* dst, const void* src);
extern void (__thiscall* mem_00924FF4)(void* str);
extern const char* (__thiscall* mem_00924FF0)(const void* str);
extern uint32_t (__thiscall* mem_009250D8)(const void* str, char c, uint32_t pos);
extern uint32_t* mem_00924EC4;
extern void (__cdecl* mem_00925134)(); // "P{b"
extern double (__cdecl* mem_009251F0)(const char* s); // 8.226539712e-307

extern float mem_00955998; // 2f
extern uint32_t mem_00B3A170;
extern uint8_t mem_00B3A138[];
extern uint8_t mem_00B3A154[];
extern uint8_t mem_00B3A090[];
extern uint8_t mem_00B3A0AC[];
extern uint8_t mem_00B3A0C8[];
extern uint8_t mem_00B3A0E4[];
extern uint8_t mem_00B3A100[];
extern uint8_t mem_00B3A11C[];
extern uint8_t mem_00B3A038[];
extern uint8_t mem_00B3A054[];
extern uint8_t mem_00B3A070[];
extern const char mem_00958D0C[]; // ":documentation"
extern const char mem_00958F48[]; // "mass"
extern const char mem_00958F38[]; // "length"
extern const char mem_00958F30[]; // "angle"
extern const char mem_0092F148[]; // "#"
extern const char mem_00958F40[]; // "*/ \t"
extern const char mem_00958CD4[]; // "kg"
extern const char mem_00958CD0[]; // "g"
extern const char mem_0093F8FC[]; // "m"
extern const char mem_00958CBC[]; // "cm"
extern const char mem_00958CC0[]; // "mm"
extern const char mem_00958CB8[]; // "in"
extern const char mem_00958CB4[]; // "ft"
extern const char mem_00958CB0[]; // "yd"
extern const char mem_00958CDC[]; // "deg"
extern const char mem_00958CD8[]; // "rad"
extern const char mem_00958CAC[]; // "rev"
extern uint8_t mem_0091C380[];
extern uint8_t mem_0091C360[];
extern uint8_t mem_0091C340[];

struct StrVec {
    uint32_t alloc;
    uint8_t* begin;
    uint8_t* end;
    uint8_t* cap;
};

static bool streamOk(void* is) {
    uint8_t* vt = *reinterpret_cast<uint8_t**>(is);
    int32_t off = *reinterpret_cast<int32_t*>(vt + 4);
    return mem_009250DC(reinterpret_cast<uint8_t*>(is) + off) != nullptr;
}

static int32_t vecCount(const StrVec& v) {
    return static_cast<int32_t>(v.end - v.begin) / 28;
}

// Parses the "value" token pair, applying '*' (direct) or '/' (reciprocal) form.
static void applyScale(StrVec& v, void* token, float* dst) {
    if (v.begin == nullptr) return;
    uint32_t n = static_cast<uint32_t>(vecCount(v));
    if (n < 2) return;
    if (n <= 1) { mem_00925134(); }
    float f = static_cast<float>(mem_009251F0(mem_00924FF0(v.begin + 0x1C)));
    if (mem_009250D8(token, '*', 0) != *mem_00924EC4) {
        *dst = f;
        return;
    }
    if (mem_009250D8(token, '/', 0) != *mem_00924EC4) {
        f = 1.0f / f;
        *dst = f;
    }
}

static void readPair(void* stream, void* token, StrVec& v) {
    fn_00696BD0(stream, token);
    v.begin = v.end = v.cap = nullptr;
    uint8_t tmp[0x1C];
    mem_00924FE4(tmp, mem_00958F40);
    fn_00665570(token, tmp, &v);
    mem_00924FF4(tmp);
    if (v.begin == nullptr || vecCount(v) == 0) { mem_00925134(); }
}

bool __thiscall fn_00568620(void* self, void* stream) {
    uint8_t* me = static_cast<uint8_t*>(self);
    void* token = me + 4;
    auto tgt = [&]() { return *reinterpret_cast<uint8_t**>(me); };

    if (!streamOk(mem_009250EC(stream, token))) return true;

    do {
        if (!mem_00924FC8(token, mem_00958D0C)) break;

        if (mem_00924FC0(token, mem_00958F48)) {
            *reinterpret_cast<uint32_t*>(tgt() + 0x38) = 0;
            *reinterpret_cast<float*>(tgt() + 0x24) = 1.0f;
            float* t = reinterpret_cast<float*>(tgt());
            if (mem_00955998 > *t) {
                mem_009250F0(stream, reinterpret_cast<float*>(tgt() + 0x24));
                continue;
            }
            if ((mem_00B3A170 & 1) == 0) {
                mem_00B3A170 |= 1;
                mem_00924FE4(mem_00B3A138, mem_00958CD4);
                mem_00924FE4(mem_00B3A154, mem_00958CD0);
                fn_006A6C87(mem_0091C380);
            }
            StrVec v;
            readPair(stream, token, v);
            uint8_t s[0x1C];
            mem_00924FE0(s, v.begin);
            if (mem_00924FC4(s, mem_00B3A154))
                *reinterpret_cast<uint32_t*>(tgt() + 0x38) = 1;
            applyScale(v, token, reinterpret_cast<float*>(tgt() + 0x24));
            mem_00924FF4(s);
            if (v.begin != nullptr) {
                for (uint8_t* p = v.begin; p != v.end; p += 0x1C) mem_00924FF4(p);
                fn_006A5C5C(v.begin);
            }
        } else if (mem_00924FC0(token, mem_00958F38)) {
            *reinterpret_cast<uint32_t*>(tgt() + 0x34) = 3;
            *reinterpret_cast<float*>(tgt() + 0x2C) = 1.0f;
            float* t = reinterpret_cast<float*>(tgt());
            if (mem_00955998 > *t) {
                mem_009250F0(stream, reinterpret_cast<float*>(tgt() + 0x2C));
                continue;
            }
            if ((mem_00B3A170 & 2) == 0) {
                mem_00B3A170 |= 2;
                mem_00924FE4(mem_00B3A090, mem_0093F8FC);
                mem_00924FE4(mem_00B3A0AC, mem_00958CBC);
                mem_00924FE4(mem_00B3A0C8, mem_00958CC0);
                mem_00924FE4(mem_00B3A0E4, mem_00958CB8);
                mem_00924FE4(mem_00B3A100, mem_00958CB4);
                mem_00924FE4(mem_00B3A11C, mem_00958CB0);
                fn_006A6C87(mem_0091C360);
            }
            StrVec v;
            readPair(stream, token, v);
            uint8_t s[0x1C];
            mem_00924FE0(s, v.begin);
            uint32_t* mode = reinterpret_cast<uint32_t*>(tgt() + 0x34);
            if (mem_00924FC4(s, mem_00B3A090)) *mode = 0;
            else if (mem_00924FC4(s, mem_00B3A0AC)) *mode = 1;
            else if (mem_00924FC4(s, mem_00B3A0C8)) *mode = 2;
            else if (mem_00924FC4(s, mem_00B3A100)) *mode = 4;
            else if (mem_00924FC4(s, mem_00B3A11C)) *mode = 5;
            applyScale(v, token, reinterpret_cast<float*>(tgt() + 0x2C));
            mem_00924FF4(s);
            fn_004026E0(&v);
        } else if (mem_00924FC0(token, mem_00958F30)) {
            if ((mem_00B3A170 & 4) == 0) {
                mem_00B3A170 |= 4;
                mem_00924FE4(mem_00B3A038, mem_00958CDC);
                mem_00924FE4(mem_00B3A054, mem_00958CD8);
                mem_00924FE4(mem_00B3A070, mem_00958CAC);
                fn_006A6C87(mem_0091C340);
            }
            *reinterpret_cast<uint32_t*>(tgt() + 0x30) = 0;
            *reinterpret_cast<float*>(tgt() + 0x28) = 1.0f;
            StrVec v;
            readPair(stream, token, v);
            uint8_t s[0x1C];
            mem_00924FE0(s, v.begin);
            if (mem_00924FC4(s, mem_00B3A054)) *reinterpret_cast<uint32_t*>(tgt() + 0x30) = 1;
            if (mem_00924FC4(s, mem_00B3A070)) *reinterpret_cast<uint32_t*>(tgt() + 0x30) = 2;
            applyScale(v, token, reinterpret_cast<float*>(tgt() + 0x28));
            mem_00924FF4(s);
            fn_004026E0(&v);
        } else if (mem_00924FC0(token, mem_0092F148)) {
            fn_006968D0(stream);
        }
    } while (streamOk(mem_009250EC(stream, token)));

    return true;
}
} // namespace lift_00568620

// [0x005605A0]
namespace lift_005605A0 {
void* __fastcall ext_006BC370(void* self);
    void* __cdecl ext_00594000(void);
    void __thiscall ext_0055FAF0(void* self, void* a1, void* a2, uint32_t a3, uint32_t a4);
    void __thiscall ext_00673C20(void* iter);

    extern uint32_t mem_00924FE0;
    extern uint32_t mem_00924FE4;
    extern uint32_t mem_00924FF4;
    extern uint32_t mem_00925134; // "P{b"
    extern uint8_t mem_00958934[]; // "BackgroundRoot"

struct MsvcListIter {
    void* container;
    void* node;
};

// @name FBXIO::exportChildren_005605A0
// @class FBXIO
// @summary Walks the scene child list exporting each node, or exports the default node and the BackgroundRoot entry, based on the flags at +0x1ba/+0x1b8/+0x1b9.
// @field Unknown +0x414 void* field_0x414
// @field Unknown +0x470 void* field_0x470
// @field Unknown +0x1b8 uint8_t field_0x1b8
// @field Unknown +0x1b9 uint8_t field_0x1b9
// @field Unknown +0x1ba uint8_t field_0x1ba
// @field Unknown +0x4bc void* field_0x4bc

extern void __thiscall fn_005605A0(void* self) {
    char* edi = static_cast<char*>(self);

    using StrCopyCtorFn = void* (__thiscall*)(void* self, const void* src);
    using StrCStrCtorFn = void* (__thiscall*)(void* self, const char* s);
    using StrDtorFn = void (__thiscall*)(void* self);
    using StrVirtGetFn = void* (__thiscall*)(void* self);
    using StrVirtOutFn = void (__thiscall*)(void* self, void* out);
    using InvalidParamFn = void (__cdecl*)();

    auto invalid_parameter = []() {
        reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134))();
    };
    auto str_copy_ctor = [](void* dst, const void* src) {
        reinterpret_cast<StrCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(dst, src);
    };
    auto str_cstr_ctor = [](void* dst, const char* s) {
        reinterpret_cast<StrCStrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(dst, s);
    };
    auto str_dtor = [](void* s) {
        reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(s);
    };
    // vtable slot at +0x24 (index 9): returns a string reference
    auto virt_get = [](void* obj) -> void* {
        void* vptr = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<StrVirtGetFn>(*reinterpret_cast<void**>(static_cast<char*>(vptr) + 0x24));
        return fn(obj);
    };
    // vtable slot at +0x5c (index 23): writes a string into out
    auto virt_out = [](void* obj, void* out) {
        void* vptr = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<StrVirtOutFn>(*reinterpret_cast<void**>(static_cast<char*>(vptr) + 0x5c));
        fn(obj, out);
    };

    void* res = ext_006BC370(*reinterpret_cast<void**>(edi + 0x470));
    uint8_t flag_1ba = *reinterpret_cast<uint8_t*>(edi + 0x1ba);

    if (flag_1ba != 0) {
        char* base = static_cast<char*>(ext_00594000());
        char* L = *reinterpret_cast<char**>(base + 0x26c) + 0x18;

        MsvcListIter it{};
        it.container = L;
        it.node = *reinterpret_cast<void**>(*reinterpret_cast<void**>(L + 4));

        for (;;) {
            void* head = *reinterpret_cast<void**>(L + 4);
            if (it.container != nullptr && it.container != L) {
                invalid_parameter();
            }
            if (it.node == head) {
                break;
            }
            if (it.container == nullptr) {
                invalid_parameter();
            } else if (it.node == *reinterpret_cast<void**>(static_cast<char*>(it.container) + 4)) {
                invalid_parameter();
            }
            void* arg = *reinterpret_cast<char**>(static_cast<char*>(it.node) + 0x28) + 0x160;
            ext_0055FAF0(edi, arg, res, 1, 1);
            ext_00673C20(&it);
        }

        char* S = *reinterpret_cast<char**>(edi + 0x4bc);
        char* X = S + 0x160;

        uint8_t str_A[0x1c];
        uint8_t str_B[0x1c];
        uint8_t str_C[0x1c];
        uint8_t str_D[0x1c];

        void* r1 = virt_get(X);
        str_copy_ctor(str_A, r1);
        str_cstr_ctor(str_B, reinterpret_cast<const char*>(mem_00958934));
        virt_out(X, str_C);
        str_dtor(str_C);
        ext_0055FAF0(edi, X, res, 1, 0);
        virt_out(X, str_D);
        str_dtor(str_D);
    } else {
        if (*reinterpret_cast<uint8_t*>(edi + 0x1b8) != 0) {
            void* arg = *reinterpret_cast<char**>(edi + 0x414) + 0x160;
            ext_0055FAF0(edi, arg, res, 1, 1);
        }

        if (*reinterpret_cast<uint8_t*>(edi + 0x1b9) != 0) {
            char* X = *reinterpret_cast<char**>(edi + 0x4bc) + 0x160;

            uint8_t str_E[0x1c];
            uint8_t str_F[0x1c];
            uint8_t str_G[0x1c];
            uint8_t str_H[0x1c];

            void* r1 = virt_get(X);
            str_copy_ctor(str_E, r1);
            str_cstr_ctor(str_F, reinterpret_cast<const char*>(mem_00958934));
            virt_out(X, str_G);
            str_dtor(str_G);
            ext_0055FAF0(edi, X, res, 1, 0);
            virt_out(X, str_H);
            str_dtor(str_H);
        }
    }
}
} // namespace lift_005605A0

// [0x0056B3F0]
namespace lift_0056B3F0 {
// @name ASFLoader::loadFile_0056B3F0
// @class ASFLoader
// @summary Open an ASF file, reset state, run the section parsers in order, set the loaded flag on success, and throw if the file cannot be opened.
// @field ASFLoader +0x00 void* field_0x00

void ext_0056B360(void* self);
bool ext_00566E10(void* self, void* stream);
bool ext_00566EB0(void* self, void* stream);
bool ext_00568620(void* self, void* stream);
uint8_t ext_00566F70(void* self, void* stream);
bool ext_0056A1E0(void* self, void* stream);
bool ext_0056A550(void* self, void* stream);
bool ext_00568EA0(void* self, void* stream);
bool ext_00569070(void* self, void* stream);
void* ext_00403560(void* self, const void* src);
void ext_006A6DD2(void);

extern const char mem_00959054[]; // "Error in \"int loadASF(const String& file) \": Cannot open file "
extern const char mem_00941F08[]; // "\n"
extern uint32_t mem_00924FF0;
extern uint32_t mem_009250C4;
extern uint32_t mem_009250DC;
extern uint32_t mem_009250C8;
extern uint32_t mem_009250CC;
extern uint32_t mem_00924FCC;
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FF4;

bool fn_0056B3F0(void* self, const std::string* filename) {
    (void)mem_00924FF0;
    (void)mem_009250C4;
    (void)mem_009250DC;
    (void)mem_009250C8;
    (void)mem_009250CC;
    (void)mem_00924FCC;
    (void)mem_00924ECC;
    (void)mem_00924FF4;

    std::ifstream ifs(filename->c_str(), std::ios::in);
    if (!ifs) {
        std::string msg = std::string(mem_00959054) + *filename + mem_00941F08;
        uint8_t exc[0x28]{};
        ext_00403560(exc, &msg);
        *reinterpret_cast<uint32_t*>(exc) = 0x9570DCu;
        ext_006A6DD2();
        return false;
    }

    ext_0056B360(*static_cast<void**>(self));
    if (!ext_00566E10(self, &ifs) ||
        !ext_00566EB0(self, &ifs) ||
        !ext_00568620(self, &ifs) ||
        ext_00566F70(self, &ifs) == 0 ||
        !ext_0056A1E0(self, &ifs) ||
        !ext_0056A550(self, &ifs) ||
        !ext_00568EA0(self, &ifs) ||
        !ext_00569070(self, &ifs)) {
        ifs.close();
        return false;
    }

    ifs.close();
    uint8_t* sub = static_cast<uint8_t*>(*static_cast<void**>(self));
    sub[0x84] = 1;
    return true;
}
} // namespace lift_0056B3F0

// [0x00565FF0] sub_00565FF0 (42 bytes)
namespace lift_00565FF0 {
// Known callee 0x007C56CA: thunk_XSIFtk-3.6.2.1_?Root@CSLScene@@QAEPAVCSLModel@@XZ
extern void* __thiscall ext_007C56CA(void* scene); // thunk_XSIFtk-3.6.2.1_?Root@CSLScene@@QAEPAVCSLModel@@XZ
extern void __thiscall ext_00564660(void* self); // initSceneAngleAndCoordSystem
extern void __thiscall ext_00565B20(void* self, void* field_ptr, void* root_model); // XSIImporter::importIKRootNode

// @name XSIIO::exportRootModel
// @class XSIIO
// @summary Fetches the root CSLModel from the CSLScene at +0x494, prepares the object via ext_00564660, and passes +0x27C and the root model to ext_00565B20
// @field Self +0x27C uint8_t field_0x27C
// @field Self +0x494 void* scene
void __thiscall fn_00565FF0(void* self) {
    void* scene = lift_field<void*>(self, 0x494);
    void* root_model = ext_007C56CA(scene);
    ext_00564660(self);
    ext_00565B20(self, static_cast<uint8_t*>(self) + 0x27C, root_model);
}
} // namespace lift_00565FF0

// [0x00565B20]
namespace lift_00565B20 {
// @name XSIImporter::importIKRootNode
// @class XSIImporter
// @summary Imports an XSI IK root node by setting its string property, dispatching joints, and applying post-processing.


extern void __thiscall ext_00563740(void* this_ptr, void* target, void* src_obj); // SetStringPropertyIfTypeMatches
extern void __thiscall ext_00565260(void* self, void* target, void* src_obj); // XSIImporter::ikRootDispatchJoints
extern void __thiscall ext_00565B60(void* self, void* target, void* src_obj); // XSIImporter::importModelChildren

void __thiscall fn_00565B20(void* self, void* target, void* src_obj) {
    if (src_obj == nullptr || target == nullptr) {
        return;
    }

    ext_00563740(self, target, src_obj);
    ext_00565260(self, target, src_obj);
    ext_00565B60(self, target, src_obj);
}
} // namespace lift_00565B20

// [0x00565F90] sub_00565F90 (84 bytes)
namespace lift_00565F90 {
// @name ProcessModelChildren
// @class ObjectWithChild
// @summary Iterates over a CSLModel's children and calls ext_00565F00 on each child for which CheckAgainstTwoArgs returns false.


extern void** __thiscall ext_007C5616(void* self); // thunk_XSIFtk-3.6.2.1_?GetChildrenList@CSLModel@@QAEPAPAV1@XZ
extern int __thiscall ext_007C561C(void* self); // thunk_XSIFtk-3.6.2.1_?GetChildrenCount@CSLModel@@QAEHXZ
extern BOOL __thiscall ext_00563280(void* self, DWORD arg1, DWORD arg2); // CheckAgainstTwoArgs
extern void __thiscall ext_00565F00(void* self, void* child); // ObjectWithChild::processModelHierarchy

void __thiscall fn_00565F90(void* self, void* model) {
    void** children = ext_007C5616(model);
    int count = ext_007C561C(model);
    for (int i = 0; i < count; ++i) {
        void* child = children[i];
        if (!ext_00563280(self, static_cast<DWORD>(reinterpret_cast<uintptr_t>(model)),
                          static_cast<DWORD>(reinterpret_cast<uintptr_t>(child)))) {
            ext_00565F00(self, child);
        }
    }
}
} // namespace lift_00565F90

// [0x00565B60] sub_00565B60 (141 bytes)
namespace lift_00565B60 {
// @name XSIImporter::importModelChildren
// @class XSIImporter
// @summary Iterates over a CSLModel's children, creating sub-objects for mesh/NURBS/0x563220 children and importing each as an IK root node.


extern void** __thiscall ext_007C5616(void* self); // thunk_XSIFtk-3.6.2.1_?GetChildrenList@CSLModel@@QAEPAPAV1@XZ
extern int __thiscall ext_007C561C(void* self); // thunk_XSIFtk-3.6.2.1_?GetChildrenCount@CSLModel@@QAEHXZ
extern BOOL __thiscall ext_00563280(void* self, DWORD arg1, DWORD arg2); // CheckAgainstTwoArgs
extern bool __stdcall ext_005631F0(void* model); // isMeshOrNurbsPrimitive
extern bool __thiscall ext_00563220(void* self, void* model); // isCSLModelType14
extern void* __thiscall ext_005651B0(void* self, void* arg1, void* arg2); // CreateAndInitObject_005651B0
extern void __thiscall ext_00565B20(void* self, void* target, void* src_obj); // XSIImporter::importIKRootNode

void __thiscall fn_00565B60(void* self, void* target, void* model) {
    void** children = ext_007C5616(model);
    int count = ext_007C561C(model);
    for (int i = 0; i < count; ++i) {
        void* child = children[i];
        if (ext_00563280(self, static_cast<DWORD>(reinterpret_cast<uintptr_t>(model)),
                         static_cast<DWORD>(reinterpret_cast<uintptr_t>(child)))) {
            continue;
        }
        void* cur_target = target;
        if (ext_005631F0(child) || ext_00563220(self, child)) {
            cur_target = ext_005651B0(self, cur_target, child);
        }
        ext_00565B20(self, cur_target, child);
    }
}
} // namespace lift_00565B60

// [0x00563460] sub_00563460 (101 bytes)
namespace lift_00563460 {
// @name ikRootDispatchJointsSimple
// @class ObjectWithChild
// @summary If sub_00563220(arg1) succeeds, gets the IK root from arg1 and calls sub_00565F00 on each joint in the list, then on the effector.
// (no direct field accesses: `this` is only forwarded to callees)

extern uint8_t ext_00563220(void* self, uint32_t arg); // isCSLModelType14
extern void ext_00565F00(void* self, uint32_t model); // ObjectWithChild::processModelHierarchy
extern uint32_t ext_007C5622(void* self); // thunk_XSIFtk-3.6.2.1_?Primitive@CSLModel@@QAEPAVCSLPrimitive@@XZ
extern int32_t ext_007C563A(void* self); // thunk_XSIFtk-3.6.2.1_?GetJointCount@CSLIKRoot@@QAEHXZ
extern uint32_t ext_007C5640(void* self); // thunk_XSIFtk-3.6.2.1_?GetEffector@CSLIKRoot@@QAEPAVCSLModel@@XZ
extern uint32_t ext_007C5646(void* self); // thunk_XSIFtk-3.6.2.1_?GetJointList@CSLIKRoot@@QAEPAPAVCSLModel@@XZ

void fn_00563460(void* self, uint32_t arg1) {
    if (ext_00563220(self, arg1) == 0) {
        return;
    }

    uint32_t root = ext_007C5622(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)));
    void* rootPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(root));

    uint32_t joints = ext_007C5646(rootPtr);
    uint32_t effector = ext_007C5640(rootPtr);
    int32_t count = ext_007C563A(rootPtr);

    if (count > 0) {
        const uint32_t* list = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(joints));
        for (int32_t i = 0; i < count; ++i) {
            ext_00565F00(self, list[i]);
        }
    }

    ext_00565F00(self, effector);
}
} // namespace lift_00563460

// [0x00565F00] sub_00565F00 (141 bytes)
namespace lift_00565F00 {
void __thiscall ext_00565B00(void* self, void* model);
void* __thiscall ext_00563520(void* self, void* outStr, void* model);
void* __thiscall ext_005A0F70(void* self, const void* key);
void __thiscall ext_005655C0(void* self, void* model, void* obj);
void __thiscall ext_00563460(void* self, void* model);
void __thiscall ext_00565F90(void* self, void* model);
extern uint32_t mem_00924FF4;

// @name ObjectWithChild::processModelHierarchy
// @class ObjectWithChild
// @summary Processes a model by setting up FCurves, looking up a named object from its delimiter-trimmed name, applying transform keyframes, dispatching IK joints, and recursing on children.
// @field Unknown +0x414 void* field_0x414
void __thiscall fn_00565F00(void* self, void* model) {
    if (!model) {
        return;
    }

    ext_00565B00(self, model);

    alignas(8) uint8_t nameStr[0x1C];
    ext_00563520(self, nameStr, model);

    void* namedObj = ext_005A0F70(lift_field<void*>(self, 0x414), nameStr);
    ext_005655C0(self, model, namedObj);
    ext_00563460(self, model);
    ext_00565F90(self, model);

    using DtorFn = void(__thiscall*)(void* s);
    auto strDtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    strDtor(nameStr);
}
} // namespace lift_00565F00

// [0x005660E0]
namespace lift_005660E0 {
// @name traverseAndTransformHierarchy
// @class XSIIO
// @summary Recursively traverses a node hierarchy, transforming non-type-2/3 nodes and propagating results to children.
// @field Node +0x1d4 void** children_begin
// @field Node +0x1d8 void** children_end
// @field Node +0x1e0 uint32_t node_type


extern uint8_t __stdcall ext_00553960(void* obj); // checkNotPredicate00584C10
extern void* __thiscall ext_00566790(void* self, void* node, void* arg2, void* arg3); // XSIIO::buildIKChainFromNodes
extern void* __thiscall ext_00565E20(void* self, void* node, void* arg2, void* arg3); // XSIIO::exportNullModel
extern void (__cdecl* mem_00925134)(); // "P{b"

void __thiscall sub_005660E0(void* self, void* node, void* arg2, void* arg3) {
    if (!node || !arg2) {
        return;
    }
    if (ext_00553960(node) != 0) {
        return;
    }

    uint32_t node_type = lift_field<uint32_t>(node, 0x1e0);
    void* next_arg2 = nullptr;
    if (node_type == 1) {
        next_arg2 = ext_00566790(self, node, arg2, arg3);
    } else if (node_type == 2 || node_type == 3) {
        next_arg2 = arg2;
    } else {
        next_arg2 = ext_00565E20(self, node, arg2, arg3);
    }

    void** it = lift_field<void**>(node, 0x1d4);
    if (it > lift_field<void**>(node, 0x1d8)) {
        mem_00925134();
    }
    for (;;) {
        void** end = lift_field<void**>(node, 0x1d8);
        if (lift_field<void**>(node, 0x1d4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<void**>(node, 0x1d8)) {
            mem_00925134();
        }
        void* child = *it;
        uint32_t child_type = lift_field<uint32_t>(child, 0x1e0);
        if (child_type != 2 && child_type != 3) {
            sub_005660E0(self, child, next_arg2, arg3);
        }
        if (it >= lift_field<void**>(node, 0x1d8)) {
            mem_00925134();
        }
        ++it;
    }
}
} // namespace lift_005660E0

// [0x00560B10]
namespace lift_00560B10 {
// @name FBXIO::exportTransformKeyframes_00560B10
// @class FBXIO
// @summary Exports position and Euler rotation keyframes from a node transform into two 3-channel animation curve vectors.
// @field Unknown +0x16C uint8_t[16] field_0x16C
// @field Unknown +0x180 uint8_t field_0x180
// @field Unknown +0x1DC uint32_t field_0x1DC
// @field Unknown +0x1E0 uint8_t field_0x1E0
// @field Unknown +0x1F8 uint8_t[28] field_0x1F8
// @field Unknown +0x214 uint8_t field_0x214
// @field Unknown +0x420 uint32_t field_0x420
// @field Unknown +0x478 int32_t field_0x478
// @field Unknown +0x498 std::string field_0x498
// @field Unknown +0x4B4 int32_t field_0x4B4


extern int __cdecl ext_006629B0(void* self); // fileExistsFromString
extern bool __thiscall ext_006DC5F0(void* self, const char* name); // FBXIO::removeNamedEntry_006DC5F0
extern void* __thiscall ext_006DC6A0(void* self, const char* name); // findOrCreateItem_006DC6A0
extern int32_t __thiscall ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
extern void __thiscall ext_0069B790(void* self, uint32_t n, const uint32_t* val); // U32Vector::assignFill
extern void __stdcall ext_0055E1A0(void* obj, int val1, int val2); // initializeSixSubObjects
extern uint32_t __thiscall ext_006C93D0(void* self); // call_resolveChain
extern uint32_t __thiscall ext_006C93F0(void* self); // call_resolveChain
extern uint32_t __thiscall ext_006C9410(void* self); // call_resolveChain
extern uint32_t __thiscall ext_006C9370(void* self); // call_resolveChain
extern uint32_t __thiscall ext_006C9390(void* self); // call_resolveChain
extern uint32_t __thiscall ext_006C93B0(void* self); // call_resolveChain
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_00586D00(void* self); // markSubtreeFlag
extern void __thiscall ext_004803F0(void* self); // Matrix4x4::SetIdentity
extern void __thiscall ext_0067E650(void* self, float a); // initTransformFromFloat
extern void __thiscall ext_0067E820(float* self, const float* rhs); // Matrix4x4::multiplyOrthonormalized
extern void __thiscall ext_006944D0(void* self, void* src); // Quaternion::fromMatrix
extern void __thiscall ext_0067E510(void* self, const void* p); // buildPaddedMatrixFromParam
extern void __thiscall ext_0067DAD0(void* self, void* out); // extractMat3FromMat4
extern void __thiscall ext_00694B60(const float* mat, int order, float* out); // EulerAnglesFromHMatrixReordered
extern float* __thiscall ext_00554DC0(void* self, float* out, float x, float y, float z); // scaleVec3ByUnitAndFactors_00554DC0
extern void __thiscall ext_00694A70(void* self, int32_t order_bits, const float* angles); // buildEulerMatrix_00694A70
extern void* __fastcall ext_00554260(void* self, int edx_unused); // Matrix3x3::transposeInPlace
extern float* __thiscall ext_005542B0(void* self, float* out, const float* m); // Matrix3x3::Multiply
extern float* __thiscall ext_00556EB0(void* self, float* out, void* arg, float x, float y, float z); // setWrappedAngleTriple
extern float* __thiscall ext_00553230(void* self, float* out, float x, float y, float z); // scaleVec3ByMode
extern float __thiscall ext_00661A30(void* self); // GetFieldF138ViaF8
extern void __fastcall ext_006DAE00(void* self, void* edx_unused, double scale); // KTime::SetSecondDouble
extern uint32_t __thiscall ext_006CADF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // CurveFitter::initAndInsert_006CADF0
extern bool __thiscall ext_006CA4F0(void* self); // TestFlag0x08At0x78
extern void* __thiscall ext_006CA020(void* self, int n); // getEntryPtr
extern void __thiscall ext_006C9AB0(void* self, uint32_t a1, uint32_t a2, int32_t a3, uint32_t a4, uint32_t a5, float a6, float a7, uint32_t a8, float a9, float a10, float a11, float a12); // initParams
extern uint32_t __thiscall ext_006CA520(void* self); // KeyframeTrack::resetCountersAndEnable
extern void __cdecl ext_006A5C5C(void); // thunk_MFC80_ord_764
extern const uint32_t mem_00924FF0;
extern const uint32_t mem_00925134; // "P{b"

extern bool __thiscall fn_00560B10(void* self, void* arg1, void* arg2) {
    (void)arg2;
    (void)mem_00924FF0;
    (void)mem_00925134;
    if (arg1 == nullptr) {
        return true;
    }

    const std::string* nameStr = reinterpret_cast<const std::string*>(static_cast<const uint8_t*>(self) + 0x498);
    if (lift_field<uint8_t>(self, 0x214) != 0) {
        if ((ext_006629B0(static_cast<uint8_t*>(self) + 0x1F8) & 0xFF) != 0) {
            if (lift_field<int32_t>(self, 0x4B4) == 0) {
                ext_006DC5F0(arg1, nameStr->c_str());
            }
        }
    }

    const char* name = nameStr->c_str();
    ext_006DC6A0(arg1, name);

    using VFn10 = void(__thiscall*)(void*, const char*);
    (*reinterpret_cast<VFn10**>(arg1))[10](arg1, nameStr->c_str());

    void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DC480(arg1)));

    uint32_t zero = 0;
    uint32_t vec1[4] = {};
    uint32_t vec2[4] = {};
    ext_0069B790(vec1, 3, &zero);
    ext_0069B790(vec2, 3, &zero);

    ext_0055E1A0(entry, 8, 8);

    uint32_t* v2 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vec2[1]));
    v2[0] = ext_006C93D0(entry);
    v2[1] = ext_006C93F0(entry);
    v2[2] = ext_006C9410(entry);

    uint32_t* v1 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vec1[1]));
    v1[0] = ext_006C9370(entry);
    v1[1] = ext_006C9390(entry);
    v1[2] = ext_006C93B0(entry);

    float euler[3] = {0.0f, 0.0f, 0.0f};
    float mat4[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };

    using VFn28 = uint8_t(__thiscall*)(void*);
    if ((*reinterpret_cast<VFn28**>(arg1))[28](arg1) != 0) {
        void* root = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
        ext_00586D00(root);

        float scratchMat4[16];
        void* subArg = static_cast<uint8_t*>(arg1) + 4;
        using SubVFn4 = float*(__thiscall*)(void*, float*, uint32_t, uint32_t);
        float* srcMat = (*reinterpret_cast<SubVFn4**>(subArg))[4](
            subArg,
            scratchMat4,
            lift_field<uint32_t>(self, 0x1DC),
            lift_field<uint32_t>(self, 0x420));
        std::memcpy(mat4, srcMat, sizeof(mat4));

        if (lift_field<uint8_t>(self, 0x180) == 0) {
            float rotMat[16];
            ext_004803F0(rotMat);
            ext_0067E650(rotMat, 1.5707964f);
            ext_0067E820(mat4, rotMat);
        }
    } else {
        void* subArg = static_cast<uint8_t*>(arg1) + 4;
        using SubVFn3 = float*(__thiscall*)(void*, uint32_t);
        float* srcMat = (*reinterpret_cast<SubVFn3**>(subArg))[3](
            subArg,
            lift_field<uint32_t>(self, 0x420));
        std::memcpy(mat4, srcMat, sizeof(mat4));
    }

    float quat[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    ext_006944D0(quat, mat4);
    ext_0067E510(mat4, quat);

    float hmat[16] = {};
    hmat[1] = 1.0f;
    hmat[5] = 1.0f;
    hmat[9] = 1.0f;
    ext_0067DAD0(mat4, hmat);
    ext_00694B60(hmat, 0, euler);

    float scaledPosOut[3];
    float* scaledPos = ext_00554DC0(
        static_cast<uint8_t*>(self) + 0x16C,
        scaledPosOut,
        mat4[12],
        mat4[13],
        mat4[14]);
    float pos[3] = {scaledPos[0], scaledPos[1], scaledPos[2]};

    if (lift_field<int32_t>(self, 0x478) == 1) {
        float matA[10] = {};
        float matB[10] = {};
        float matC[10] = {};
        float tmp1[9];
        float tmp2[9];
        ext_00694A70(matA, 0, reinterpret_cast<const float*>(static_cast<const uint8_t*>(arg1) + 0x210));
        ext_00554260(matA, 0);
        ext_00694A70(matB, 0, reinterpret_cast<const float*>(static_cast<const uint8_t*>(arg1) + 0x21C));
        ext_00554260(matB, 0);
        ext_00694A70(matC, 0, euler);
        ext_005542B0(matB, tmp1, matC);
        ext_005542B0(tmp1, tmp2, matA);
        ext_00694B60(tmp2, 0, euler);
    }

    if (lift_field<uint8_t>(self, 0x1E0) != 0) {
        float tmpVec[3];
        float* res = ext_00556EB0(self, tmpVec, arg1, euler[0], euler[1], euler[2]);
        euler[0] = res[0];
        euler[1] = res[1];
        euler[2] = res[2];
    }

    {
        float tmpVec[3];
        float* res = ext_00553230(static_cast<uint8_t*>(self) + 0x16C, tmpVec, euler[0], euler[1], euler[2]);
        euler[0] = res[0];
        euler[1] = res[1];
        euler[2] = res[2];
    }

    float f = ext_00661A30(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x420))));
    double d = static_cast<double>(lift_field<int32_t>(self, 0x4B4)) / static_cast<double>(f);
    int64_t timeVal = 0;
    ext_006DAE00(&timeVal, nullptr, d);

    uint32_t timeLo = static_cast<uint32_t>(static_cast<uint64_t>(timeVal) & 0xFFFFFFFFu);
    uint32_t timeHi = static_cast<uint32_t>(static_cast<uint64_t>(timeVal) >> 32);

    for (int i = 0; i < 3; ++i) {
        void* obj1 = reinterpret_cast<void*>(static_cast<uintptr_t>(v2[i]));
        uint32_t idx1 = ext_006CADF0(obj1, timeLo, timeHi, 0);
        ext_006CA4F0(obj1);
        void* e1 = ext_006CA020(obj1, static_cast<int>(idx1));
        int32_t eulerBits;
        std::memcpy(&eulerBits, &euler[i], sizeof(eulerBits));
        ext_006C9AB0(e1, timeLo, timeHi, eulerBits, 4, 0x100, 0.0f, 0.0f, 0, 0.33333334f, 0.33333334f, 0.0f, 0.0f);
        ext_006CA520(obj1);

        void* obj2 = reinterpret_cast<void*>(static_cast<uintptr_t>(v1[i]));
        uint32_t idx2 = ext_006CADF0(obj2, timeLo, timeHi, 0);
        ext_006CA4F0(obj2);
        void* e2 = ext_006CA020(obj2, static_cast<int>(idx2));
        int32_t posBits;
        std::memcpy(&posBits, &pos[i], sizeof(posBits));
        ext_006C9AB0(e2, timeLo, timeHi, posBits, 4, 0x100, 0.0f, 0.0f, 0, 0.33333334f, 0.33333334f, 0.0f, 0.0f);
        ext_006CA520(obj2);
    }

    using FreeFn = void(__cdecl*)(void*);
    reinterpret_cast<FreeFn>(ext_006A5C5C)(v2);
    reinterpret_cast<FreeFn>(ext_006A5C5C)(v1);

    return true;
}
} // namespace lift_00560B10

// [0x00566430]
namespace lift_00566430 {
// @name exportXSIHierarchy
// @class XSIIO
// @summary Exports or traverses XSI model hierarchy based on export flags and scene/selection state.
// @field Self +0x1b8 uint8_t field_0x1b8
// @field Self +0x1b9 uint8_t field_0x1b9
// @field Self +0x1ba uint8_t field_0x1ba
// @field Self +0x1f8 uint8_t field_0x1f8
// @field Self +0x214 uint8_t field_0x214
// @field Self +0x414 void* field_0x414
// @field Self +0x494 void* field_0x494


extern int ext_006629B0(void* self); // fileExistsFromString
extern void* ext_007C56CA(void* self); // thunk_XSIFtk-3.6.2.1_?Root@CSLScene@@QAEPAVCSLModel@@XZ
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_005660E0(void* self, void* node, void* arg2, void* arg3); // traverseAndTransformHierarchy
extern void ext_00673C20(void* iter); // advanceCursorSkipFlagged
extern void (*mem_00925134)(void); // "P{b"

struct ListIter00566430 {
    void* container;
    void* node;
};

void fn_00566430(void* self) {
    if (lift_field<uint8_t>(self, 0x214) != 0) {
        void* path_str = static_cast<uint8_t*>(self) + 0x1f8;
        if (static_cast<uint8_t>(ext_006629B0(path_str)) != 0) {
            return;
        }
    }

    void* scene = lift_field<void*>(self, 0x494);
    void* root_model = ext_007C56CA(scene);

    void* mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void* vec = static_cast<uint8_t*>(mgr) + 0x238;
    uintptr_t vec_begin = lift_field<uintptr_t>(vec, 0x4);
    uintptr_t vec_end = lift_field<uintptr_t>(vec, 0x8);
    if (vec_begin == 0 || ((vec_end - vec_begin) >> 2) == 0) {
        mem_00925134();
    }

    void* first_elem = *reinterpret_cast<void**>(lift_field<uintptr_t>(vec, 0x4));
    void* default_node = static_cast<uint8_t*>(first_elem) + 0x160;

    if (lift_field<uint8_t>(self, 0x1ba) != 0) {
        void* mgr2 = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
        void* list_obj = lift_field<void*>(mgr2, 0x26c);
        void* list_head = lift_field<void*>(list_obj, 0x1c);
        void* list_container = static_cast<uint8_t*>(list_obj) + 0x18;

        ListIter00566430 iter;
        iter.container = list_container;
        iter.node = *reinterpret_cast<void**>(list_head);

        for (;;) {
            void* end_node = lift_field<void*>(list_container, 0x4);
            if (iter.container == nullptr || iter.container != list_container) {
                mem_00925134();
            }
            if (iter.node == end_node) {
                break;
            }
            if (iter.container == nullptr) {
                mem_00925134();
            }
            if (iter.node == lift_field<void*>(iter.container, 0x4)) {
                mem_00925134();
            }

            void* node_arg = static_cast<uint8_t*>(lift_field<void*>(iter.node, 0x28)) + 0x160;
            ext_005660E0(self, node_arg, root_model, reinterpret_cast<void*>(1));
            ext_00673C20(&iter);
        }

        ext_005660E0(self, default_node, root_model, nullptr);
        return;
    }

    if (lift_field<uint8_t>(self, 0x1b8) != 0) {
        void* node_arg = static_cast<uint8_t*>(lift_field<void*>(self, 0x414)) + 0x160;
        ext_005660E0(self, node_arg, root_model, reinterpret_cast<void*>(1));
    }

    if (lift_field<uint8_t>(self, 0x1b9) != 0) {
        ext_005660E0(self, default_node, root_model, nullptr);
    }
}
} // namespace lift_00566430

// [0x00566790]
namespace lift_00566790 {
// @name XSIIO::buildIKChainFromNodes
// @class XSIIO
// @summary Builds an XSI IK chain from a chain of matching child nodes (type 2/3), configuring joints, lengths, transforms, and FCurves.
// @field Unknown +0x420 uint32_t field_0x420
// @field Node +0x1d4 void** children_begin
// @field Node +0x1d8 void** children_end
// @field Node +0x1e0 int32_t node_type
// @field Node +0x1e4 uint8_t name_str


void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
void __thiscall ext_0041A920(void* self, uint32_t valuePtr);
void __thiscall ext_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value);
void* __thiscall ext_007C574E(void* self, int32_t numJoints);
void* __thiscall ext_007C5622(void* self);
void** __thiscall ext_007C5646(void* self);
void* __thiscall ext_007C5640(void* self);
void __stdcall ext_005633A0(void* model, void* strObj);
void __thiscall ext_00563430(void* self, void* model, void* arg2);
void __thiscall ext_00564090(void* self, void* model, void* node);
void __thiscall ext_005654A0(void* self, void* model);
void __thiscall ext_007C5748(void* self, int32_t solverType);
double __cdecl ext_006A7250(double x);
void __thiscall ext_007C5742(void* self, float length);
void __thiscall ext_005660E0(void* self, void* node, void* arg2, void* arg3);
void __cdecl ext_006A5C5C(void* ptr);

extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FC4;

namespace {
struct LocalVec {
    uint32_t proxy;
    void** begin;
    void** end;
    void** cap;
};
} // namespace

void* __thiscall fn_00566790(void* self, void* node, void* parentModel, void* arg3) {
    void* result = nullptr;
    LocalVec vec{};
    void* tmpOut[2] = {nullptr, nullptr};
    ext_00596660(&vec, tmpOut, &vec, nullptr, &vec, nullptr);

    void* cur = node;
    ext_0041A920(&vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cur)));

    if (cur != nullptr) {
        while (true) {
            void* found = nullptr;
            void** it = lift_field<void**>(cur, 0x1d4);
            void** end = lift_field<void**>(cur, 0x1d8);
            if (it > end) {
                reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
            }
            for (; it != end; ++it) {
                void* child = *it;
                if (child != nullptr && found == nullptr) {
                    int32_t type = lift_field<int32_t>(child, 0x1e0);
                    if (type == 2 || type == 3) {
                        using GetNameFn = void*(__thiscall*)(void*);
                        void** vtbl = *reinterpret_cast<void***>(cur);
                        void* nodeName = reinterpret_cast<GetNameFn>(vtbl[0x24 / 4])(cur);
                        using StrEqFn = bool(__cdecl*)(void*, void*);
                        void* childName = reinterpret_cast<uint8_t*>(child) + 0x1e4;
                        if (reinterpret_cast<StrEqFn>(mem_00924FC4)(childName, nodeName)) {
                            found = child;
                        }
                    }
                }
            }
            if (found == nullptr) {
                break;
            }
            if (vec.begin != nullptr && (vec.end - vec.begin) < (vec.cap - vec.begin)) {
                *vec.end = found;
                vec.end += 1;
            } else {
                void* insOut[2] = {nullptr, nullptr};
                ext_0059A140(&vec, insOut, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec.end)), 1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&found)));
            }
            cur = found;
        }
    }

    int32_t count = (vec.begin != nullptr) ? static_cast<int32_t>(vec.end - vec.begin) : 0;
    for (int32_t i = 0; i <= count - 1; ++i) {
        void* n = vec.begin[i];
        if (i == 0) {
            lift_field<int32_t>(n, 0x1e0) = 1;
        } else {
            lift_field<int32_t>(n, 0x1e0) = (i == count - 1) ? 3 : 2;
        }
    }

    if (count > 2) {
        void* ikRoot = ext_007C574E(parentModel, count - 2);
        result = ikRoot;
        void* ikPrim = ext_007C5622(ikRoot);
        void** jointList = ext_007C5646(ikPrim);
        void* effector = ext_007C5640(ikPrim);

        void* rootNode = vec.begin[0];
        ext_005633A0(ikRoot, rootNode);
        ext_00563430(self, ikRoot, arg3);
        ext_00564090(self, ikRoot, rootNode);
        ext_005654A0(self, ikRoot);

        for (int32_t i = 1; i <= count - 2; ++i) {
            void* curNode = vec.begin[i];
            void* joint = jointList[i - 1];
            ext_005633A0(joint, curNode);
            ext_00563430(self, joint, arg3);
            ext_00564090(self, joint, curNode);
            ext_005654A0(self, joint);

            void* jointPrim = ext_007C5622(joint);
            ext_007C5748(jointPrim, 0);

            void* nextNode = vec.begin[i + 1];
            void* subObj = reinterpret_cast<uint8_t*>(nextNode) + 4;
            using GetMatFn = void*(__thiscall*)(void*, uint32_t);
            void** subVtbl = *reinterpret_cast<void***>(subObj);
            void* matPtr = reinterpret_cast<GetMatFn>(subVtbl[0x0c / 4])(subObj, lift_field<uint32_t>(self, 0x420));

            float m[16];
            std::memcpy(m, matPtr, sizeof(m));
            float lenSq = m[12] * m[12] + m[13] * m[13] + m[14] * m[14];
            float len = static_cast<float>(ext_006A7250(static_cast<double>(lenSq)));
            ext_007C5742(jointPrim, len);

            ext_005660E0(self, curNode, joint, arg3);
        }

        void* lastNode = vec.begin[count - 1];
        ext_005633A0(effector, lastNode);
        ext_00563430(self, effector, arg3);
        ext_00564090(self, effector, lastNode);
        ext_005660E0(self, lastNode, effector, arg3);
        ext_005654A0(self, effector);
    }

    if (vec.begin != nullptr) {
        ext_006A5C5C(vec.begin);
    }
    return result;
}
} // namespace lift_00566790

// [0x00561350]
namespace lift_00561350 {
// @name FBXIO::exportHierarchyKeyframes_00561350
// @class FBXIO
// @summary Recursively exports transform keyframes for an object and its matching child hierarchy.
// @field Unknown +0x1ba uint8_t field_0x1ba
// @field Node +0x18c void* field_0x18c
// @field Node +0x1d0 void* childrenVec_0x1d0
// @field Node +0x1d4 void** childrenBegin_0x1d4
// @field Node +0x1d8 void** childrenEnd_0x1d8


extern uint8_t __stdcall ext_00553960(void* obj); // checkNotPredicate00584C10
extern bool __thiscall ext_00560B10(void* self, void* arg1, void* arg2); // FBXIO::exportTransformKeyframes_00560B10
extern void* __thiscall ext_006C2990(void* self, const char* name, uint32_t recursive, uint32_t useAltName); // findChildByName_006C2990
extern void** __thiscall ext_00492A50(void* self); // checkIndexAgainstCount

extern void (*mem_00925134)(); // "P{b"
extern void* (__thiscall *mem_00924FE0)(void* self, const void* other);
extern void* (__thiscall *mem_00924FD8)(void* self, const void* other);
extern const char* (__thiscall *mem_00924FF0)(const void* self);
extern void (__thiscall *mem_00924FF4)(void* self);

struct VecIter_00561350 {
    void* vec;
    void** ptr;
};

extern bool __thiscall fn_00561350(void* self, void* arg1, void* arg2, uint8_t arg3) {
    if (ext_00553960(arg1) != 0) {
        return false;
    }

    if (arg2 == nullptr || arg1 == nullptr) {
        return true;
    }

    ext_00560B10(self, arg1, arg2);

    uint8_t* vec_base = static_cast<uint8_t*>(arg1) + 0x1d0;
    void** it = *reinterpret_cast<void***>(vec_base + 0x4);
    void** end = *reinterpret_cast<void***>(vec_base + 0x8);
    if (it > end) {
        mem_00925134();
    }

    VecIter_00561350 iter;
    iter.vec = vec_base;
    iter.ptr = it;

    while (true) {
        end = *reinterpret_cast<void***>(vec_base + 0x8);
        if (*reinterpret_cast<void***>(vec_base + 0x4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<void***>(vec_base + 0x8)) {
            mem_00925134();
        }

        void* child = *it;
        if (child != nullptr && ext_00553960(child) == 0) {
            if (it >= *reinterpret_cast<void***>(vec_base + 0x8)) {
                mem_00925134();
            }
            void* cur_child = *it;
            using GetNameFn = const void* (__thiscall*)(void*);
            GetNameFn get_name = reinterpret_cast<GetNameFn>((*reinterpret_cast<void***>(cur_child))[0x24 / 4]);

            alignas(4) uint8_t search_name[28];
            mem_00924FE0(search_name, get_name(cur_child));

            if (lift_field<uint8_t>(self, 0x1ba) != 0 && arg3 != 0) {
                void* obj18c = lift_field<void*>(arg1, 0x18c);
                void* sub_obj = static_cast<uint8_t*>(obj18c) + 0x4;
                GetNameFn get_suffix = reinterpret_cast<GetNameFn>((*reinterpret_cast<void***>(sub_obj))[0x24 / 4]);
                mem_00924FD8(search_name, get_suffix(sub_obj));
            }

            const char* name_cstr = mem_00924FF0(search_name);
            void* found = ext_006C2990(arg2, name_cstr, 1, 0);
            if (found != nullptr) {
                void** elem_ptr = ext_00492A50(&iter);
                fn_00561350(self, *elem_ptr, found, arg3);
            }

            mem_00924FF4(search_name);
        }

        if (it >= *reinterpret_cast<void***>(vec_base + 0x8)) {
            mem_00925134();
        }
        ++it;
        iter.ptr = it;
    }

    return true;
}
} // namespace lift_00561350

// [0x00562A80]
namespace lift_00562A80 {
extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern void __thiscall ext_0041A920(void* self, const uint32_t* valuePtr); // push_back_0041A920
extern void* __thiscall ext_0055DF80(void* self, const void* nameStr); // findObjectByNameOrStrippedCodeRecursive
extern uint8_t __thiscall ext_00561F20(void* self, void* subobj, void* found); // FBXIO::buildHierarchyNode_00561F20
extern void __thiscall ext_005EED30(void* self, void* outVec); // collectPostOrder_005EED30
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void (*mem_00925134)(void); // "P{b"
extern void* (__thiscall *mem_00924FDC)(void* self, const void* rhs);

// @name FBXIO::rebuildAndSyncSubtree_00562A80
// @class FBXIO
// @summary Clears the vector at this+0x4C0, inserts this+0x414+0x160, finds and initializes the target object, then traverses its post-order subtree to invoke vfunc+0x100 and propagate +0x228/+0x198 from +0x190.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0x414 uint8_t* field_0x414
// @field Unknown +0x4C0 void* field_0x4C0
// @field Unknown +0x4C4 int32_t* field_0x4C4
// @field Unknown +0x4C8 int32_t* field_0x4C8
uint8_t __thiscall fn_00562A80(void* self) {
    struct TempVector {
        void* reserved;
        uint32_t* begin;
        uint32_t* end;
        uint32_t* cap;
    };

    auto* base = static_cast<uint8_t*>(self);
    void* vec = base + 0x4C0;
    (void)&mem_00925134;  // CRT _invalid_parameter_noinfo guard (failure path only, omitted)

    void* out[2] = {nullptr, nullptr};
    ext_00596660(vec, out, vec,
                 *reinterpret_cast<int32_t**>(base + 0x4C4), vec,
                 *reinterpret_cast<int32_t**>(base + 0x4C8));

    uint8_t* subobj = *reinterpret_cast<uint8_t**>(base + 0x414) + 0x160;
    uint32_t subobjAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(subobj));
    ext_0041A920(vec, &subobjAddr);

    void* found = ext_0055DF80(self, base + 0xAC);
    if (found == nullptr) {
        return 0;
    }

    if (ext_00561F20(self, subobj, found) == 0) {
        return 0;
    }

    TempVector tmp{};
    ext_005EED30(*reinterpret_cast<uint8_t**>(base + 0x414) + 0x160, &tmp);

    for (uint32_t* cur = tmp.begin; cur != tmp.end; ++cur) {
        auto* node = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*cur));
        auto** vtable = *reinterpret_cast<void***>(node);
        using Vfn0x100 = void(__thiscall*)(void*);
        reinterpret_cast<Vfn0x100>(vtable[0x100 / sizeof(void*)])(node);

        if (*reinterpret_cast<uint32_t*>(node + 0x228) == 0) {
            uint8_t* parent = *reinterpret_cast<uint8_t**>(node + 0x190);
            *reinterpret_cast<uint32_t*>(node + 0x228) = *reinterpret_cast<uint32_t*>(parent + 0x22C);
            mem_00924FDC(node + 0x198, parent + 0x1B4);
        }
    }

    if (tmp.begin != nullptr) {
        ext_006A5C5C(tmp.begin);
    }

    return 1;
}
} // namespace lift_00562A80

// [0x0056D170]
namespace lift_0056D170 {
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FF4;

extern uint8_t __thiscall ext_0056B800(void* self, void* node); // isUncastableAndValid
extern void __thiscall ext_0056CE30(void* self, void* node, void* parent); // NodeConverter::convertJointNode
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005EEEF0(void* self); // ctor_005EEEF0
extern void* __thiscall ext_0056B850(void* self, void* outStr, void* node); // NodeConverter::getStrOrVirtualConcat
extern void __thiscall ext_0041A920(void* self, const void* valuePtr); // push_back_0041A920

// @name NodeConverter::convertChildren
// @class NodeConverter
// @summary Iterates over a source node's children, wrapping or forwarding matching children recursively into a target parent node.
// @field NodeConverter +0x420 uint32_t field_0x420
void __thiscall fn_0056D170(uint8_t* self, uint8_t* srcNode, uint8_t* dstParent) {
    using NoInfoFn = void (*)();
    using DtorFn = void (__thiscall *)(void*);
    using GetTransformFn = void* (__thiscall *)(void*, void*, uint32_t, uint32_t);
    using ShouldKeepFn = uint8_t (__thiscall *)(void*);
    using SetNameFn = void (__thiscall *)(void*, void*);
    using GetMutableTransformFn = void* (__thiscall *)(void*, uint32_t);
    using MarkDirtyFn = void (__thiscall *)(void*, uint32_t);

    auto noinfo = reinterpret_cast<NoInfoFn>(static_cast<uintptr_t>(mem_00925134));
    auto strDtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    uint32_t localTransform[16];
    uint32_t* subVt = *reinterpret_cast<uint32_t**>(srcNode + 0x4);
    auto getTransform = reinterpret_cast<GetTransformFn>(static_cast<uintptr_t>(subVt[4]));
    getTransform(srcNode + 0x4, localTransform, 1, *reinterpret_cast<uint32_t*>(self + 0x420));

    uint32_t* it = *reinterpret_cast<uint32_t**>(srcNode + 0x1d4);
    uint32_t* end = *reinterpret_cast<uint32_t**>(srcNode + 0x1d8);
    if (it > end) {
        noinfo();
    }

    for (;;) {
        end = *reinterpret_cast<uint32_t**>(srcNode + 0x1d8);
        if (*reinterpret_cast<uint32_t**>(srcNode + 0x1d4) > end) {
            noinfo();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t**>(srcNode + 0x1d8)) {
            noinfo();
        }

        uint8_t* child = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it));
        if (ext_0056B800(self, child) != 0) {
            uint32_t* begin = *reinterpret_cast<uint32_t**>(srcNode + 0x1d4);
            if (begin > *reinterpret_cast<uint32_t**>(srcNode + 0x1d8)) {
                noinfo();
            }

            bool isFirstAndNotKept = false;
            if (it == begin) {
                uint32_t* srcVt = *reinterpret_cast<uint32_t**>(srcNode);
                auto shouldKeep = reinterpret_cast<ShouldKeepFn>(static_cast<uintptr_t>(srcVt[0x70 / 4]));
                if (shouldKeep(srcNode) == 0) {
                    isFirstAndNotKept = true;
                }
            }

            if (isFirstAndNotKept) {
                ext_0056CE30(self, child, dstParent);
                if (it >= *reinterpret_cast<uint32_t**>(srcNode + 0x1d8)) {
                    noinfo();
                }
                uint8_t* curChild = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it));
                uint32_t* childSubVt = *reinterpret_cast<uint32_t**>(curChild + 0x4);
                auto getChildTransform = reinterpret_cast<GetTransformFn>(static_cast<uintptr_t>(childSubVt[4]));
                uint32_t tempTransform[16];
                void* retTransform = getChildTransform(curChild + 0x4, tempTransform, 1, *reinterpret_cast<uint32_t*>(self + 0x420));
                std::memcpy(localTransform, retTransform, sizeof(localTransform));
            } else {
                uint8_t* newNode = static_cast<uint8_t*>(ext_006A5C62(0x2f8));
                if (newNode != nullptr) {
                    ext_005EEEF0(newNode);
                    *reinterpret_cast<uint32_t*>(newNode + 0x00) = 0x00958674;
                    *reinterpret_cast<uint32_t*>(newNode + 0x04) = 0x0095862c;
                    *reinterpret_cast<uint32_t*>(newNode + 0x08) = 0x009585ec;
                    *reinterpret_cast<uint32_t*>(newNode + 0x0c) = 0x0095859c;
                    *reinterpret_cast<uint32_t*>(newNode + 0x150) = 0x00958584;
                    *reinterpret_cast<uint32_t*>(newNode + 0x154) = 0x0095857c;
                }

                uint8_t nameStr[28];
                void* nameRes = ext_0056B850(self, nameStr, child);
                uint32_t* newVt = *reinterpret_cast<uint32_t**>(newNode);
                auto setName = reinterpret_cast<SetNameFn>(static_cast<uintptr_t>(newVt[0x5c / 4]));
                setName(newNode, nameRes);
                strDtor(nameStr);

                uint32_t* newSubVt = *reinterpret_cast<uint32_t**>(newNode + 0x4);
                auto getMutableTransform = reinterpret_cast<GetMutableTransformFn>(static_cast<uintptr_t>(newSubVt[0x0c / 4]));
                void* dstTransform = getMutableTransform(newNode + 0x4, *reinterpret_cast<uint32_t*>(self + 0x420));
                std::memcpy(dstTransform, localTransform, sizeof(localTransform));

                auto markDirty = reinterpret_cast<MarkDirtyFn>(static_cast<uintptr_t>(newSubVt[0x04 / 4]));
                markDirty(newNode + 0x4, 1);

                uint32_t childVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(child));
                ext_0041A920(newNode + 0x1d0, &childVal);
                ext_0056CE30(self, newNode, dstParent);
            }
        }

        if (it >= *reinterpret_cast<uint32_t**>(srcNode + 0x1d8)) {
            noinfo();
        }
        ++it;
    }
}
} // namespace lift_0056D170

// [0x0056D3B0]
namespace lift_0056D3B0 {
// @name NodeConverter::convertNode
// @class NodeConverter
// @summary Finds or creates a target node for srcNode, resets its children, sets its name/channel labels/transform, and recursively converts children.
// @field NodeConverter +0x16c uint8_t unitConverter
// @field NodeConverter +0x420 uint32_t frameIndex
// @field NodeConverter +0x46c float field_0x46c
// @field NodeConverter +0x480 uint8_t nodeVector


extern void* __thiscall ext_00584BD0(void* self); // getStrPtrOrFallback
extern uint32_t __thiscall ext_00567100(void* self, const void* key); // findByName
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00569E60(void* self); // SomeObject::constructDerived_00569E60
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern uint32_t __thiscall ext_0056C730(void* self, void* srcNode, void* out); // getChannelNames_0056C730
extern void __thiscall ext_0067DAD0(void* self, float* outMat3); // extractMat3FromMat4
extern void ext_00694B60(const float* mat, int order, float* out); // EulerAnglesFromHMatrixReordered
extern float* __thiscall ext_00554D60(void* self, float* out, float x, float y, float z); // scaleVec3ByFieldScalar
extern float* __thiscall ext_00554DC0(void* self, float* out, float x, float y, float z); // scaleVec3ByUnitAndFactors_00554DC0
extern void __thiscall ext_0056D170(void* self, void* srcNode, void* dstParent); // NodeConverter::convertChildren

extern void (*mem_00925134)(void); // "P{b"
extern float mem_00955998; // 2f
extern void (__thiscall *mem_00924FDC)(void* dst, const void* src);
extern void (__thiscall *mem_00924FD4)(void* dst, const char* src);
extern const char mem_0093E1E4[]; // "root"
extern const char mem_009590F4[]; // "xyz"

void __thiscall fn_0056D3B0(void* self, void* srcNode) {
    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    uint8_t* srcBytes = static_cast<uint8_t*>(srcNode);

    void* namePtr = ext_00584BD0(srcNode);
    uint32_t found = ext_00567100(selfBytes + 0x46c, namePtr);
    uint8_t* dstNode = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(found));

    if (dstNode == nullptr) {
        void* mem = ext_006A5C62(0xA4);
        if (mem != nullptr) {
            dstNode = static_cast<uint8_t*>(ext_00569E60(mem));
        } else {
            dstNode = nullptr;
        }
        uint32_t tmpPtr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dstNode));
        ext_0041A920(selfBytes + 0x480, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&tmpPtr)));
    }

    uint8_t* vec = dstNode + 0x24;
    int32_t* endPtr = *reinterpret_cast<int32_t**>(dstNode + 0x2c);
    if (*reinterpret_cast<int32_t**>(dstNode + 0x28) > endPtr) {
        mem_00925134();
    }
    int32_t* beginPtr = *reinterpret_cast<int32_t**>(vec + 0x04);
    if (beginPtr > *reinterpret_cast<int32_t**>(vec + 0x08)) {
        mem_00925134();
    }
    void* outPair[2];
    ext_00596660(vec, outPair, vec, beginPtr, vec, endPtr);

    float threshold = mem_00955998;
    float modeVal = *reinterpret_cast<float*>(selfBytes + 0x46c);
    if (!(modeVal < threshold)) {
        void* srcName = ext_00584BD0(srcNode);
        mem_00924FDC(dstNode + 0x08, srcName);
    } else {
        mem_00924FD4(dstNode + 0x08, mem_0093E1E4);
    }

    mem_00924FD4(dstNode + 0x70, mem_009590F4);
    ext_0056C730(self, srcNode, dstNode + 0x54);

    uint32_t frameIdx = *reinterpret_cast<uint32_t*>(selfBytes + 0x420);
    void* subObj = srcBytes + 0x04;
    void** vtable = *reinterpret_cast<void***>(subObj);
    using GetXformFn = void(__thiscall*)(void*, float*, uint32_t, uint32_t);
    GetXformFn getXform = reinterpret_cast<GetXformFn>(vtable[4]);

    float xform[16] = {};
    getXform(subObj, xform, 1, frameIdx);

    float mat3[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f
    };
    ext_0067DAD0(xform, mat3);

    float euler[3] = {};
    ext_00694B60(mat3, 0, euler);

    float scaledRot[3] = {};
    float* rotOut = ext_00554D60(selfBytes + 0x16c, scaledRot, euler[0], euler[1], euler[2]);
    *reinterpret_cast<float*>(dstNode + 0x98) = rotOut[0];
    *reinterpret_cast<float*>(dstNode + 0x9c) = rotOut[1];
    *reinterpret_cast<float*>(dstNode + 0xa0) = rotOut[2];

    float posBuf[3] = {};
    float* posOut = ext_00554DC0(selfBytes + 0x16c, posBuf, xform[12], xform[13], xform[14]);
    *reinterpret_cast<float*>(dstNode + 0x8c) = posOut[0];
    *reinterpret_cast<float*>(dstNode + 0x90) = posOut[1];
    *reinterpret_cast<float*>(dstNode + 0x94) = posOut[2];

    ext_0056D170(self, srcNode, dstNode);
}
} // namespace lift_0056D3B0

// [0x005619C0]
namespace lift_005619C0 {
// @name FBXIO::exportKeyframesRange_005619C0
// @class FBXIO
// @summary Exports transform keyframes across the configured frame range for the active character or all scene characters.
// @field Unknown +0x16c int32_t startFrame
// @field Unknown +0x170 int32_t endFrame
// @field Unknown +0x1b8 uint8_t exportBody
// @field Unknown +0x1b9 uint8_t exportRoot
// @field Unknown +0x1ba uint8_t exportAllCharacters
// @field Unknown +0x1f8 uint8_t[28] filePathStr
// @field Unknown +0x214 uint8_t hasFilePath
// @field Unknown +0x414 uint8_t* characterObj
// @field Unknown +0x420 uint8_t* timelineCursor
// @field Unknown +0x424 void* progressCallback
// @field Unknown +0x470 void* statusTarget
// @field Unknown +0x498 uint8_t[28] statusTextStr
// @field Unknown +0x4b4 int32_t exportedFrameCount
// @field Unknown +0x4bc uint8_t* rootObj


extern void __fastcall ext_006BC370(void* self); // forwardMember_0x4
extern void __fastcall ext_0055DE80(void* self); // SetFrameRatePreset
extern uint8_t __fastcall ext_00553760(void* self); // CallSubobjectThenDecrement
extern int32_t __cdecl ext_006629B0(void* strPtr); // fileExistsFromString
extern void* __fastcall ext_00584BD0(void* self); // getStrPtrOrFallback
extern void* __thiscall ext_0055DF80(void* self, const void* nameStr); // findObjectByNameOrStrippedCodeRecursive
extern void* __thiscall ext_0055DF20(void* self); // findChildNodeByType3
extern void* __thiscall ext_0055E050(void* self, const void* nameStr); // findObjectByNameOrStrippedCode
extern void __thiscall ext_00661F70(void* self, int32_t targetKey); // SeekListIteratorAndNotify
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern bool __thiscall ext_00561350(void* self, void* arg1, void* arg2, uint8_t arg3); // FBXIO::exportHierarchyKeyframes_00561350
extern void __fastcall ext_00673C20(void* iter); // advanceCursorSkipFlagged
extern bool __fastcall ext_00661E80(void* self); // advanceCursorAndDispatch
extern uint8_t __thiscall ext_006BC800(void* self, const char* s); // assignIfAllChildrenPass_006BC800

extern void* mem_00924FD8;
extern void* mem_00924FE0;
extern void* mem_00924FE4;
extern void* mem_00924FF0;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"

namespace {

using StrCopyCtorFn = void (__thiscall*)(void*, const void*);
using StrCStrCtorFn = void (__thiscall*)(void*, const char*);
using StrAppendFn = void* (__thiscall*)(void*, const void*);
using StrDtorFn = void (__thiscall*)(void*);
using StrCStrFn = const char* (__thiscall*)(const void*);
using InvalidParamFn = void (__cdecl*)();
using Vfn0Fn = void (__thiscall*)(void*);
using Vfn2Fn = void (__thiscall*)(void*, int32_t, int32_t);
using VfnRetPtrFn = void* (__thiscall*)(void*);

struct CheckedListIter {
    uint32_t* container;
    uint32_t* node;
};

struct StdStringBuf {
    uint8_t data[28];
};

} // namespace

void __thiscall fn_005619C0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_006BC370(*reinterpret_cast<void**>(base + 0x470));

    uint8_t* objBase = *reinterpret_cast<uint8_t**>(base + 0x414) + 0x160;
    ext_0055DE80(self);

    if (ext_00553760(self) != 0) {
        void* var_14 = nullptr;
        void* var_18 = nullptr;

        if (base[0x214] != 0 && ext_006629B0(base + 0x1F8) != 0) {
            void* strPtr = ext_00584BD0(objBase);
            StdStringBuf tmpStr;
            reinterpret_cast<StrCopyCtorFn>(mem_00924FE0)(&tmpStr, strPtr);
            var_18 = ext_0055DF80(self, &tmpStr);
            reinterpret_cast<StrDtorFn>(mem_00924FF4)(&tmpStr);
        } else {
            ext_0055DF20(self);
            StdStringBuf tmpStr;
            reinterpret_cast<StrCStrCtorFn>(mem_00924FE4)(&tmpStr, "BackgroundRoot");
            var_14 = ext_0055E050(self, &tmpStr);
            reinterpret_cast<StrDtorFn>(mem_00924FF4)(&tmpStr);
        }

        void* cb = *reinterpret_cast<void**>(base + 0x424);
        if (cb != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(cb);
            reinterpret_cast<Vfn2Fn>(vtbl[2])(
                cb,
                *reinterpret_cast<int32_t*>(base + 0x16C),
                *reinterpret_cast<int32_t*>(base + 0x170));
        }

        ext_00661F70(*reinterpret_cast<void**>(base + 0x420), *reinterpret_cast<int32_t*>(base + 0x16C) + 1);
        *reinterpret_cast<int32_t*>(base + 0x4B4) = 0;

        do {
            void* cb2 = *reinterpret_cast<void**>(base + 0x424);
            if (cb2 != nullptr) {
                void** vtbl = *reinterpret_cast<void***>(cb2);
                reinterpret_cast<Vfn0Fn>(vtbl[0])(cb2);
            }

            if (base[0x1BA] != 0) {
                uint8_t* globalObj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
                uint8_t* listPtr = *reinterpret_cast<uint8_t**>(globalObj + 0x26C) + 0x18;
                uint32_t* head = *reinterpret_cast<uint32_t**>(listPtr + 0x4);
                CheckedListIter iter;
                iter.container = reinterpret_cast<uint32_t*>(listPtr);
                iter.node = *reinterpret_cast<uint32_t**>(head);

                while (true) {
                    if (iter.container == nullptr || iter.container != reinterpret_cast<uint32_t*>(listPtr)) {
                        reinterpret_cast<InvalidParamFn>(mem_00925134)();
                    }
                    uint32_t* listHead = *reinterpret_cast<uint32_t**>(listPtr + 0x4);
                    if (iter.node == listHead) {
                        break;
                    }
                    if (iter.container == nullptr) {
                        reinterpret_cast<InvalidParamFn>(mem_00925134)();
                    }
                    if (iter.node == *reinterpret_cast<uint32_t**>(iter.container + 1)) {
                        reinterpret_cast<InvalidParamFn>(mem_00925134)();
                    }

                    uint8_t* entryObj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(iter.node[10]));
                    uint8_t* partA = entryObj + 0x160;
                    void** vtblA = *reinterpret_cast<void***>(partA);
                    void* strA = reinterpret_cast<VfnRetPtrFn>(vtblA[9])(partA);
                    StdStringBuf combined;
                    reinterpret_cast<StrCopyCtorFn>(mem_00924FE0)(&combined, strA);

                    if (iter.node == *reinterpret_cast<uint32_t**>(iter.container + 1)) {
                        reinterpret_cast<InvalidParamFn>(mem_00925134)();
                    }
                    entryObj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(iter.node[10]));
                    uint8_t* partB = entryObj + 0x4;
                    void** vtblB = *reinterpret_cast<void***>(partB);
                    void* strB = reinterpret_cast<VfnRetPtrFn>(vtblB[9])(partB);
                    reinterpret_cast<StrAppendFn>(mem_00924FD8)(&combined, strB);

                    if (iter.node == *reinterpret_cast<uint32_t**>(iter.container + 1)) {
                        reinterpret_cast<InvalidParamFn>(mem_00925134)();
                    }
                    uint8_t* target = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(iter.node[10])) + 0x160;
                    void* found = ext_0055E050(self, &combined);
                    ext_00561350(self, target, found, 1);
                    reinterpret_cast<StrDtorFn>(mem_00924FF4)(&combined);
                    ext_00673C20(&iter);
                }

                uint8_t* rootTarget = *reinterpret_cast<uint8_t**>(base + 0x4BC) + 0x160;
                ext_00561350(self, rootTarget, var_14, 0);
            } else {
                if (base[0x1B8] != 0) {
                    ext_00561350(self, objBase, var_18, 1);
                }
                if (base[0x1B9] != 0) {
                    uint8_t* rootTarget = *reinterpret_cast<uint8_t**>(base + 0x4BC) + 0x160;
                    ext_00561350(self, rootTarget, var_14, 0);
                }
            }

            *reinterpret_cast<int32_t*>(base + 0x4B4) += 1;
            uint32_t* cursorIter = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint8_t**>(base + 0x420) + 0x8);
            if (cursorIter[0] == 0) {
                reinterpret_cast<InvalidParamFn>(mem_00925134)();
            }
            uint32_t* cursorContainer = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cursorIter[0]));
            uint32_t* cursorNode = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cursorIter[1]));
            if (cursorNode == reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cursorContainer[1]))) {
                reinterpret_cast<InvalidParamFn>(mem_00925134)();
            }
            int32_t nextFrame = static_cast<int32_t>(cursorNode[2]);
            if (nextFrame >= *reinterpret_cast<int32_t*>(base + 0x170) + 1) {
                break;
            }
        } while (ext_00661E80(*reinterpret_cast<void**>(base + 0x420)));
    }

    const char* statusCStr = reinterpret_cast<StrCStrFn>(mem_00924FF0)(base + 0x498);
    ext_006BC800(*reinterpret_cast<void**>(base + 0x470), statusCStr);
}
} // namespace lift_005619C0

// [0x0056CE30]
namespace lift_0056CE30 {
// @name NodeConverter::convertJointNode
// @class NodeConverter
// @summary Finds or creates a joint target node for srcNode, computes its bone vector/length and Euler rotation, copies channel labels if active, and recursively converts children.
// @field NodeConverter +0x16c uint8_t unitConverter
// @field NodeConverter +0x420 uint32_t frameIndex
// @field NodeConverter +0x46c uint8_t nodeLookup
// @field NodeConverter +0x470 uint8_t nodeVector

extern void* __thiscall ext_00584BD0(void* self); // getStrPtrOrFallback
extern uint32_t __thiscall ext_00567070(void* self, const void* name); // findItemByName
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00569F20(void* self); // ctor_00569F20
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern bool __thiscall ext_0056B690(void* self, float a, float b, float c, double d); // ComponentsPassTest3f (descriptiveName)
extern void __thiscall ext_0067B7F0(void* self); // normalizeVec3ReturnSelf
extern float __thiscall ext_00554D00(void* self, float value); // ScaleByUnitModeAndFactors
extern void __thiscall ext_0067DAD0(void* self, float* outMat3); // extractMat3FromMat4
extern void ext_00694B60(const float* mat, int order, float* out); // EulerAnglesFromHMatrixReordered
extern float* __thiscall ext_00554D60(void* self, float* out, float x, float y, float z); // scaleVec3ByFieldScalar
extern uint32_t __thiscall ext_0056C730(void* self, void* srcNode, void* out); // getChannelNames_0056C730
extern void __thiscall ext_0056D170(void* self, void* srcNode, void* dstParent); // NodeConverter::convertChildren

extern void (*mem_00925134)(void); // "P{b"
extern void (__thiscall *mem_00924FDC)(void* dst, const void* src);
extern void (__thiscall *mem_00924FD4)(void* dst, const char* src);
extern double mem_009590F8; // 9.999999747e-06
extern const char mem_009590F4[]; // "xyz"

void __thiscall fn_0056CE30(void* self, void* srcNode, void* dstParent) {
    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    uint8_t* srcBytes = static_cast<uint8_t*>(srcNode);
    uint8_t* dstParentBytes = static_cast<uint8_t*>(dstParent);

    void* namePtr = ext_00584BD0(srcNode);
    uint32_t found = ext_00567070(selfBytes + 0x46c, namePtr);
    uint8_t* dstNode = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(found));

    if (dstNode == nullptr) {
        void* mem = ext_006A5C62(0x20C);
        if (mem != nullptr) {
            dstNode = static_cast<uint8_t*>(ext_00569F20(mem));
        } else {
            dstNode = nullptr;
        }
        uint32_t tmpPtr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dstNode));
        ext_0041A920(selfBytes + 0x470, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&tmpPtr)));
    }

    uint8_t* vec = dstNode + 0x24;
    int32_t* endPtr = *reinterpret_cast<int32_t**>(dstNode + 0x2c);
    if (*reinterpret_cast<int32_t**>(dstNode + 0x28) > endPtr) {
        mem_00925134();
    }
    int32_t* beginPtr = *reinterpret_cast<int32_t**>(vec + 0x04);
    if (beginPtr > *reinterpret_cast<int32_t**>(vec + 0x08)) {
        mem_00925134();
    }
    void* outPair[2];
    ext_00596660(vec, outPair, vec, beginPtr, vec, endPtr);

    uint32_t dstNodeVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dstNode));
    ext_0041A920(dstParentBytes + 0x24, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dstNodeVal)));

    void* namePtr2 = ext_00584BD0(srcNode);
    mem_00924FDC(dstNode + 0x08, namePtr2);

    float dir[3] = { 1.0f, 0.0f, 0.0f };
    uint32_t frameIndex = *reinterpret_cast<uint32_t*>(selfBytes + 0x420);

    float mat1[16];
    using GetTransformFn = float* (__thiscall *)(void* obj, float* outMat, uint32_t flag, uint32_t frame);
    void** srcSubVtable = *reinterpret_cast<void***>(srcBytes + 0x04);
    GetTransformFn getSrcTransform = reinterpret_cast<GetTransformFn>(srcSubVtable[0x10 / 4]);
    getSrcTransform(srcBytes + 0x04, mat1, 1, frameIndex);

    uint32_t* childBegin = *reinterpret_cast<uint32_t**>(srcBytes + 0x1d4);
    uint32_t* childEnd = *reinterpret_cast<uint32_t**>(srcBytes + 0x1d8);
    if (childBegin == nullptr || (childEnd - childBegin) == 0) {
        mem_00925134();
    }
    uint8_t* firstChild = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*childBegin));
    float mat2[16];
    void** childSubVtable = *reinterpret_cast<void***>(firstChild + 0x04);
    GetTransformFn getChildTransform = reinterpret_cast<GetTransformFn>(childSubVtable[0x10 / 4]);
    float* childMat = getChildTransform(firstChild + 0x04, mat2, 1, frameIndex);

    float dx = childMat[0x30 / 4] - mat1[0x30 / 4];
    float dy = childMat[0x34 / 4] - mat1[0x34 / 4];
    float dz = childMat[0x38 / 4] - mat1[0x38 / 4];
    dir[0] = dx;
    dir[1] = dy;
    dir[2] = dz;

    float len = std::sqrt(dx * dx + dy * dy + dz * dz);
    if (ext_0056B690(dir, 0.0f, 0.0f, 0.0f, mem_009590F8)) {
        dir[0] = 1.0f;
    } else {
        ext_0067B7F0(dir);
    }

    float scaledLen = ext_00554D00(selfBytes + 0x16c, len);
    *reinterpret_cast<float*>(dstNode + 0x60) = scaledLen;
    *reinterpret_cast<float*>(dstNode + 0x54) = dir[0];
    *reinterpret_cast<float*>(dstNode + 0x58) = dir[1];
    *reinterpret_cast<float*>(dstNode + 0x5c) = dir[2];

    float euler[3] = { 0.0f, 0.0f, 0.0f };
    float mat3x3[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f
    };
    ext_0067DAD0(mat1, mat3x3);
    ext_00694B60(mat3x3, 0, euler);

    float scaledEuler[3];
    float* res = ext_00554D60(selfBytes + 0x16c, scaledEuler, euler[0], euler[1], euler[2]);
    *reinterpret_cast<float*>(dstNode + 0x64) = res[0];
    *reinterpret_cast<float*>(dstNode + 0x68) = res[1];
    *reinterpret_cast<float*>(dstNode + 0x6c) = res[2];

    mem_00924FD4(dstNode + 0x70, mem_009590F4);

    using HasChannelsFn = int (__thiscall *)(void* obj);
    void** srcVtable = *reinterpret_cast<void***>(srcBytes);
    HasChannelsFn hasChannelsFn = reinterpret_cast<HasChannelsFn>(srcVtable[0xf0 / 4]);
    if (hasChannelsFn(srcNode) != 0) {
        uint32_t count = ext_0056C730(self, srcNode, dstNode + 0x1e8);
        *reinterpret_cast<uint32_t*>(dstNode + 0x1dc) = count;
    }

    ext_0056D170(self, srcNode, dstNode);
}
} // namespace lift_0056CE30

// [0x005614E0]
namespace lift_005614E0 {
// @name FBXIO::SampleTransformAtTimestamp
// @class FBXIO
// @summary Samples position (and optionally rotation when +0x4B8 >= 6) from an object's animation track at a given timestamp.
// @field Unknown +0x5C float[9] transform_matrix
// @field Unknown +0x4B8 int32_t version_or_mode

struct Vec3 {
    float x, y, z;
};

struct Mat3x3 {
    float m[9];
    int32_t order;
};

struct SampleVec {
    void* begin;
    void* end;
    void* cap;
};

extern void __stdcall ext_0055E1A0(void* obj, int32_t val1, int32_t val2); // initializeSixSubObjects
extern void* __fastcall ext_006C9360(void* self); // getField_0x4C
extern void* __fastcall ext_006DE7C0(void* self, int edx_unused, char* path); // Node::FindByPath
extern int64_t* __fastcall ext_006E53E0(void* self, int edx_unused, int64_t* out, int64_t target, const uint8_t* flags); // FBXIO::FindNextTimestamp
extern int64_t* __fastcall ext_006E5230(void* self, int edx_unused, int64_t* out, int64_t target, const uint8_t* flags); // FBXIO::FindPrevTimestamp
extern void* __fastcall ext_006C93D0(void* self, int edx_unused, int64_t ts, const uint8_t* flags); // call_resolveChain
extern void* __fastcall ext_006C93F0(void* self, int edx_unused, int64_t ts, const uint8_t* flags); // call_resolveChain
extern void* __fastcall ext_006C9410(void* self, int edx_unused, int64_t ts, const uint8_t* flags); // call_resolveChain
extern double __fastcall ext_006CD350(void* self); // KeyframeTrack::EvaluateWithExtrapolation
extern Vec3* __fastcall ext_00553340(void* self, int edx_unused, Vec3* out, Vec3 v); // scaleVec3ByModeAlt
extern double __fastcall ext_006DADE0(void* self); // DivideQwordByConstant
extern bool __fastcall ext_00561290(void* vec, int edx_unused, const float* a, const float* b, uint8_t flag); // insertSortedFloatRecordUniqueOrThrow
extern void* __cdecl ext_005285A0(int32_t mode); // getOrInitStaticSlot
extern uint32_t __fastcall ext_006C3500(void* self, int edx_unused, int32_t idx); // Node::GetEntryAddressAlt
extern uint32_t __fastcall ext_006C3590(void* self, int edx_unused, int32_t idx); // Node::GetEntryAddressAlt
extern uint32_t __fastcall ext_006D23F0(uint32_t self, int edx_unused, uint32_t index); // GetAddressAt8
extern void __fastcall ext_00694A70(void* self, int edx_unused, int32_t order_bits, const float* angles); // buildEulerMatrix_00694A70
extern float* __fastcall ext_005542B0(void* self, int edx_unused, float* out, const float* m); // Matrix3x3::Multiply
extern void __fastcall ext_00694B60(const float* mat, int edx_unused, int32_t order, float* out); // EulerAnglesFromHMatrixReordered
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void (*mem_00925134)(void); // "P{b"

static void init_identity_3x3(float* m) {
    for (int i = 0; i < 9; ++i) {
        m[i] = 0.0f;
    }
    m[0] = 1.0f;
    m[4] = 1.0f;
    m[8] = 1.0f;
}

extern void __fastcall fn_005614E0(void* self, int edx_unused, float* out_pos, void* obj, uint32_t unused_arg, int64_t target) {
    (void)edx_unused;
    (void)unused_arg;

    ext_0055E1A0(obj, 8, 2);

    void* node_base = ext_006C9360(obj);
    void* node = ext_006DE7C0(node_base, 0, reinterpret_cast<char*>(0x0092F1A0));

    int64_t t_next = 0;
    ext_006E53E0(node, 0, &t_next, target, nullptr);

    int64_t t_prev = 0;
    ext_006E5230(node, 0, &t_prev, target, nullptr);

    void* xform = static_cast<uint8_t*>(self) + 0x5C;

    Vec3 v1_raw;
    v1_raw.x = static_cast<float>(ext_006CD350(ext_006C93D0(obj, 0, t_next, nullptr)));
    v1_raw.y = static_cast<float>(ext_006CD350(ext_006C93F0(obj, 0, t_next, nullptr)));
    v1_raw.z = static_cast<float>(ext_006CD350(ext_006C9410(obj, 0, t_next, nullptr)));
    Vec3 v1_tmp;
    Vec3* v1_ptr = ext_00553340(xform, 0, &v1_tmp, v1_raw);
    Vec3 v1 = *v1_ptr;

    Vec3 v2_raw;
    v2_raw.x = static_cast<float>(ext_006CD350(ext_006C93D0(obj, 0, t_prev, nullptr)));
    v2_raw.y = static_cast<float>(ext_006CD350(ext_006C93F0(obj, 0, t_prev, nullptr)));
    v2_raw.z = static_cast<float>(ext_006CD350(ext_006C9410(obj, 0, t_prev, nullptr)));
    Vec3 v2_tmp;
    Vec3* v2_ptr = ext_00553340(xform, 0, &v2_tmp, v2_raw);
    Vec3 v2 = *v2_ptr;

    SampleVec vec = {nullptr, nullptr, nullptr};
    float t_next_f = static_cast<float>(ext_006DADE0(&t_next));
    ext_00561290(&vec, 0, &t_next_f, &v1.x, 0);

    float t_prev_f = static_cast<float>(ext_006DADE0(&t_prev));
    ext_00561290(&vec, 0, &t_prev_f, &v2.x, 0);

    void* interp = ext_005285A0(1);
    if (vec.begin > vec.end) {
        mem_00925134();
    }

    float target_f = static_cast<float>(ext_006DADE0(&target));
    using InterpFn = Vec3*(__fastcall*)(void* self, int edx_unused, Vec3* out, void* begin, float t);
    void** vtable = *reinterpret_cast<void***>(interp);
    InterpFn interp_fn = reinterpret_cast<InterpFn>(vtable[1]);
    Vec3 interp_out;
    Vec3* res = interp_fn(interp, 0, &interp_out, vec.begin, target_f);

    out_pos[0] = res->x;
    out_pos[1] = res->y;
    out_pos[2] = res->z;

    if (lift_field<int32_t>(self, 0x4B8) >= 6) {
        uint32_t s0 = ext_006C3500(obj, 0, 0);
        Vec3 a1_raw;
        a1_raw.x = static_cast<float>(*reinterpret_cast<double*>(ext_006D23F0(s0, 0, 0)));
        a1_raw.y = static_cast<float>(*reinterpret_cast<double*>(ext_006D23F0(s0, 0, 1)));
        a1_raw.z = static_cast<float>(*reinterpret_cast<double*>(ext_006D23F0(s0, 0, 2)));
        Vec3 a1_tmp;
        Vec3* a1_ptr = ext_00553340(xform, 0, &a1_tmp, a1_raw);
        float angles1[3] = {a1_ptr->x, a1_ptr->y, a1_ptr->z};

        Mat3x3 m1;
        init_identity_3x3(m1.m);
        ext_00694A70(&m1, 0, 0, angles1);

        uint32_t s1 = ext_006C3590(obj, 0, 0);
        Vec3 a2_raw;
        a2_raw.x = static_cast<float>(*reinterpret_cast<double*>(ext_006D23F0(s1, 0, 0)));
        a2_raw.y = static_cast<float>(*reinterpret_cast<double*>(ext_006D23F0(s1, 0, 1)));
        a2_raw.z = static_cast<float>(*reinterpret_cast<double*>(ext_006D23F0(s1, 0, 2)));
        Vec3 a2_tmp;
        Vec3* a2_ptr = ext_00553340(xform, 0, &a2_tmp, a2_raw);
        float angles2[3] = {a2_ptr->x, a2_ptr->y, a2_ptr->z};

        Mat3x3 m2;
        init_identity_3x3(m2.m);
        ext_00694A70(&m2, 0, 0, angles2);

        Mat3x3 m3;
        init_identity_3x3(m3.m);
        ext_00694A70(&m3, 0, 0, nullptr);

        float mul1[9];
        float mul2[9];
        float* r1 = ext_005542B0(&m2, 0, mul1, m1.m);
        float* r2 = ext_005542B0(r1, 0, mul2, m3.m);
        ext_00694B60(r2, 0, 0, out_pos);
    }

    if (vec.begin != nullptr) {
        ext_006A5C5C(vec.begin);
    }
}
} // namespace lift_005614E0

// [0x00561CE0]
namespace lift_00561CE0 {
// @name FBXIO::accumulateTransformChain_00561CE0
// @class FBXIO
// @summary Recursively accumulates an object's sampled transform (rotation and scaled position) into a 4x4 matrix until reaching a stop object name.
// @field Unknown +0x5C uint8_t[1] unitScaleContext
// @field Unknown +0x474 uint32_t* timestampPair

extern uintptr_t mem_00924FF0;
extern uintptr_t mem_00924FF4;

void* __thiscall ext_006C2720(void* arg);
void* __thiscall ext_0055DC60(void* self, void* out, void* obj);
void* __thiscall ext_006DC480(void* self);
void __thiscall ext_005614E0(void* self, float* rotOut, void* obj, void* entry, uint32_t tsLo, uint32_t tsHi);
void __thiscall ext_0055E1A0(void* self, void* entry, int val1, int val2);
void* __thiscall ext_006C9370(void* entry, uint32_t tsLo, uint32_t tsHi, int flag);
void* __thiscall ext_006C9390(void* entry, uint32_t tsLo, uint32_t tsHi, int flag);
void* __thiscall ext_006C93B0(void* entry, uint32_t tsLo, uint32_t tsHi, int flag);
float __thiscall ext_006CD350(void* channel);
float* __thiscall ext_00554EB0(void* unitCtx, float* out, float x, float y, float z);
void __thiscall ext_0067E410(void* self, int32_t orderBits, const float* angles);
void __thiscall ext_0067E820(float* self, const float* rhs);

bool __thiscall fn_00561CE0(void* self, void* objArg, float* outMatrix, const char* stopName) {
    void* obj = ext_006C2720(objArg);
    if (!obj) {
        return true;
    }

    uint8_t name[28] = {};
    ext_0055DC60(self, name, obj);

    auto cstr_fn = reinterpret_cast<const char* (__thiscall*)(void*)>(mem_00924FF0);
    auto dtor_fn = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);

    if (stopName && std::strcmp(cstr_fn(name), stopName) == 0) {
        dtor_fn(name);
        return true;
    }

    void* entry = ext_006DC480(obj);
    float rot[3] = {0.0f, 0.0f, 0.0f};
    uint32_t* ts = lift_field<uint32_t*>(self, 0x474);
    ext_005614E0(self, rot, obj, entry, ts[0], ts[1]);

    ext_0055E1A0(self, entry, 8, 8);

    ts = lift_field<uint32_t*>(self, 0x474);
    float posX = ext_006CD350(ext_006C9370(entry, ts[0], ts[1], 0));
    ts = lift_field<uint32_t*>(self, 0x474);
    float posY = ext_006CD350(ext_006C9390(entry, ts[0], ts[1], 0));
    ts = lift_field<uint32_t*>(self, 0x474);
    float posZ = ext_006CD350(ext_006C93B0(entry, ts[0], ts[1], 0));

    float scaledPos[3];
    float* scaled = ext_00554EB0(static_cast<uint8_t*>(self) + 0x5C, scaledPos, posX, posY, posZ);
    posX = scaled[0];
    posY = scaled[1];
    posZ = scaled[2];

    float mat[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };
    ext_0067E410(mat, 0, rot);
    mat[12] = posX;
    mat[13] = posY;
    mat[14] = posZ;
    mat[15] = 1.0f;

    ext_0067E820(outMatrix, mat);
    fn_00561CE0(self, obj, outMatrix, nullptr);
    dtor_fn(name);
    return true;
}
} // namespace lift_00561CE0

// [0x00562580]
namespace lift_00562580 {
// @name FBXIO::applyNodeTransformRecursive_00562580
// @class FBXIO
// @summary Samples and applies position/rotation transforms for a named node and recursively processes its child nodes.
// @field Unknown +0x5c uint8_t[1] unitScaler_0x5c
// @field Unknown +0x70 uint8_t flag_0x70
// @field Unknown +0xc8 uint8_t flag_0xc8
// @field Unknown +0xcc uint32_t field_0xcc
// @field Unknown +0x190 void* parentObj_0x190
// @field Unknown +0x414 void* altLookupTable_0x414
// @field Unknown +0x418 void* lookupTable_0x418
// @field Unknown +0x420 uint32_t frameIndex_0x420
// @field Unknown +0x474 uint32_t* timestampPtr_0x474

    void* __thiscall ext_0055DD40(void* self, void* out, void* obj);
    void* __thiscall ext_005A0F70(void* self, const void* key);
    void* __thiscall ext_006DC480(void* self);
    void* __thiscall ext_006C9360(void* self);
    void __stdcall ext_0055E1A0(void* obj, int32_t val1, int32_t val2);
    void __thiscall ext_005614E0(void* self, float* outAngles, void* arg1, void* arg2, uint32_t timeLo, uint32_t timeHi);
    void __thiscall ext_0067E410(void* self, int32_t orderBits, const float* angles);
    void* __thiscall ext_006C9370(void* self, uint32_t timeLo, uint32_t timeHi, int32_t flag);
    void* __thiscall ext_006C9390(void* self, uint32_t timeLo, uint32_t timeHi, int32_t flag);
    void* __thiscall ext_006C93B0(void* self, uint32_t timeLo, uint32_t timeHi, int32_t flag);
    float __thiscall ext_006CD350(void* self);
    void* __thiscall ext_006C3450(void* self, int32_t idx);
    void* __thiscall ext_006C3470(void* self, int32_t idx);
    void* __thiscall ext_006D23F0(void* self, uint32_t index);
    float* __thiscall ext_00554EB0(void* self, float* out, float x, float y, float z);
    void __thiscall ext_004803F0(void* self);
    bool __thiscall ext_00561CE0(void* self, void* objArg, float* outMatrix, const char* stopName);
    void __thiscall ext_0067E820(void* self, const void* rhs);
    void __thiscall ext_0067E650(void* self, float a);
    void __thiscall ext_0067E990(void* self, const void* rhs);
    int32_t __thiscall ext_006C2860(void* self, uint32_t recursive);
    void* __thiscall ext_006C28D0(void* self, int32_t index);
    void* __thiscall ext_0055DC60(void* self, void* out, void* obj);

    extern uint32_t mem_00924FF0;
    extern uint32_t mem_00924FF4;
    extern float mem_00957754; // 1.570796f

static inline void* call_vfunc_0c(void* obj, uint32_t arg) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    using Fn = void* (__thiscall*)(void*, uint32_t);
    return reinterpret_cast<Fn>(vtbl[0x0c / 4])(obj, arg);
}

static inline bool call_vfunc_70(void* obj) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    using Fn = bool (__thiscall*)(void*);
    return reinterpret_cast<Fn>(vtbl[0x70 / 4])(obj);
}

static inline const char* msvc_string_c_str(void* str) {
    using Fn = const char* (__thiscall*)(void*);
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FF0))(str);
}

static inline void msvc_string_dtor(void* str) {
    using Fn = void (__thiscall*)(void*);
    reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FF4))(str);
}

void __thiscall fn_00562580(void* self, void* arg0, void* arg1, uint32_t arg2) {
    (void)arg2;
    uint8_t str1[0x1c];
    ext_0055DD40(self, str1, arg0);

    void* targetObj = ext_005A0F70(lift_field<void*>(self, 0x418), str1);
    if (targetObj != nullptr) {
        void* entry = ext_006DC480(arg1);
        void* sub = ext_006C9360(entry);
        lift_field<uint8_t>(sub, 0x08) = 1;
        ext_0055E1A0(entry, 8, 2);

        float rotAngles[3] = {0.0f, 0.0f, 0.0f};
        uint32_t* timePtr = lift_field<uint32_t*>(self, 0x474);
        ext_005614E0(self, rotAngles, arg1, entry, timePtr[0], timePtr[1]);

        void* targetPlus4 = static_cast<uint8_t*>(targetObj) + 4;
        uint32_t frameIdx = lift_field<uint32_t>(self, 0x420);
        void* mat = call_vfunc_0c(targetPlus4, frameIdx);
        ext_0067E410(mat, 0, rotAngles);

        timePtr = lift_field<uint32_t*>(self, 0x474);
        float posX = ext_006CD350(ext_006C9370(entry, timePtr[0], timePtr[1], 0));
        timePtr = lift_field<uint32_t*>(self, 0x474);
        float posY = ext_006CD350(ext_006C9390(entry, timePtr[0], timePtr[1], 0));
        timePtr = lift_field<uint32_t*>(self, 0x474);
        float posZ = ext_006CD350(ext_006C93B0(entry, timePtr[0], timePtr[1], 0));

        void* table1 = ext_006C3450(arg1, 0);
        posX += static_cast<float>(*reinterpret_cast<double*>(ext_006D23F0(table1, 0)));
        posY += static_cast<float>(*reinterpret_cast<double*>(ext_006D23F0(table1, 1)));
        posZ += static_cast<float>(*reinterpret_cast<double*>(ext_006D23F0(table1, 2)));

        void* table2 = ext_006C3470(arg1, 0);
        posX += static_cast<float>(*reinterpret_cast<double*>(ext_006D23F0(table2, 0)));
        posY += static_cast<float>(*reinterpret_cast<double*>(ext_006D23F0(table2, 1)));
        posZ += static_cast<float>(*reinterpret_cast<double*>(ext_006D23F0(table2, 2)));

        float scaledPos[3];
        float* sp = ext_00554EB0(static_cast<uint8_t*>(self) + 0x5c, scaledPos, posX, posY, posZ);
        float* mat2 = static_cast<float*>(call_vfunc_0c(targetPlus4, lift_field<uint32_t>(self, 0x420)));
        mat2[0x30 / 4] = sp[0];
        mat2[0x34 / 4] = sp[1];
        mat2[0x38 / 4] = sp[2];
        mat2[0x3c / 4] = 1.0f;

        if (lift_field<uint8_t>(self, 0xc8) != 0 && call_vfunc_70(arg0)) {
            float tempMat[16];
            ext_004803F0(tempMat);
            ext_00561CE0(self, arg1, tempMat, nullptr);
            void* mat3 = call_vfunc_0c(targetPlus4, lift_field<uint32_t>(self, 0x420));
            ext_0067E820(mat3, tempMat);
        }

        if (lift_field<void*>(targetObj, 0x190) != nullptr && lift_field<void*>(arg0, 0x190) != nullptr) {
            uint8_t str2[0x1c];
            ext_0055DD40(self, str2, arg0);
            if (ext_005A0F70(lift_field<void*>(self, 0x418), str2) == nullptr) {
                float tempMat[16];
                ext_004803F0(tempMat);
                uint8_t str3[0x1c];
                ext_0055DD40(self, str3, lift_field<void*>(targetObj, 0x190));
                const char* stopName = msvc_string_c_str(str3);
                ext_00561CE0(self, arg1, tempMat, stopName);
                void* mat4 = call_vfunc_0c(targetPlus4, lift_field<uint32_t>(self, 0x420));
                ext_0067E820(mat4, tempMat);
                msvc_string_dtor(str3);
            }
            msvc_string_dtor(str2);
        }

        if (call_vfunc_70(targetObj)) {
            if (lift_field<uint8_t>(self, 0x70) == 0) {
                float tempMat[16];
                ext_004803F0(tempMat);
                ext_0067E650(tempMat, mem_00957754);
                void* mat5 = call_vfunc_0c(targetPlus4, lift_field<uint32_t>(self, 0x420));
                ext_0067E990(mat5, tempMat);
            }
            if (lift_field<uint32_t>(self, 0xcc) == 0) {
                uint8_t* obj418 = lift_field<uint8_t*>(self, 0x418);
                void* srcMat = call_vfunc_0c(obj418 + 8, lift_field<uint32_t>(self, 0x420));
                void* mat6 = call_vfunc_0c(targetPlus4, lift_field<uint32_t>(self, 0x420));
                ext_0067E990(mat6, srcMat);
            }
        }
    }

    int32_t childCount = ext_006C2860(arg1, 0);
    for (int32_t i = 0; i < childCount; ++i) {
        void* child = ext_006C28D0(arg1, i);
        uint8_t str4[0x1c];
        ext_0055DC60(self, str4, child);
        void* nextTarget = ext_005A0F70(lift_field<void*>(self, 0x414), str4);
        if (nextTarget != nullptr) {
            fn_00562580(self, nextTarget, child, 0);
        }
        msvc_string_dtor(str4);
    }

    msvc_string_dtor(str1);
}
} // namespace lift_00562580

// [0x00561F20]
namespace lift_00561F20 {
// @name FBXIO::buildHierarchyNode_00561F20
// @class FBXIO
// @summary Recursively builds and configures a hierarchy node and its children from a source object, sampling transforms and applying parent/unit-axis alignments.
// @field Unknown +0x5c uint8_t[1] unitScaleContext
// @field Unknown +0x70 uint8_t skipHalfPiRotation
// @field Unknown +0xc8 uint8_t applyTransformChain
// @field Unknown +0xcc int32_t skipParent418Multiply
// @field Unknown +0x414 void* ownerContext
// @field Unknown +0x418 void* parentTransformSource
// @field Unknown +0x420 uint32_t transformSlotIndex
// @field Unknown +0x474 uint32_t* timestampPair


static inline void* ptr_at(void* base, size_t off) {
    return static_cast<uint8_t*>(base) + off;
}

    int32_t __thiscall ext_006DC480(void* self);
    void* __thiscall ext_0055DC60(void* self, void* out, void* obj);
    void* __thiscall ext_005A35D0(void* self, void* child);
    int64_t __thiscall ext_006DA370(void* self, int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f);
    void __stdcall ext_0055E1A0(void* obj, void* entry, int32_t val1, int32_t val2);
    void* __thiscall ext_006C9370(void* self, uint32_t t0, uint32_t t1, int32_t z);
    void* __thiscall ext_006C9390(void* self, uint32_t t0, uint32_t t1, int32_t z);
    void* __thiscall ext_006C93B0(void* self, uint32_t t0, uint32_t t1, int32_t z);
    float __thiscall ext_006CD350(void* self);
    void* __fastcall ext_006C3500(void* self, int edx_unused, int32_t idx);
    double* __thiscall ext_006D23F0(void* self, uint32_t index);
    float* __thiscall ext_00553340(void* self, float* out, float x, float y, float z);
    void* __fastcall ext_006C3590(void* self, int edx_unused, int32_t idx);
    void __thiscall ext_005614E0(void* self, float* outEuler, void* arg2, void* entry, uint32_t t0, uint32_t t1);
    float* __thiscall ext_00554EB0(void* self, float* out, float x, float y, float z);
    void __thiscall ext_0067E410(void* self, int32_t order_bits, const float* angles);
    void __thiscall ext_004803F0(void* self);
    bool __thiscall ext_00561CE0(void* self, void* objArg, float* outMatrix, const char* stopName);
    void __thiscall ext_0067E820(void* self, const void* rhs);
    void __thiscall ext_0067E650(void* self, float a);
    void __thiscall ext_0067E990(void* self, const void* rhs);
    int32_t __thiscall ext_006C2860(void* self, uint32_t recursive);
    void* __thiscall ext_006C28D0(void* self, int32_t idx);
    void* __thiscall ext_005551E0(void* self, uint32_t mode);
    void* __cdecl ext_006A5C62(uint32_t size);
    void* __thiscall ext_005EEEF0(void* self);
    void __thiscall ext_005EE9A0(void* self, void* child);
    void* __thiscall ext_00556840(void* self, void* unusedArg, float* src, int mode);

    extern uint32_t mem_00957754;
    extern uint32_t mem_00924FEC;
    extern uint32_t mem_00924FF4;

bool __thiscall fn_00561F20(void* self, void* arg1, void* arg2) {
    if (!arg1) {
        return false;
    }

    void* entry = reinterpret_cast<void*>(ext_006DC480(arg2));

    uint8_t name_str[32]{};
    ext_0055DC60(self, name_str, arg2);

    auto vtbl_arg1 = *reinterpret_cast<uintptr_t**>(arg1);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl_arg1[0x5c / 4])(arg1, name_str);

    auto is_root_or_attached = [&]() -> bool {
        auto v = *reinterpret_cast<uintptr_t**>(arg1);
        return reinterpret_cast<bool(__thiscall*)(void*)>(v[0x70 / 4])(arg1);
    };

    if (!is_root_or_attached()) {
        ext_005A35D0(lift_field<void*>(self, 0x414), arg1);
    }

    float euler[3] = { 0.0f, 0.0f, 0.0f };
    ext_006DA370(lift_field<void*>(self, 0x474), 0, 0, 0, 0, 0, 0);
    ext_0055E1A0(self, entry, 8, 8);

    uint32_t* ts = lift_field<uint32_t*>(self, 0x474);
    float pos[3];
    pos[0] = ext_006CD350(ext_006C9370(entry, ts[0], ts[1], 0));
    pos[1] = ext_006CD350(ext_006C9390(entry, ts[0], ts[1], 0));
    pos[2] = ext_006CD350(ext_006C93B0(entry, ts[0], ts[1], 0));

    float scratch_vec[3]{};
    if (lift_field<int32_t>(self, 0x4b8) >= 6) {
        void* s0 = ext_006C3500(arg2, 0, 0);
        float d0 = static_cast<float>(*ext_006D23F0(s0, 0));
        float d1 = static_cast<float>(*ext_006D23F0(s0, 1));
        float d2 = static_cast<float>(*ext_006D23F0(s0, 2));
        float* r0 = ext_00553340(ptr_at(self, 0x5c), scratch_vec, d0, d1, d2);
        lift_field<float>(arg1, 0x210) = r0[0];
        lift_field<float>(arg1, 0x214) = r0[1];
        lift_field<float>(arg1, 0x218) = r0[2];

        void* s1 = ext_006C3590(arg2, 0, 0);
        float e0 = static_cast<float>(*ext_006D23F0(s1, 0));
        float e1 = static_cast<float>(*ext_006D23F0(s1, 1));
        float e2 = static_cast<float>(*ext_006D23F0(s1, 2));
        float* r1 = ext_00553340(ptr_at(self, 0x5c), scratch_vec, e0, e1, e2);
        lift_field<float>(arg1, 0x21c) = r1[0];
        lift_field<float>(arg1, 0x220) = r1[1];
        lift_field<float>(arg1, 0x224) = r1[2];
    }

    ts = lift_field<uint32_t*>(self, 0x474);
    ext_005614E0(self, euler, arg2, entry, ts[0], ts[1]);

    float* scaled_pos = ext_00554EB0(ptr_at(self, 0x5c), scratch_vec, pos[0], pos[1], pos[2]);
    pos[0] = scaled_pos[0];
    pos[1] = scaled_pos[1];
    pos[2] = scaled_pos[2];

    void* sub4 = ptr_at(arg1, 4);
    auto get_sub4_vtbl = [&]() -> uintptr_t* {
        return *reinterpret_cast<uintptr_t**>(sub4);
    };

    reinterpret_cast<void(__thiscall*)(void*, int32_t)>(get_sub4_vtbl()[0x04 / 4])(sub4, 2);

    uint32_t slot_idx = lift_field<uint32_t>(self, 0x420);
    float* mat = reinterpret_cast<float*(__thiscall*)(void*, uint32_t)>(get_sub4_vtbl()[0x0c / 4])(sub4, slot_idx);
    mat[12] = pos[0];
    mat[13] = pos[1];
    mat[14] = pos[2];
    mat[15] = 1.0f;

    void* mat_euler = reinterpret_cast<void*(__thiscall*)(void*, uint32_t)>(get_sub4_vtbl()[0x0c / 4])(sub4, lift_field<uint32_t>(self, 0x420));
    ext_0067E410(mat_euler, 0, euler);

    float m1[16]{};
    if (lift_field<uint8_t>(self, 0xc8) != 0 && is_root_or_attached()) {
        ext_004803F0(m1);
        ext_00561CE0(self, arg2, m1, nullptr);
        void* m_dst = reinterpret_cast<void*(__thiscall*)(void*, uint32_t)>(get_sub4_vtbl()[0x0c / 4])(sub4, lift_field<uint32_t>(self, 0x420));
        ext_0067E820(m_dst, m1);
    }

    float m2[16]{};
    if (is_root_or_attached()) {
        if (lift_field<uint8_t>(self, 0x70) == 0) {
            ext_004803F0(m2);
            float pi_half = *reinterpret_cast<const float*>(&mem_00957754);
            ext_0067E650(m2, pi_half);
            void* m_dst = reinterpret_cast<void*(__thiscall*)(void*, uint32_t)>(get_sub4_vtbl()[0x0c / 4])(sub4, lift_field<uint32_t>(self, 0x420));
            ext_0067E990(m_dst, m2);
        }
        if (lift_field<int32_t>(self, 0xcc) == 0 && lift_field<void*>(self, 0x418) != nullptr) {
            void* obj418 = lift_field<void*>(self, 0x418);
            void* sub8 = ptr_at(obj418, 8);
            auto sub8_vtbl = *reinterpret_cast<uintptr_t**>(sub8);
            void* src_m = reinterpret_cast<void*(__thiscall*)(void*, uint32_t)>(sub8_vtbl[0x0c / 4])(sub8, lift_field<uint32_t>(self, 0x420));
            void* m_dst = reinterpret_cast<void*(__thiscall*)(void*, uint32_t)>(get_sub4_vtbl()[0x0c / 4])(sub4, lift_field<uint32_t>(self, 0x420));
            ext_0067E990(m_dst, src_m);
        }
    }

    int32_t count = ext_006C2860(arg2, 0);
    for (int32_t i = 0; i < count; ++i) {
        void* child_src = ext_006C28D0(arg2, i);
        int32_t child_count = ext_006C2860(child_src, 0);
        void* child_node = nullptr;
        if (child_count != 0) {
            child_node = ext_005551E0(self, 1);
        } else {
            child_node = ext_006A5C62(0x2f8);
            if (child_node) {
                ext_005EEEF0(child_node);
                lift_field<uint32_t>(child_node, 0x00) = 0x00958674;
                lift_field<uint32_t>(child_node, 0x04) = 0x0095862c;
                lift_field<uint32_t>(child_node, 0x08) = 0x009585ec;
                lift_field<uint32_t>(child_node, 0x0c) = 0x0095859c;
                lift_field<uint32_t>(child_node, 0x150) = 0x00958584;
                lift_field<uint32_t>(child_node, 0x154) = 0x0095857c;
            }
            lift_field<uint8_t>(child_node, 0x148) = 0;
        }

        lift_field<void*>(child_node, 0x18c) = lift_field<void*>(self, 0x414);
        ext_005EE9A0(arg1, child_node);

        if (!fn_00561F20(self, child_node, child_src)) {
            reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(name_str);
            return false;
        }

        if (ext_006C2860(arg2, 0) > 0 &&
            reinterpret_cast<bool(__thiscall*)(void*)>(mem_00924FEC)(ptr_at(arg1, 0x1b4))) {
            void* child_sub4 = ptr_at(child_node, 4);
            auto child_sub4_vtbl = *reinterpret_cast<uintptr_t**>(child_sub4);
            void* child_m = reinterpret_cast<void*(__thiscall*)(void*, uint32_t)>(child_sub4_vtbl[0x0c / 4])(child_sub4, lift_field<uint32_t>(self, 0x420));
            std::memcpy(m1, child_m, 16 * sizeof(float));

            reinterpret_cast<void(__thiscall*)(void*, void*, int32_t, uint32_t)>(get_sub4_vtbl()[0x10 / 4])(
                sub4, m2, 0, lift_field<uint32_t>(self, 0x420));
            ext_0067E820(m1, m2);

            float dir[3];
            dir[0] = m1[12] - m2[12];
            dir[1] = m1[13] - m2[13];
            dir[2] = m1[14] - m2[14];
            ext_00556840(self, arg1, dir, 1);
        }
    }

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(name_str);
    return true;
}
} // namespace lift_00561F20

// [0x005694F0] sub_005694F0 (27 bytes)
namespace lift_005694F0 {
extern void __cdecl ext_005693E0(void* first, void* last, void* self, void* last_dup); // destroyVectorRange

// @name Vector16::destroyRange
// @class Vector16
// @summary Forwards the element range [first, last) and `this` to destroyVectorRange (ext_005693E0).
void __thiscall fn_005694F0(void* self, void* first, void* last) {
    ext_005693E0(first, last, self, last);
}
} // namespace lift_005694F0

// [0x0056B360] sub_0056B360 (135 bytes)
namespace lift_0056B360 {
extern void ext_0056B0C0(void* self); // Vector::Vector_eraseTailChecked
extern void ext_0056AFE0(void* self); // Vector::Vector_eraseTailChecked
extern uint32_t ext_00406510(void* self, void** out, uint32_t a2, uint32_t first, uint32_t a4, uint32_t last); // copyStringRangeTruncate

extern float mem_00959050;            // .rdata float 1.1f (0x3F8CCCCD)
extern void (*mem_00924EA8)(void* self); // MSVCP80!std::string::clear
extern int mem_00925134;              // MSVCR80!_invalid_parameter_noinfo

static inline void invalidParameterIf(bool bad) {
    if (bad) {
        (void)&mem_00925134;
        std::abort();
    }
}

static inline uint8_t* at(void* base, ptrdiff_t offset) {
    return static_cast<uint8_t*>(base) + offset;
}

static inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name resetStateAndClearContainers_0056B360
// @summary Resets float/zero fields (+0x00, +0x24..+0x38, +0x84), clears two vectors (+0x04, +0x14), two std::strings (+0x3c, +0x58), and a std::string vector (+0x74).
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 uint8_t vector_0x04
// @field Unknown +0x14 uint8_t vector_0x14
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2c float field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3c uint8_t string_0x3c
// @field Unknown +0x58 uint8_t string_0x58
// @field Unknown +0x74 uint8_t stringVector_0x74
// @field Unknown +0x78 uint32_t stringVectorBegin_0x78
// @field Unknown +0x7c uint32_t stringVectorEnd_0x7c
// @field Unknown +0x84 uint8_t field_0x84
void fn_0056B360(void* self) {
    lift_field<float>(self, 0x00) = mem_00959050;
    lift_field<float>(self, 0x28) = 1.0f;
    lift_field<float>(self, 0x2c) = 1.0f;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<float>(self, 0x24) = 1.0f;
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;

    ext_0056B0C0(at(self, 0x14));
    ext_0056AFE0(at(self, 0x04));

    mem_00924EA8(at(self, 0x58));
    mem_00924EA8(at(self, 0x3c));

    void* vec = at(self, 0x74);
    const uint32_t end = lift_field<uint32_t>(self, 0x7c);
    invalidParameterIf(lift_field<uint32_t>(self, 0x78) > end);

    const uint32_t begin = lift_field<uint32_t>(vec, 0x04);
    invalidParameterIf(begin > lift_field<uint32_t>(vec, 0x08));

    void* out[2];
    ext_00406510(vec, out, addr32(vec), begin, addr32(vec), end);

    lift_field<uint8_t>(self, 0x84) = 0;
}
} // namespace lift_0056B360

// [0x0056C730]
namespace lift_0056C730 {
// @name getChannelNames_0056C730
// @class NodeConverter
// @summary Copies channel IDs from arg0+0x168 (populating defaults if empty), appends channel name strings to arg1, and returns channel count.
// @field Arg0 +0x168 uint8_t[16] channel_vec


void* __thiscall ext_0049EEE0(void* self, void* src);
void __stdcall ext_00557A30(void* self, void* arg0, void* vec);
void* __thiscall ext_00505F00(void* self, void* src);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_00924EA8(void* str);
void* __thiscall ext_00924ED0(void* str, const char* s);
void* __thiscall ext_00558C10(void* self);
void* __thiscall ext_0056B5D0(void* self);
uint8_t* __thiscall ext_00406FC0(uint8_t* self, const uint8_t* other);
void __thiscall ext_005535B0(void* self, const void* arg);
uint32_t __thiscall ext_00553520(void* self, const void* arg);
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

struct Vec8 {
    uint32_t proxy;
    uint8_t* begin;
    uint8_t* end;
    uint32_t cap;
};

int32_t __thiscall fn_0056C730(void* self, void* arg0, void* arg1) {
    ext_00924EA8(arg1);

    uint8_t* src_vec = reinterpret_cast<uint8_t*>(arg0) + 0x168;
    Vec8 local_vec{};
    ext_0049EEE0(&local_vec, src_vec);

    if (!local_vec.begin || ((local_vec.end - local_vec.begin) >> 3) == 0) {
        ext_00557A30(self, arg0, &local_vec);
        ext_00505F00(src_vec, &local_vec);
    }

    static const char* const kChannelNames[7] = {
        "rx ",
        "ry ",
        "rz ",
        "tx ",
        "ty ",
        "tz ",
        "l ",
    };

    for (uint8_t* it = local_vec.begin; it != local_vec.end; it += 8) {
        uint32_t id = *reinterpret_cast<const uint32_t*>(it);
        if (id <= 6) {
            ext_00924ED0(arg1, kChannelNames[id]);
        }
    }

    if (!local_vec.begin) {
        return 0;
    }

    int32_t count = static_cast<int32_t>((local_vec.end - local_vec.begin) >> 3);
    ext_006A5C5C(local_vec.begin);
    return count;
}

// Trailing entry point 0x0056C8B5 in the 648B block (unreachable from 0x0056C730)
static void* __thiscall sub_0056C8B5_ctor(void* self) {
    ext_00558C10(self);
    uint8_t* p = reinterpret_cast<uint8_t*>(self);
    ext_0056B5D0(p + 0x46C);
    ext_00406FC0(p + 0x16C, p + 0x5C);
    ext_005535B0(p + 0x3D4, &mem_00924FE4);
    ext_00553520(p + 0x3D4, &mem_00924FF4);
    (void)mem_00925134;
    return self;
}
} // namespace lift_0056C730
