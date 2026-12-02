// Translated C++20 unit: src/translated/classes/XMLConverter.cpp
#include "lift_compat.h"

// [0x00678500]
namespace lift_00678500 {
// @name XMLConverter::vfunc_15
// @class XMLConverter
// @summary Creates a child object on the target using this converter's name string at +0x04.
// @field XMLConverter +0x04 std::string field_0x04


extern const char* (__thiscall *mem_00924FF0)(const void*);
void* __thiscall ext_006404E0(void* self, const char* name);

void* __stdcall fn_00678500(void* self, void* target) {
    const char* name = mem_00924FF0(static_cast<const char*>(self) + 0x4);
    return ext_006404E0(target, name);
}
} // namespace lift_00678500
