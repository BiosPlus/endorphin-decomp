// Lifted C++ translation unit: lifted/classes/XMLDocumentLoader.cpp
#include "lift_compat.h"

// [0x00682100]
namespace lift_00682100 {
// @name XMLDocumentLoader::vfunc_4
// @class XMLDocumentLoader
// @summary Formats and writes an XML document node using an indentation record.
// @field XMLDocumentLoader +0x08 void* field_0x08

void ext_006408C0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00928B5D;
extern char mem_00936128[];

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
