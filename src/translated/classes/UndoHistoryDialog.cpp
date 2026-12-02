// Translated C++20 unit: src/translated/classes/UndoHistoryDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "UndoHistoryDialog.h"

// [0x00460FB0] UndoHistoryDialog::vfunc_0_off_78 (141 bytes)
namespace lift_00460FB0 {
// Known callee 0x00404F00: formatIntToString (Formats an integer into a stack buffer via _snprintf and constructs a std::string.)
// __cdecl: void* sub_00404F00(void* out_str, int32_t value); returns out_str.
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
// __thiscall with one stack argument (callee cleans up the argument).
// IAT slots: function pointers are read from these addresses.
extern void* mem_00924FF0; // MSVCP80 std::string::c_str   (__thiscall, returns const char*)
extern void* mem_00924FF4; // MSVCP80 std::string::~string (__thiscall)
extern void* mem_0092568C; // USER32 UpdateWindow          (__stdcall, returns BOOL)

// @name UndoHistoryDialog::vfunc_0_off_78
// @class UndoHistoryDialog
// @summary On command 0x43E, increments the counter at +0x200, formats it to a string, passes its c_str to the object at +0xB0, then calls UpdateWindow on the window at +0xD0.
// @field UndoHistoryDialog +0x200 int32_t field_0x200
// @field UndoHistoryDialog +0xB0 uint8_t field_0xb0
// @field UndoHistoryDialog +0xD0 HWND field_0xd0
void fn_00460FB0(void* self, uint32_t id) {
    using CStrFn = const char* (__thiscall*)(void* str);
    using StrDtorFn = void(__thiscall*)(void* str);
    using UpdateWindowFn = int(__stdcall*)(void* hwnd);

    if (id != 0x43E) {
        return;
    }

    int32_t& counter = lift_field<int32_t>(self, lifted_layout::UndoHistoryDialog_Fields::kOffset_field_0x200);
    counter += 1;
    int32_t value = counter;

    // Storage for the std::string constructed by formatIntToString.
    alignas(8) unsigned char strStorage[32];
    void* str = ext_00404F00(strStorage, value);

    const char* text = reinterpret_cast<CStrFn>(mem_00924FF0)(str);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0xB0, text);

    reinterpret_cast<StrDtorFn>(mem_00924FF4)(strStorage);

    void* hwnd = lift_field<void*>(self, lifted_layout::UndoHistoryDialog_Fields::kOffset_field_0xd0);
    reinterpret_cast<UpdateWindowFn>(mem_0092568C)(hwnd);
}
} // namespace lift_00460FB0

// [0x00461040] UndoHistoryDialog::vfunc_1_off_78 (147 bytes)
namespace lift_00461040 {
// Known callee 0x00404F00: formatIntToString (Formats an integer into a stack buffer via _snprintf and constructs a std::string.)
// __cdecl: void* sub_00404F00(void* out_str, int32_t value); returns out_str.
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
// __thiscall with one stack argument (callee cleans up the argument).
// IAT slots: function pointers are read from these addresses.
extern void* mem_00924FF0; // MSVCP80 std::string::c_str   (__thiscall, returns const char*)
extern void* mem_00924FF4; // MSVCP80 std::string::~string (__thiscall)
extern void* mem_0092568C; // USER32 UpdateWindow          (__stdcall, returns BOOL)

// @name UndoHistoryDialog::vfunc_1_off_78
// @class UndoHistoryDialog
// @summary On command 0x43E, if the counter at +0x200 is positive, decrements it, formats it to a string, passes its c_str to the object at +0xB0, then calls UpdateWindow on the window at +0xD0.
// @field UndoHistoryDialog +0x200 int32_t field_0x200
// @field UndoHistoryDialog +0xB0 uint8_t field_0xb0
// @field UndoHistoryDialog +0xD0 HWND field_0xd0
void fn_00461040(void* self, uint32_t id) {
    using CStrFn = const char* (__thiscall*)(void* str);
    using StrDtorFn = void(__thiscall*)(void* str);
    using UpdateWindowFn = int(__stdcall*)(void* hwnd);

    if (id != 0x43E) {
        return;
    }

    int32_t& counter = lift_field<int32_t>(self, lifted_layout::UndoHistoryDialog_Fields::kOffset_field_0x200);
    if (counter <= 0) {
        return;
    }
    counter -= 1;
    int32_t value = counter;

    // Storage for the std::string constructed by formatIntToString.
    alignas(8) unsigned char strStorage[32];
    void* str = ext_00404F00(strStorage, value);

    const char* text = reinterpret_cast<CStrFn>(mem_00924FF0)(str);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0xB0, text);

    reinterpret_cast<StrDtorFn>(mem_00924FF4)(strStorage);

    void* hwnd = lift_field<void*>(self, lifted_layout::UndoHistoryDialog_Fields::kOffset_field_0xd0);
    reinterpret_cast<UpdateWindowFn>(mem_0092568C)(hwnd);
}
} // namespace lift_00461040

// [0x00460D40]
namespace lift_00460D40 {
// @name UndoHistoryDialog::vfunc_84
// @class UndoHistoryDialog
// @summary Refreshes the history edit text from a global int (or clears it if -1) and sends EM message 0xF1 to the child control.
// @field UndoHistoryDialog +0x128 uint8_t field_0x128
// @field UndoHistoryDialog +0x19c HWND field_0x19c

extern const char mem_00928B5D[];
extern const char* (__thiscall* mem_00924FF0)(void*);
extern void (__thiscall* mem_00924FF4)(void*);
extern LRESULT (__stdcall* mem_00925694)(HWND, UINT, WPARAM, LPARAM);

extern int32_t __fastcall fn_00460D40(void* self)
{
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    ext_006A5FC8(static_cast<void*>(nullptr));
    int32_t* g = reinterpret_cast<int32_t*>(static_cast<intptr_t>(ext_00665870()));
    int32_t v = g[2];
    HWND ctl = lift_field<HWND>(base, lifted_layout::UndoHistoryDialog_Fields::kOffset_hwndControl);
    if (v == -1) {
        ext_006A5F50(const_cast<void*>(static_cast<const void*>(mem_00928B5D)), static_cast<const char*>(nullptr));
        mem_00925694(ctl, 0xF1, 0, 0);
    } else {
        uint8_t str[32];
        void* s = ext_00404F00(str, v);
        ext_006A5F50(const_cast<void*>(static_cast<const void*>(mem_00924FF0(s))), static_cast<const char*>(nullptr));
        mem_00924FF4(str);
        mem_00925694(ctl, 0xF1, 1, 0);
    }
    return 1;
}
} // namespace lift_00460D40

// [0x004610E0] UndoHistoryDialog::vfunc_2_off_78 (139 bytes)
namespace lift_004610E0 {
// Known callee 0x00460E00: Unknown::confirmAndApplyCheckedValue_00460E00 (__thiscall, bool result).
// Known callee 0x00404F00: formatIntToString (__cdecl; returns out_str).
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk; __thiscall with one stack argument).
// IAT slots: function pointers are read from these addresses.
extern void* mem_00924FF0; // MSVCP80 std::string::c_str   (__thiscall, returns const char*)
extern void* mem_00924FF4; // MSVCP80 std::string::~string (__thiscall)

// @name UndoHistoryDialog::vfunc_2_off_78
// @class UndoHistoryDialog
// @summary On command 0x43E, unless the callee at this-0x78 returns true, copies +0x204 into +0x200, formats that value to a string, and passes its c_str to the object at +0xB0 via thunk_MFC80_ord_6067.
// @field UndoHistoryDialog +0x200 int32_t field_0x200
// @field UndoHistoryDialog +0x204 int32_t field_0x204
// @field UndoHistoryDialog +0xB0 uint8_t field_0xb0
void fn_004610E0(void* self, uint32_t id) {
    using CStrFn = const char* (__thiscall*)(void* str);
    using StrDtorFn = void(__thiscall*)(void* str);

    if (id != 0x43E) {
        return;
    }

    // Callee receives the SpinButtonModel subobject (this - 0x78).
    if (ext_00460E00(static_cast<uint8_t*>(self) - 0x78)) {
        return;
    }

    int32_t value = lift_field<int32_t>(self, lifted_layout::UndoHistoryDialog_Fields::kOffset_field_0x204);
    lift_field<int32_t>(self, lifted_layout::UndoHistoryDialog_Fields::kOffset_field_0x200) = value;

    // Storage for the std::string constructed by formatIntToString.
    alignas(8) unsigned char strStorage[32];
    void* str = ext_00404F00(strStorage, value);

    const char* text = reinterpret_cast<CStrFn>(mem_00924FF0)(str);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0xB0, text);

    reinterpret_cast<StrDtorFn>(mem_00924FF4)(strStorage);
}
} // namespace lift_004610E0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00460FB0(void* p0, uint32_t p1) { lift_00460FB0::fn_00460FB0(p0, p1); }
void ext_00461040(void* p0, uint32_t p1) { lift_00461040::fn_00461040(p0, p1); }
int32_t ext_00460D40(void* p0) { return lift_00460D40::fn_00460D40(p0); }
void ext_004610E0(void* p0, uint32_t p1) { lift_004610E0::fn_004610E0(p0, p1); }
