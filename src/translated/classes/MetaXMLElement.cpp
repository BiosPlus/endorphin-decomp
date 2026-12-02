// Translated C++20 unit: src/translated/classes/MetaXMLElement.cpp
#include "lift_compat.h"

// [0x0068BA70]
namespace lift_0068BA70 {
// @name MetaXMLElement::vfunc_1
// @class MetaXMLElement
// @summary Loads MetaXMLElement fields from an XML node and dispatches to a child loader based on the node tag name.
// @field MetaXMLElement +0x10 std::string field_0x10
// @field MetaXMLElement +0x4c uint32_t field_0x4c
// @field MetaXMLElement +0x94 std::string field_0x94


    extern const char* mem_00A9F838;
    extern uint8_t mem_0098D898[]; // "nm:keyScope"
    extern uint8_t mem_0098DA04[]; // "xs:attribute"
    extern void* mem_00924FF0;
    extern void* mem_00924FC0;

    uint32_t __thiscall ext_0063EFE0(uint8_t* self, const char* name);
    void __cdecl ext_004275E0(void* dst, void* obj);
    uint32_t __cdecl ext_00692180(const char* name);
    void __thiscall ext_0068B7E0(uint8_t* self, uint8_t* xml_node);
    void __thiscall ext_0068B7F0(uint8_t* self, uint8_t* xml_node);

void __thiscall fn_0068BA70(uint8_t* self, uint8_t* xml_node) {
    uint32_t attr_a = ext_0063EFE0(xml_node, mem_00A9F838);
    ext_004275E0(self + 0x10, reinterpret_cast<void*>(attr_a));

    uint32_t attr_b = ext_0063EFE0(xml_node, reinterpret_cast<const char*>(mem_0098D898));
    ext_004275E0(self + 0x94, reinterpret_cast<void*>(attr_b));

    using c_str_fn_t = const char* (__thiscall*)(void*);
    const char* name_cstr = reinterpret_cast<c_str_fn_t>(mem_00924FF0)(self + 0x10);
    lift_field<uint32_t>(self, 0x4c) = ext_00692180(name_cstr);

    using str_eq_fn_t = bool (__cdecl*)(void*, const char*);
    if (reinterpret_cast<str_eq_fn_t>(mem_00924FC0)(xml_node + 0x04, reinterpret_cast<const char*>(mem_0098DA04))) {
        ext_0068B7E0(self, xml_node);
    } else {
        ext_0068B7F0(self, xml_node);
    }
}
} // namespace lift_0068BA70
