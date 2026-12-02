// Translated C++20 unit: src/translated/classes/NMCMultilineEditDlg.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMCMultilineEditDlg.h"
#include <cstdint>

// [0x006B7D60] NMCMultilineEditDlg::vfunc_87 (40 bytes)
namespace lift_006B7D60 {
// MFC80 import slot (ord_781), called thiscall with one stack argument.
extern int mem_009244D4;

// @name NMCMultilineEditDlg::vfunc_87
// @class NMCMultilineEditDlg
// @summary Calls MFC80 ord_781 on the member at +0x74 with &+0x78, then forwards self to the virtual slot 0 of the object at +0x1a4 if set.
// @field NMCMultilineEditDlg +0x74 void* field_0x74
// @field NMCMultilineEditDlg +0x78 BYTE field_0x78
// @field NMCMultilineEditDlg +0x1a4 void* field_0x1a4
void fn_006B7D60(void* self) {
    using ThisArgFn = void (*)(void* thisp, void* arg);

    // ecx = self+0x74, push (self+0x78), call [mem_009244D4]
    void* member = lift_field<void*>(self, lifted_layout::NMCMultilineEditDlg_Fields::kOffset_field_0x74);
    void* arg = static_cast<void*>(&lift_field<uint8_t>(self, lifted_layout::NMCMultilineEditDlg_Fields::kOffset_field_0x78));
    auto importFn = reinterpret_cast<ThisArgFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_009244D4)));
    importFn(member, arg);

    // if (self->field_0x1a4) { obj = ...; vtbl[0](obj, self); }
    void* obj = lift_field<void*>(self, lifted_layout::NMCMultilineEditDlg_Fields::kOffset_field_0x1a4);
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto slot0 = reinterpret_cast<ThisArgFn>(vtbl[0]);
        slot0(obj, self);
    }
}
} // namespace lift_006B7D60

// [0x006B7CA0]
namespace lift_006B7CA0 {
// @name NMCMultilineEditDlg::vfunc_84
// @class NMCMultilineEditDlg
// @summary Normalizes bare LF in the edit text to CRLF, counts lines, and updates the control with the text length.
// @field NMCMultilineEditDlg +0x74 void* field_0x74
// @field NMCMultilineEditDlg +0x7c int lineCount
// @field NMCMultilineEditDlg +0x88 void* field_0x88

extern uint32_t mem_0092431C;
extern uint32_t mem_00924CA0;
extern uint32_t mem_00924CD8;
extern uint32_t mem_00924300;

extern int fn_006B7CA0(void* self) {
    typedef int (__thiscall *GetLenFn)(void*);
    typedef uint8_t (__thiscall *GetAtFn)(void*, int);
    typedef void (__thiscall *InsertFn)(void*, int, int);
    typedef int (__thiscall *Fn876)(void*);
    char* base = (char*)self;
    ext_006A5FC8(static_cast<void*>(nullptr));
    void* str = base + 0x74;
    auto getLen = *(GetLenFn*)&mem_0092431C;
    auto getAt = *(GetAtFn*)&mem_00924CA0;
    auto insert = *(InsertFn*)&mem_00924CD8;
    auto fn876 = *(Fn876*)&mem_00924300;
    int i = 0;
    if (getLen(str) > 0) {
        do {
            if (getAt(str, i) == 0x0a) {
                if (i > 0 && getAt(str, i - 1) == 0x0d && i != 0) {
                    // already CRLF
                } else {
                    insert(str, i, 0x0d);
                }
            }
            i++;
        } while (i < getLen(str));
    }
    *(int*)(base + 0x7c) = 1;
    for (i = 0; i < getLen(str); i++) {
        if (getAt(str, i) == 0x0a) (*(int*)(base + 0x7c))++;
    }
    int v = fn876(str);
    (void)v;
    ext_006A5F50(static_cast<void*>(nullptr), static_cast<const char*>(nullptr));
    return 1;
}
} // namespace lift_006B7CA0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006B7D60(void* p0) { lift_006B7D60::fn_006B7D60(p0); }
int ext_006B7CA0(void* p0) { return lift_006B7CA0::fn_006B7CA0(p0); }
