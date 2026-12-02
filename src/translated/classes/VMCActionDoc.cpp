// Translated C++20 unit: src/translated/classes/VMCActionDoc.cpp
#include "lift_compat.h"
#include "VMCActionDoc.h"

// [0x004673A0]
namespace lift_004673A0 {
extern bool ext_004663A0(void* self); // VMCActionDoc::checkReadyOrReport_004663A0
extern void ext_006A6AA2(void); // thunk_MFC80_ord_2016
extern void ext_00467380(void* self); // callSub00437DC0WithOne

// @name VMCActionDoc::vfunc_41
// @class VMCActionDoc
// @summary Gate on ext_004663A0; if the state at +0x60 is 0 forward to the MFC thunk, if 1 run the helper and then invoke the vtable slot at +0x64 with arg 0; otherwise return false.
// @field VMCActionDoc +0x00 void** vtbl
// @field VMCActionDoc +0x60 int32_t field_0x60
bool fn_004673A0(void* self) {
    if (!ext_004663A0(self)) {
        return false;
    }

    const int32_t state = lift_field<int32_t>(self, 0x60);
    if (state == 0) {
        // Original is a tail jmp to ext_006A6AA2 with ecx = this; the thunk's
        // return value is not modeled (its prototype is void).
        ext_006A6AA2();
        return false;
    }
    if (state != 1) {
        return false;
    }

    ext_00467380(self);

    void** vtbl = lift_field<void**>(self, lifted_layout::VMCActionDoc_Fields::kOffset_vtbl);
    using SlotFn = void (*)(void*, int32_t);
    SlotFn slot = reinterpret_cast<SlotFn>(lift_field<void*>(vtbl, 0x64));
    slot(self, 0);
    return true;
}
} // namespace lift_004673A0

// [0x004666E0] VMCActionDoc::vfunc_32 (177 bytes)
namespace lift_004666E0 {
// Known callee 0x004665D0: UnknownClass::initSaveProgressDialog (Resets the subobject at +0xD8, displays a temporary "Save Progress" dialog, registers its +0x74 subobject in the global context, and cleans up the local dialog.)
extern void* __thiscall ext_004665D0(void* self); // VMCActionDoc::initSaveProgressDialog
// Known callee 0x00465F70 (52B): sub_00465F70 (self, std::string* arg)
extern void* __thiscall ext_00465F70(void* self, void* str); // dispatchMainFrameActionWithDocPath
// Known callee 0x00466360: UnknownClass::ResetSubobjectAndRelease (Clears a counter in a sub-object reached via global context +0x26C, then invokes virtual slot 1 (deleting-style, arg 1) on the owned object at +0xD8 and nulls it.)
extern void* __thiscall ext_00466360(void* self); // VMCActionDoc::ResetSubobjectAndRelease
// Known callee 0x00466050: fn_00466050 (sub_00466050) (Writes the std::string at +0x0C of the argument to std::cout followed by endl, then passes "<literal>" + that string's c_str() to thunk_MFC80_ord_1123 and destroys the temporary.)
extern void* __thiscall ext_00466050(void* self, void* arg); // VMCActionDoc::call_thunk_MFC80_ord_1123

// MSVCP80 imports (called through IAT slots)
extern void* mem_00924FE4; // std::string::string(const char*)  (__thiscall)
extern void* mem_00924FF4; // std::string::~string              (__thiscall)

// @name VMCActionDoc::vfunc_32
// @class VMCActionDoc
// @summary Runs the save-progress sequence with a std::string built from the argument, then resets state and returns TRUE; on exception resets state, reports the argument and returns FALSE.
// @field VMCActionDoc +0x00 void** vtbl
BOOL __thiscall fn_004666E0(void* self, const char* name) {
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);
    using VirtualFn = void(__thiscall*)(void*, int32_t);

    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);

    try {
        ext_004665D0(self);

        uint8_t str[0x1c];
        str_ctor(str, name);
        ext_00465F70(self, str);
        str_dtor(str);

        ext_00466360(self);

        void** vtbl = lift_field<void**>(self, lifted_layout::VMCActionDoc_Fields::kOffset_vtbl);
        auto vfn = reinterpret_cast<VirtualFn>(lift_field<void*>(vtbl, 0x64));
        vfn(self, 0);
        return TRUE;
    } catch (...) {
        // The catch-path argument at [ebp-0x18] is written by the unwinder and
        // is not recoverable from this function's disassembly; passed as null.
        void* exc_arg = nullptr;
        ext_00466360(self);
        ext_00466050(self, exc_arg);
        return FALSE;
    }
}
} // namespace lift_004666E0

// [0x00466D00] VMCActionDoc::vfunc_31 (36 bytes)
namespace lift_00466D00 {
// @name VMCActionDoc::vfunc_31
// @class VMCActionDoc
// @summary Calls MFC80!ord_4739 on (this, arg); if non-zero, forwards to sub_00466A30 and returns its result, otherwise returns 0.

extern uint32_t __thiscall ext_006A6A9C(void* self, uint32_t arg); // thunk_MFC80_ord_4739
extern uint32_t __thiscall ext_00466A30(void* self, uint32_t arg); // loadDocumentWithProgress

uint32_t __thiscall fn_00466D00(void* self, uint32_t arg) {
    if (ext_006A6A9C(self, arg) == 0) {
        return 0;
    }
    return ext_00466A30(self, arg);
}
} // namespace lift_00466D00
