// Translated C++20 unit: src/translated/classes/XMLDocumentLoader.cpp
#include "lift_compat.h"

// [0x00682100]
namespace lift_00682100 {
// @name XMLDocumentLoader::vfunc_4
// @class XMLDocumentLoader
// @summary Formats and writes an XML document node using an indentation record.
// @field XMLDocumentLoader +0x08 void* field_0x08

void ext_006408C0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00928B5D;
extern char mem_00936128[]; // "  "

void fn_00682100(void* self, uint32_t arg0, uint32_t /*arg1*/) {
    auto** vtbl = *reinterpret_cast<void***>(self);
    auto vfunc_5 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtbl[5]);
    const void* indent = vfunc_5(self) ? static_cast<const void*>(&mem_00928B5D)
                                       : static_cast<const void*>(mem_00936128);

    uint8_t record[20];
    ext_006408C0(record, arg0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(indent)), 0);

    void* target = lift_field<void*>(self, 0x08);
    auto** target_vtbl = *reinterpret_cast<void***>(target);
    auto target_vfunc_5 = reinterpret_cast<void(__thiscall*)(void*, void*)>(target_vtbl[5]);
    target_vfunc_5(target, record);
}
} // namespace lift_00682100

// [0x00682020] XMLDocumentLoader::vfunc_2 (222 bytes)
namespace lift_00682020 {
// Known callee 0x00870E10: sub_00870E10 (Constructor initializing vtable pointer and member fields)
extern void ext_00870E10(void* self); // AdvXMLParser::Parser::initVtable
// Known callee 0x008726F0: sub_008726F0 (49B)
extern void* ext_008726F0(void* self, const char* name, uint32_t len); // call_parseXmlDocument
// Known callee 0x00640390: Unknown::lookupOrCreateNamedEntry_00640390 (Returns the sentinel-free named lookup result; if the lookup yields a sentinel, allocates a 0x64-byte entry built from the name, registers it via ext_00640240, and retries until the lookup succeeds.)
extern void* ext_00640390(void* self, uint32_t arg0, uint32_t arg1); // lookupOrCreateNamedEntry_00640390
// Known callee 0x00870E30: sub_00870E30 (Stores address of mem_0099F140 into field at offset +0x0.)
extern void ext_00870E30(void* self); // AdvXMLParser::Parser::initVtable
extern char mem_00B53B30[];
extern char mem_00B53A34[];
extern char mem_00B53AB0[];
extern char mem_00B53A70[];
extern char mem_00B53AF0[];

// @name XMLDocumentLoader::vfunc_2
// @class XMLDocumentLoader
// @summary Looks up a named entry for the given string and stores the resulting node pointers into this loader's fields, with a fallback to the default sentinel.
// @field XMLDocumentLoader +0x04 void* field_0x04
// @field XMLDocumentLoader +0x08 void* field_0x08
bool fn_00682020(void* self, const char* name, uint32_t /*unused*/, uint32_t len) {
    auto* const obj = static_cast<uint8_t*>(self);

    uint8_t objA[0x20] = {};
    ext_00870E10(objA);

    uint32_t n = len;
    if (n == 0) {
        n = static_cast<uint32_t>(std::strlen(name));
    }

    uint8_t objB[0x20] = {};
    void* nv = ext_008726F0(objB, name, n);

    void* old = *reinterpret_cast<void**>(obj + 0x08);
    if (nv != old && old != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(old);
        reinterpret_cast<void (__thiscall*)(void*, int)>(vtbl[0])(old, 1);
    }
    *reinterpret_cast<void**>(obj + 0x08) = nv;

    void* src = *reinterpret_cast<void**>(static_cast<uint8_t*>(nv) + 0x78);
    if (src == nullptr) {
        src = mem_00B53B30;
    }

    if (len != 0) {
        void* r = ext_00640390(src, len, 0);
        const void* const sentinels[] = {
            mem_00B53A34, mem_00B53B30, mem_00B53AB0, mem_00B53A70, mem_00B53AF0,
        };
        for (const void* s : sentinels) {
            if (r == s) {
                ext_00870E30(objA);
                return true;
            }
        }
        *reinterpret_cast<void**>(obj + 0x04) = r;
    } else {
        *reinterpret_cast<void**>(obj + 0x04) = src;
    }

    ext_00870E30(objA);
    return true;
}
} // namespace lift_00682020
