// Translated C++20 unit: src/translated/leaf/tiny_5A0000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>

extern "C" int mem_0095EEC8;
extern "C" int mem_0095EEF4;

// [0x005AA2A0] sub_005AA2A0 (11 bytes)
// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadUserEditableParts(class AdvXMLParser::Element const &), 0}>::~Element const &), 0}>
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadUserEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Destructor tail-call: restores vtable mem_0095EEC8 and tail-calls base destructor sub_0065C660.
extern "C" void __fastcall fn_005AA2A0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_0095EEC8;
    ext_0065C660(self);
}

// [0x005AA350] sub_005AA350 (11 bytes)
// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::~Element const &), 0}>
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Destructor tail-call: restores vtable mem_0095EEF4 and tail-calls base destructor sub_0065C660.
extern "C" void __fastcall fn_005AA350(void* self) {
    lift_field<void*>(self, 0x0) = &mem_0095EEF4;
    ext_0065C660(self);
}

// [0x005AA9E0] sub_005AA9E0 (23 bytes)
namespace lift_005AA9E0 {
// @name IndexedTableAddress
// @summary Auto-lifted identical-shape clone of 0x004D0AF0 (Unknown::IndexedTableAddress).
// @field Unknown +0x190 DWORD field_0x190
extern DWORD __fastcall fn_005AA9E0(void* self) {
    DWORD index = lift_field<DWORD>(self, 0x154);
    return 0xB42600u + 28u * index;
}
} // namespace lift_005AA9E0

// [0x005AC840] sub_005AC840 (27 bytes)
namespace lift_005AC840 {
// @name FindPredecessorOfFlagged
// @summary Auto-lifted identical-shape clone of 0x00401AF0 (FindPredecessorOfFlagged).
// @field Node +0x00 void* field_0x00
// @field Node +0x15 uint8_t field_0x15
void* fn_005AC840(void* arg) {
    void* prev = arg;
    void* cur = lift_field<void*>(arg, 0x00);
    while (lift_field<uint8_t>(cur, 0x29) == 0) {
        prev = cur;
        cur = lift_field<void*>(cur, 0x00);
    }
    return prev;
}
} // namespace lift_005AC840

// [0x005AC820]
namespace lift_005AC820 {
// @name walkLinkUntilFlagSet_005AC820
// @summary Follow the +0x08 link chain from arg until a node with byte +0x29 set is reached; returns the node whose +0x08 link leads to it (or arg itself if the first link already matches).
// @field Unknown +0x08 void* field_0x08 (next link pointer)
// @field Unknown +0x29 uint8_t field_0x29 (flag byte)

void* fn_005AC820(void* a) {
    void* eax = a;
    void* ecx = lift_field<void*>(eax, 0x08);
    if (lift_field<uint8_t>(ecx, 0x29) != 0) {
        return eax;
    }
    do {
        eax = ecx;
        ecx = lift_field<void*>(eax, 0x08);
    } while (lift_field<uint8_t>(ecx, 0x29) == 0);
    return eax;
}
} // namespace lift_005AC820

// [0x005AA830]
namespace lift_005AA830 {
// @name ObjectWithChild::setValueAndNotifyChild
// @class ObjectWithChild
// @summary Stores a 32-bit value at +0x154, then calls vtable slot 0 on the object at +0x190 if it is non-null.
// @field ObjectWithChild +0x154 int32_t field_0x154
// @field ObjectWithChild +0x190 void* field_0x190

// Portable approximation of the x86 thiscall: `self` is passed explicitly.
void ObjectWithChild_setValueAndNotifyChild(uint8_t* self, int32_t value)
{
    *reinterpret_cast<int32_t*>(self + 0x154) = value;

    void* child = *reinterpret_cast<void**>(self + 0x190);
    if (child != nullptr) {
        void** vtable = *reinterpret_cast<void***>(child);
        using VFunc0 = void (*)(void*);
        reinterpret_cast<VFunc0>(vtable[0])(child);
    }
}
} // namespace lift_005AA830

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_005AA2A0(void* p0) { ::fn_005AA2A0(p0); }
void ext_005AA350(void* p0) { ::fn_005AA350(p0); }
DWORD ext_005AA9E0(void* p0) { return lift_005AA9E0::fn_005AA9E0(p0); }
void* ext_005AC840(void* p0) { return lift_005AC840::fn_005AC840(p0); }
void* ext_005AC820(void* p0) { return lift_005AC820::fn_005AC820(p0); }
