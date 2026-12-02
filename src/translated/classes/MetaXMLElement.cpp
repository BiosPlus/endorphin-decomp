// Translated C++20 unit: src/translated/classes/MetaXMLElement.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "MetaXMLElement.h"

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


void __thiscall fn_0068BA70(uint8_t* self, uint8_t* xml_node) {
    uint32_t attr_a = ext_0063EFE0(xml_node, mem_00A9F838);
    ext_004275E0(self + 0x10, reinterpret_cast<void*>(attr_a));

    uint32_t attr_b = ext_0063EFE0(xml_node, reinterpret_cast<const char*>(mem_0098D898));
    ext_004275E0(self + 0x94, reinterpret_cast<void*>(attr_b));

    using c_str_fn_t = const char* (__thiscall*)(void*);
    const char* name_cstr = reinterpret_cast<c_str_fn_t>(mem_00924FF0)(self + 0x10);
    lift_field<uint32_t>(self, lifted_layout::MetaXMLElement_Fields::kOffset_field_0x4c) = static_cast<uint32_t>(ext_00692180(reinterpret_cast<const UCHAR*>(name_cstr)));

    using str_eq_fn_t = bool (__cdecl*)(void*, const char*);
    if (reinterpret_cast<str_eq_fn_t>(mem_00924FC0)(xml_node + 0x04, reinterpret_cast<const char*>(mem_0098DA04))) {
        (static_cast<void>(xml_node), ext_0068B7E0(self));
    } else {
        ext_0068B7F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(xml_node)));
    }
}
} // namespace lift_0068BA70

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0068BA70(uint8_t* p0, uint8_t* p1) { lift_0068BA70::fn_0068BA70(p0, p1); }
