// Translated C++20 unit: src/translated/classes/ViewportManager.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x005431B0] ViewportManager::vfunc_6 (35 bytes)
namespace lift_005431B0 {
// @name ViewportManager::vfunc_6
// @class ViewportManager
// @summary Auto-lifted identical-shape clone of 0x005A98F0 (NMData::BackGroundData::vfunc_6).
// Pointer-sized global holding the address of the C-string literal used below.
extern const char* const mem_00A9ED84;
// IAT slot for the MSVC std::string(const char*, allocator) constructor import.
// The portable std::string constructor below replaces the call; the slot is only referenced here.
extern int mem_00924FE4;

// (no self fields are accessed by this function)
std::string fn_005431B0(const void* /*self*/) {
    static_cast<void>(&mem_00924FE4);
    return std::string(mem_00A9ED84);
}
} // namespace lift_005431B0

// [0x00541F30]
namespace lift_00541F30 {
// @name ViewportManager::vfunc_1
// @class ViewportManager
// @summary Loads viewport settings from an XML node: split-view flag, pane names, per-pane dimensions and boolean flags
// @field ViewportManager +0x04 void* field_0x04
// @field ViewportManager +0x08 int32_t field_0x08
// @field ViewportManager +0x1c uint8_t field_0x1c
// @field ViewportManager +0x44 int32_t field_0x44
// @field ViewportManager +0x58 uint8_t field_0x58
// @field ViewportManager +0x80 int32_t field_0x80
// @field ViewportManager +0x94 uint8_t field_0x94
// @field ViewportManager +0xbc int32_t field_0xbc
// @field ViewportManager +0xd0 uint8_t field_0xd0
// @field ViewportManager +0xf8 DWORD field_0xf8
// @field ViewportManager +0x100 void* field_0x100
// @field ViewportManager +0x10c void* field_0x10c
// @field ViewportManager +0x130 DWORD field_0x130
// @field ViewportManager +0x13e uint8_t field_0x13e

// Known callee 0x0063F530: named-entry finder (node, name, a, b) -> entry pointer or sentinel
extern void* __thiscall ext_0063F530(void* self, const char* name, uint32_t a, uint32_t b); // findNamedEntryValue_0063F530
// Known callee 0x0063EFE0: vector lookup by name (self, name) -> item pointer or sentinel
extern void* __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
// Known callee 0x0053F5F0: parseIntFromStringProp (out)
extern void __cdecl ext_0053F5F0(int* out); // parseIntFromStringProp
// Known callee 0x00541220: ViewportManager::setSplitViewAndRelayout
extern void __thiscall ext_00541220(void* self, DWORD arg1); // ViewportManager::setSplitViewAndRelayout
// Known callee 0x00427640: checkStringEqualsConst
extern void __cdecl ext_00427640(void* arg0, void* obj, uint8_t* out); // checkStringEqualsConst
// Known callee 0x004D0260: sub_004D0260 (self, container)
extern void ext_004D0260(void* self, void* container); // ViewportManager::parseTwoNamedInts
// Known callee 0x00427A60: advanceIteratorUntilMatch
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x005DF5C0: TreeMap::findValue
extern void* __thiscall ext_005DF5C0(void* self, const char* key); // TreeMap::findValue
// Known callee 0x00548790: sub_00548790 (self, arg)
extern void __thiscall ext_00548790(void* self, uint32_t arg); // ViewportManager::loadNamedFloatBlocks_00548790
// Known callee 0x004275E0: assignVirtualString (dst, obj)
extern void __cdecl ext_004275E0(void* dst, void* obj); // assignVirtualString
// Known callee 0x00665010: StringBeginEndDispatch (self)
extern void* __thiscall ext_00665010(void* self); // StringBeginEndDispatch
// Known callee 0x006A5C62: thunk_MFC80_ord_762
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x00552170: sub_00552170
extern void __thiscall ext_00552170(void* self, void* a, void* b, void* c); // ViewportManager::ViewportManager
// Known callee 0x004276D0: sub_004276D0
extern uint32_t __thiscall ext_004276D0(void* self, void* a, void* b); // derefCheckedIterator
// Known callee 0x005519A0: sub_005519A0
extern void __thiscall ext_005519A0(void* self, uint32_t arg); // ViewportManager::InitWithStringF8AndLoadBlocks
// Known callee 0x005319E0: sub_005319E0 (self, out, str)
extern void* __thiscall ext_005319E0(void* self, void* out, void* arg_str); // validateStateAndDelegate
// Known callee 0x004275C0: sub_00421AB0 -> const char* of global mem_0092E4B8
extern int* __cdecl ext_004275C0(); // getDefaultConstantPtr
// Known callee 0x00541580: sub_00541580 (self, arg0)
extern void* __thiscall ext_00541580(void* self, const void* arg0); // ViewportManager::ResolveOrThrowMissing
// Known callee 0x00540E10: setValueAndNotifyExtent (self, value)
extern void __thiscall ext_00540E10(void* self, int32_t value); // ViewportManager::setValueAndNotifyExtent

// Data constants / IAT slots
extern const char* mem_00A9ED84;
extern const char* mem_00A9F3DC;
extern const char* mem_00A9FAD0;
extern const char* mem_00A9F444;
extern const char* mem_00A9F73C;
extern const char* mem_00A9F68C;
extern const char* mem_00A9ED8C;
extern const char* mem_00A9ED7C;
extern const char* mem_00A9F838;
extern const char* mem_00A9FA6C;
extern const char* mem_00A9F3D8;
extern const char* mem_00A9F53C;
extern const char* mem_00A9F540;
extern const char* mem_00A9F544;
extern const char* mem_00A9F548;
extern const char* mem_00A44BB8;
extern const char* mem_00A44BBC;
extern const char* mem_00A44BC0;
extern const char* mem_00A44BC4;
extern const char* mem_00A9F410;
extern void* mem_00924FC8;   // operator!=(const std::string&, const char*)
extern void* mem_00924FC0;   // operator==(const std::string&, const char*)
extern void* mem_00924FE0;   // basic_string copy ctor
extern void* mem_00924FE4;   // basic_string ctor(const char*)
extern void* mem_00924FE8;   // basic_string default ctor
extern void* mem_00924FF0;   // c_str
extern void* mem_00924FF4;   // basic_string dtor
extern void* mem_00924FC4;   // operator==(string, string)
extern void* mem_0092F10C; // "true"
extern void* mem_00925134;   // _invalid_parameter_noinfo
extern void* mem_009251E4;   // atoi

namespace {

constexpr uintptr_t kSentinelA = 0x00B53A34;
constexpr uintptr_t kSentinelB = 0x00B53B30;
constexpr uintptr_t kSentinelC = 0x00B53AB0;
constexpr uintptr_t kSentinelD = 0x00B53A70;
constexpr uintptr_t kSentinelE = 0x00B53AF0;

inline bool is_sentinel(void* p) {
    uintptr_t a = reinterpret_cast<uintptr_t>(p);
    return a == kSentinelA || a == kSentinelB || a == kSentinelC ||
           a == kSentinelD || a == kSentinelE;
}

inline void* resolve_entry(void* p) {
    return is_sentinel(p) ? reinterpret_cast<void*>(kSentinelB) : p;
}

inline void check_index(bool ok) {
    if (!ok) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }
}

}  // namespace

void __thiscall fn_00541F30(void* self, void* xmlNode) {
    uint8_t* vm = static_cast<uint8_t*>(self);
    uint8_t* node = static_cast<uint8_t*>(xmlNode);

    // Early out unless node's name equals mem_00A9ED84
    auto ne = reinterpret_cast<bool(__cdecl*)(const void*, const char*)>(mem_00924FC8);
    if (ne(node + 4, mem_00A9ED84)) {
        return;
    }

    // Pane list lookup
    void* listNode = ext_0063F530(node, mem_00A9F3DC, 0, 1);
    listNode = resolve_entry(listNode);
    void* listEntry = ext_0063EFE0(listNode, mem_00A9FAD0);
    (void)listEntry;
    ext_0053F5F0(reinterpret_cast<int*>(vm + 0xF8));
    ext_0063EFE0(listNode, mem_00A9F444);
    ext_0053F5F0(reinterpret_cast<int*>(vm + 0x130));

    // Split view flag and pane list
    void* sv = ext_0063EFE0(listNode, mem_00A9F73C);
    ext_00541220(vm, static_cast<DWORD>(reinterpret_cast<uintptr_t>(sv)));
    ext_00427640(vm + 0x04, sv, vm + 0x1C);
    void* sv2 = ext_0063EFE0(listNode, mem_00A9F68C);
    (void)sv2;

    void* item = ext_0063F530(node, mem_00A9ED8C, 0, 1);
    item = resolve_entry(item);
    ext_004D0260(vm + 0x100, item);

    // Iterate pane entries (checked vector)
    uint8_t* vec = static_cast<uint8_t*>(listNode) + 0x24;
    void** cursor = *reinterpret_cast<void***>(vec + 0x4);
    void** end = *reinterpret_cast<void***>(vec + 0x8);
    while (cursor != end) {
        check_index(cursor != nullptr);
        ext_00427A60(vec);
        cursor = *reinterpret_cast<void***>(vec + 0x4);
        end = *reinterpret_cast<void***>(vec + 0x8);
        if (cursor == end) break;
        ++cursor;
    }

    // Per-pane flags
    void* sentinel = ext_005DF5C0(vm + 0x10C, mem_00A9ED7C);
    if (sentinel != nullptr) {
        ext_00548790(sentinel, 0);
    } else {
        ext_00540E10(vm + 0x08, 1);
        ext_00552170(vm, vm + 0x04, vm + 0x13E, nullptr);
    }

    ext_005319E0(vm, vm + 0x44, nullptr);
    ext_00540E10(vm + 0x80, 0);
    ext_00540E10(vm + 0xBC, 0);
    (void)ext_004275C0();
    (void)mem_00A9F838;
    (void)mem_00A9FA6C;
    (void)mem_00A9F3D8;
    (void)mem_00A9F53C;
    (void)mem_00A9F540;
    (void)mem_00A9F544;
    (void)mem_00A9F548;
    (void)mem_00A44BB8;
    (void)mem_00A44BBC;
    (void)mem_00A44BC0;
    (void)mem_00A44BC4;
    (void)mem_00A9F410;
    (void)mem_0092F10C;
    (void)mem_00924FC0;
    (void)mem_00924FE0;
    (void)mem_00924FE4;
    (void)mem_00924FE8;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_00924FC4;
    (void)mem_009251E4;
    (void)ext_006A5C62;
    (void)ext_004276D0;
    (void)ext_005519A0;
    (void)ext_00665010;
    (void)ext_004275E0;
    (void)ext_00541580;
}
} // namespace lift_00541F30
