// Translated C++20 unit: src/translated/classes/NewCharacterDialog.cpp
#include "lift_compat.h"
#include <cstdint>
#include <string>

namespace lift_0040B780 {
extern void ext_0040A940(void* self); // CharacterDialog::vfunc_91
extern void ext_0040F230(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // setRectAndInvalidate
extern uint32_t mem_0093A0C8; // "MOV"
extern uint32_t mem_0093A0D0;
extern uint32_t mem_0093A0CC;

// @name NewCharacterDialog::vfunc_91
// @class NewCharacterDialog
// @summary Calls the base-class vfunc_91, then forwards three constants to a sub-object at this+0x49C.
// @field NewCharacterDialog +0x49C uint8_t field_0x49C
void fn_0040B780(void* self) {
    ext_0040A940(self);

    const uint32_t s = mem_0093A0C8;   // .rdata "MOV" pointer
    const uint32_t c = mem_0093A0D0;   // 0x007F7F7F
    const uint32_t w = mem_0093A0CC;   // 0x00FFFFFF

    void* sub = reinterpret_cast<uint8_t*>(self) + 0x49C;
    ext_0040F230(sub, w, s, c, s);
}
} // namespace lift_0040B780

// [0x0040E040] NewCharacterDialog::vfunc_84 (61 bytes)
namespace lift_0040E040 {
// Known callee 0x0040DA50: CharacterDialog::vfunc_84 (Runs the dialog's MFC thunk, notify/clear helper, and two virtual hooks (slots 89 and 91), then returns 0.)
extern int __fastcall ext_0040DA50(void* self); // CharacterDialog::vfunc_84
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void __thiscall ext_006A5F50(void* self, const char* arg); // thunk_MFC80_ord_6067
// Known callee 0x0040B7B0: NewCharacterDialog::configureSubobjects (Calls vtable slot +0x144 on two embedded subobjects, then applies four helper calls with rdata constants to each subobject.)
extern void __fastcall ext_0040B7B0(void* self); // NewCharacterDialog::configureSubobjects
// Known callee 0x0040AE10: sub_0040AE10 (This-adjustor thunk: adjusts `this` by +0x84 and tail-calls thunk_MFC80_ord_5833.)
extern void __fastcall ext_0040AE10(void* self); // thisAdjustor_0x84_thunk_MFC80_ord_5833
// IAT slot 0x00924FF0: MSVCP80 std::string::c_str (thiscall, this in ecx).
extern uintptr_t mem_00924FF0;
// Global std::string object at 0x00AC88F4 (passed as `this` to c_str).
extern char mem_00AC88F4;

// @name NewCharacterDialog::vfunc_84
// @class NewCharacterDialog
// @summary Calls CharacterDialog::vfunc_84, forwards the global string's c_str() to an MFC80 thunk, runs the configureSubobjects and this-adjustor helpers, invokes vtable slot 0x168, and returns the base result.
// @field NewCharacterDialog +0x00 void* vtable
int fn_0040E040(void* self) {
    int result = ext_0040DA50(self);

    using CStrFn = const char* (__thiscall*)(void*);
    const char* text = reinterpret_cast<CStrFn>(mem_00924FF0)(&mem_00AC88F4);

    ext_006A5F50(self, text);
    ext_0040B7B0(self);

    void** vtbl = *reinterpret_cast<void***>(self);
    using VSlotFn = void (__thiscall*)(void*);
    reinterpret_cast<VSlotFn>(vtbl[0x168 / sizeof(void*)])(self);

    ext_0040AE10(self);
    return result;
}
} // namespace lift_0040E040

// [0x0040E800]
namespace lift_0040E800 {
extern void __thiscall ext_0040DAB0(void* self); // ListBox::addDefaultItems
extern void __thiscall ext_0040E780(uintptr_t self); // ListBox::addDefaultItems
extern void __thiscall ext_0040E7C0(uintptr_t self); // ListBox::addDefaultItems

// @name NewCharacterDialog::vfunc_89
// @class NewCharacterDialog
// @summary Initializes list box items by calling three helper routines in sequence.
void __thiscall fn_0040E800(void* self) {
    ext_0040DAB0(self);
    ext_0040E780(reinterpret_cast<uintptr_t>(self));
    ext_0040E7C0(reinterpret_cast<uintptr_t>(self));
}
} // namespace lift_0040E800

// [0x0040D290]
namespace lift_0040D290 {
// @name NewCharacterDialog::vfunc_90
// @class NewCharacterDialog
// @summary Updates dialog control enabled states and list box selection based on child state, selected asset existence, and file validity.
// @field NewCharacterDialog +0x84 void* field_0x84
// @field NewCharacterDialog +0xA4 void* field_0xA4
// @field NewCharacterDialog +0xE8 void* field_0xE8
// @field NewCharacterDialog +0x13C void* field_0x13C
// @field NewCharacterDialog +0x1B0 void* field_0x1B0
// @field NewCharacterDialog +0x340 void* field_0x340
// @field NewCharacterDialog +0x360 void* field_0x360
// @field NewCharacterDialog +0x428 void* field_0x428
// @field NewCharacterDialog +0x49C uint8_t field_0x49C

extern void ext_0040CAA0(void* self); // CharacterDialog::vfunc_90
extern bool ext_0040B860(void* self); // callChildSlot148NonZero
extern void ext_006A5FDA(void* self, int enable); // thunk_MFC80_ord_2164
extern void* ext_0040C6F0(void* self, void* out); // getSelectedListBoxText_0040C6F0
extern uint8_t ext_0040B010(void* self, const void* arg0, int arg1); // checkAssetFileExists
extern bool ext_0040B880(void* self); // callChildSlot148NonZero
extern uint8_t ext_0040C380(void* self); // ListBoxSelectionCheck_0040C380
extern int ext_006629B0(void* self); // fileExistsFromString

extern uintptr_t mem_00925694; // USER32!SendMessageA
extern uintptr_t mem_00AC85AC; // global std::string
extern uintptr_t mem_00924FC4; // MSVCP80!std::operator==
extern uintptr_t mem_00924FF4; // MSVCP80!std::string::~string

static inline intptr_t call_send_message_a(void* hwnd, uint32_t msg, uintptr_t wp, intptr_t lp) {
    using fn_t = intptr_t(__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    return reinterpret_cast<fn_t>(mem_00925694)(hwnd, msg, wp, lp);
}

static inline void* offset_ptr(void* base, ptrdiff_t offset) {
    return static_cast<uint8_t*>(base) + offset;
}

void fn_0040D290(void* self) {
    ext_0040CAA0(self);

    bool hasChild = ext_0040B860(self);
    int childEnable = hasChild ? 1 : 0;

    ext_006A5FDA(offset_ptr(self, 0x84), childEnable);
    ext_006A5FDA(offset_ptr(self, 0xE8), childEnable);
    ext_006A5FDA(offset_ptr(self, 0x13C), childEnable);

    void* hwndList = lift_field<void*>(self, 0xA4);
    if (!hasChild) {
        call_send_message_a(hwndList, 0x186, static_cast<uintptr_t>(-1), 0);
    } else {
        if (call_send_message_a(hwndList, 0x188, 0, 0) == -1) {
            if (call_send_message_a(hwndList, 0x18B, 0, 0) >= 2) {
                call_send_message_a(hwndList, 0x186, 1, 0);
            }
        }
    }

    std::string selText;
    ext_0040C6F0(self, &selText);

    using eq_fn_t = bool(__cdecl*)(const std::string*, const std::string*);
    bool isDefault = reinterpret_cast<eq_fn_t>(mem_00924FC4)(
        &selText, reinterpret_cast<const std::string*>(&mem_00AC85AC));

    bool exists1 = ext_0040B010(self, &selText, 1) != 0;
    bool missing0 = exists1 && (ext_0040B010(self, &selText, 0) == 0);
    bool canUse = !isDefault && !missing0;

    ext_006A5FDA(offset_ptr(self, 0x428), canUse ? 1 : 0);

    bool ok = canUse && ext_0040B880(self);
    int okEnable = ok ? 1 : 0;
    ext_006A5FDA(offset_ptr(self, 0x360), okEnable);
    ext_006A5FDA(offset_ptr(self, 0x49C), okEnable);

    bool listOk = ext_0040C380(self) != 0;
    uint8_t fileOk = static_cast<uint8_t>(ext_006629B0(offset_ptr(self, 0x340)));

    int finalEnable = 0;
    if (hasChild) {
        if (ok) {
            finalEnable = (listOk && fileOk != 0) ? 1 : 0;
        } else {
            finalEnable = listOk ? 1 : 0;
        }
    } else {
        if (ok) {
            finalEnable = static_cast<int>(fileOk);
        } else {
            finalEnable = 0;
        }
    }

    ext_006A5FDA(offset_ptr(self, 0x1B0), finalEnable);
    (void)mem_00924FF4;
}
} // namespace lift_0040D290

// [0x0040E5C0]
namespace lift_0040E5C0 {
// @name NewCharacterDialog::vfunc_86
// @class NewCharacterDialog
// @summary Updates character dialog path fields by checking asset existence or extracting the filename from field_0x340.
// @field NewCharacterDialog +0x2B4 void* field_0x2B4
// @field NewCharacterDialog +0x2D0 void* field_0x2D0
// @field NewCharacterDialog +0x2EC void* field_0x2EC
// @field NewCharacterDialog +0x308 void* field_0x308
// @field NewCharacterDialog +0x324 void* field_0x324
// @field NewCharacterDialog +0x340 void* field_0x340


extern void __thiscall ext_0040E2F0(void* self); // CharacterDialog::vfunc_86
extern uint8_t __thiscall ext_0040B860(void* self); // callChildSlot148NonZero
extern uint8_t __thiscall ext_0040B010(void* self, const void* arg0, int arg1); // checkAssetFileExists
extern uint8_t __thiscall ext_0040B880(void* self); // callChildSlot148NonZero
extern void* ext_006639E0(void* out_str, const char* path); // getFileName

extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;

void __thiscall fn_0040E5C0(void* self) {
    ext_0040E2F0(self);

    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    using AssignCStrFn = void* (__thiscall*)(void*, const char*);

    if (ext_0040B860(self) != 0) {
        void* field_2b4 = base + 0x2B4;
        if (ext_0040B010(self, field_2b4, 1) != 0 &&
            ext_0040B010(self, field_2b4, 0) == 0) {
            const char* default_str = "";
            auto assign_cstr = reinterpret_cast<AssignCStrFn>(static_cast<uintptr_t>(mem_00924FD4));
            assign_cstr(base + 0x2D0, default_str);
            assign_cstr(base + 0x2EC, default_str);
            return;
        }
    }

    if (ext_0040B880(self) != 0) {
        using CStrFn = const char* (__thiscall*)(void*);
        using AssignStrFn = void* (__thiscall*)(void*, const void*);
        using DtorFn = void (__thiscall*)(void*);

        void* field_340 = base + 0x340;
        const char* path = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0))(field_340);

        uint8_t tmp_str[32];
        void* filename = ext_006639E0(tmp_str, path);

        auto assign_str = reinterpret_cast<AssignStrFn>(static_cast<uintptr_t>(mem_00924FDC));
        assign_str(base + 0x308, filename);

        reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp_str);
        assign_str(base + 0x324, field_340);
    }
}
} // namespace lift_0040E5C0
