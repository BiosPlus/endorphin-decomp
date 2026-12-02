// Lifted C++ translation unit: lifted/classes/RigEditorAddRenameDialog.cpp
#include "lift_compat.h"
#include <cstdint>
#include <cstring>
#include <new>
#include <string>
#include <bit>
#include <istream>
#include <exception>
#include <cstddef>
#include <stdexcept>
#include <iostream>
#include <streambuf>
#include <cstdio>
#include <memory>
#include <cmath>

// [0x0044FE30] RigEditorAddRenameDialog::vfunc_89 (214 bytes)
namespace lift_0044FE30 {
// @name RigEditorAddRenameDialog::vfunc_89
// @class RigEditorAddRenameDialog
// @summary Auto-lifted identical-shape clone of 0x0040CCC0 (descriptiveName_0040CCC0).
// @field RigEditorAddRenameDialog +0x78 uint32_t field_0x78
// @field RigEditorAddRenameDialog +0x80 uint32_t field_0x80
namespace lift_0040CCC0 {
// Known callee 0x006A6010: thunk_MFC80_ord_5731 (IAT jump thunk forwarding to MFC80!ord_5731.)
extern void ext_006A6010();
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void ext_006A6E9E();
extern int mem_0093A0CC;
extern int mem_0093A0C8;
extern int mem_0093A0C4;

// @name RigEditorAddRenameDialog::vfunc_89
// @class RigEditorAddRenameDialog
// @summary If p is non-null and dynamic-casts to one of three RTTI types, prime a1 (MFC80 call + two vfunc calls with "MOV") and return [self+0x7c+4]; otherwise prime a1 with "bfu" and return [self+0x74+4]. Returns 0 if the selected pointer is null.
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x80 uint32_t field_0x80
int __thiscall fn_0044FE30(void* self, void* a1, void* p, void* a3) {
    (void)a3;

    using RTDynamicCast_t = void* (*)(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);
    using Call1_t = void (*)(void* obj, int arg);
    using VCall_t = void (*)(void* obj, void* arg);

    auto rtdc = reinterpret_cast<RTDynamicCast_t>(&ext_006A6E9E);
    auto mfcCall = reinterpret_cast<Call1_t>(&ext_006A6010);

    // Typeinfo descriptors embedded in the original image.
    void* const typeSrc = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E034u));
    void* const typeA = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E4D8u));
    void* const typeB = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E474u));
    void* const typeC = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E01Cu));

    bool matched = false;
    if (p != nullptr) {
        if (rtdc(p, 0, typeSrc, typeA, 0) == nullptr) {
            if (rtdc(p, 0, typeSrc, typeB, 0) == nullptr) {
                matched = rtdc(p, 0, typeSrc, typeC, 0) != nullptr;
            } else {
                matched = true;
            }
        } else {
            matched = true;
        }
    }

    void* const obj = a1;

    void* result;
    if (matched) {
        mfcCall(obj, 1);
        void** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VCall_t>(vt[14])(obj, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_0093A0CC))));
        vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VCall_t>(vt[13])(obj, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_0093A0C8))));
        result = static_cast<char*>(self) + 0x3BC;
    } else {
        mfcCall(obj, 1);
        void** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VCall_t>(vt[14])(obj, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_0093A0CC))));
        vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VCall_t>(vt[13])(obj, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_0093A0C4))));
        result = static_cast<char*>(self) + 0x3B4;
    }

    if (result != nullptr) {
        return *reinterpret_cast<uint32_t*>(static_cast<char*>(result) + 4);
    }
    return 0;
}
} // namespace lift_0040CCC0
} // namespace lift_0044FE30
