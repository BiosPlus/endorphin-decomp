// Lifted C++ translation unit: lifted/classes/ViewManager.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x004B0850] ViewManager::vfunc_6 (35 bytes)
namespace lift_004B0850 {
extern const char* mem_00A9F1BC;

// @name ViewManager::vfunc_6
// @class ViewManager
// @summary Auto-lifted identical-shape clone of 0x005A98F0 (NMData::BackGroundData::vfunc_6).
namespace lift_005A98F0 {
extern const char* mem_00A9F1BC;

// @name NMData::BackGroundData::vfunc_6
// @class NMData::BackGroundData
// @summary Auto-lifted identical-shape clone of 0x0047DB90 (NMData::SceneData::vfunc_6).
namespace lift_0047DB90 {
// Pointer-sized global holding the address of the C-string literal used below.
extern const char* const mem_00A9F1BC;
// IAT slot for the MSVC std::string(const char*, allocator) constructor import.
// The portable std::string constructor below replaces the call; the slot is only referenced here.
extern int mem_00924FE4;

// @name NMData::SceneData::vfunc_6
// @class NMData::SceneData
// @summary Returns a std::string constructed from the C-string pointer stored in mem_00A9F23C; does not read self.
// (no self fields are accessed by this function)
std::string fn_004B0850(const void* /*self*/) {
    static_cast<void>(&mem_00924FE4);
    return std::string(mem_00A9F1BC);
}
} // namespace lift_0047DB90
} // namespace lift_005A98F0
} // namespace lift_004B0850

// [0x004B0C40]
namespace lift_004B0C40 {
extern uint32_t mem_00A9F3E8;
extern void* mem_00924FC0;
extern uint32_t mem_00AE0CAC[];
extern const char mem_0092F10C[];
extern void* mem_00924FF4;

extern uint32_t __thiscall ext_0063F530(void* self, uint32_t key, uint32_t a, uint32_t b);
extern uint32_t __thiscall ext_0063EFE0(uint32_t self, uint32_t name);
extern uint32_t __thiscall ext_004275C0(uint32_t* self, void* out_str);
extern void __thiscall ext_004B0930(void* self, uint32_t index, uint32_t flag);

static bool is_xml_sentinel(uint32_t v) {
    return v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u ||
           v == 0x00B53A70u || v == 0x00B53AF0u;
}

// @name ViewManager::loadFromXML
// @class ViewManager
// @summary Loads 15 boolean view flags from XML child entries and sets them via SetFlagByIndex.
void __thiscall fn_004B0C40(void* self, void* xml_node) {
    uint8_t flag = 1;
    uint32_t node = ext_0063F530(xml_node, mem_00A9F3E8, 0, 1);
    uint32_t target = is_xml_sentinel(node) ? 0x00B53B30u : node;

    using eq_fn_t = bool(__cdecl*)(uint32_t, const char*);
    using dtor_fn_t = void(__thiscall*)(void*);
    auto eq_fn = reinterpret_cast<eq_fn_t>(mem_00924FC0);
    auto dtor_fn = reinterpret_cast<dtor_fn_t>(mem_00924FF4);

    for (uint32_t i = 0; i < 15; ++i) {
        uint32_t entry = ext_0063EFE0(target, mem_00AE0CAC[i]);
        if (!is_xml_sentinel(entry)) {
            uint8_t str_buf[32]{};
            uint32_t tmp = entry;
            uint32_t str_ptr = ext_004275C0(&tmp, str_buf);
            flag = eq_fn(str_ptr, mem_0092F10C) ? 1 : 0;
            dtor_fn(str_buf);
        }
        ext_004B0930(self, i, flag);
    }
}
} // namespace lift_004B0C40

// [0x004B08D0] ViewManager::vfunc_3 (86 bytes)
namespace lift_004B08D0 {
// Known callee 0x006404E0: Unknown::createChild_006404E0 (Allocates and constructs a 0x64-byte child object with the given name, registers it via sub_00640240, and returns it (or 0x00B53B30 for sentinel receivers).)
extern void* ext_006404E0(void* self, const char* name);
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (Looks up an element by name via ext_0063F620; if that result (or the receiver) is a sentinel, allocates a 0x3c-byte child built from the name, appends the result to self+0x3c, and returns it (null on allocation failure). Sentinel receivers return 0x00B53A34.)
extern void* ext_00640110(void* self, const char* name);
// Known callee 0x004B08A0: hasBitFlag (Checks whether the bit flag corresponding to the given index is set in the object's flags field at +0x10.)
extern bool ext_004B08A0(void* self, uint32_t index);
// Known callee 0x00640A80: ResetChildNameFromBool (Resets the child object's name to "true" or "false" depending on the boolean argument.)
extern void ext_00640A80(void* child, uint8_t flag);
extern uint32_t mem_00A9F3E8;
extern uint32_t mem_00AE0CAC[16];

// @name ViewManager::vfunc_3
// @class ViewManager
// @summary Creates a named child under the parent argument, then for each of 16 slots finds/creates the slot child and resets its name from the ViewManager bit flag; returns the parent.
void* fn_004B08D0(void* self, void* parent) {
    const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F3E8));
    void* child = ext_006404E0(parent, name);
    for (uint32_t i = 0; i < 16; ++i) {
        const char* slotName = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AE0CAC[i]));
        void* target = ext_00640110(child, slotName);
        bool flag = ext_004B08A0(self, i);
        ext_00640A80(target, static_cast<uint8_t>(flag));
    }
    return parent;
}
} // namespace lift_004B08D0
