// Lifted C++ translation unit: lifted/classes/KeyMappingManager.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x0042E920] KeyMappingManager::vfunc_6 (35 bytes)
namespace lift_0042E920 {
extern const char* mem_00A9F024;

// @name KeyMappingManager::vfunc_6
// @class KeyMappingManager
// @summary Auto-lifted identical-shape clone of 0x005A98F0 (NMData::BackGroundData::vfunc_6).
namespace lift_005A98F0 {
extern const char* mem_00A9F024;

// @name NMData::BackGroundData::vfunc_6
// @class NMData::BackGroundData
// @summary Auto-lifted identical-shape clone of 0x0047DB90 (NMData::SceneData::vfunc_6).
namespace lift_0047DB90 {
// Pointer-sized global holding the address of the C-string literal used below.
extern const char* const mem_00A9F024;
// IAT slot for the MSVC std::string(const char*, allocator) constructor import.
// The portable std::string constructor below replaces the call; the slot is only referenced here.
extern int mem_00924FE4;

// @name NMData::SceneData::vfunc_6
// @class NMData::SceneData
// @summary Returns a std::string constructed from the C-string pointer stored in mem_00A9F23C; does not read self.
// (no self fields are accessed by this function)
std::string fn_0042E920(const void* /*self*/) {
    static_cast<void>(&mem_00924FE4);
    return std::string(mem_00A9F024);
}
} // namespace lift_0047DB90
} // namespace lift_005A98F0
} // namespace lift_0042E920

// [0x004272F0] KeyMappingManager::vfunc_9 (126 bytes)
namespace lift_004272F0 {
extern void ext_00663DB0(const char* filename);
extern void ext_00663110(const char* filename, const void* data);

extern uint32_t mem_00924FE8; // MSVCP80!basic_string::basic_string()
extern uint32_t mem_00924FF4; // MSVCP80!basic_string::~basic_string()

// @name KeyMappingManager::saveToFile
// @class KeyMappingManager
// @summary Ensures parent directories exist, serializes the object to a string via vfunc +0x10, and writes it to the given file.
// @field KeyMappingManager +0x00 void* vtable
extern void __fastcall fn_004272F0(void* self, void* edx, const char* filename, uint32_t /*unused*/) {
    (void)edx;

    ext_00663DB0(filename);

    uint8_t str_buf[28];
    using StringCtorFn = void(__fastcall*)(void* self, void* edx);
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE8))(str_buf, nullptr);

    void* const vtable = lift_field<void*>(self, 0x00);
    using VFunc4Fn = void(__fastcall*)(void* self, void* edx, void* out_str, uint32_t flag);
    const VFunc4Fn vfunc4 = *reinterpret_cast<VFunc4Fn*>(static_cast<uint8_t*>(vtable) + 0x10);
    vfunc4(self, nullptr, str_buf, 1);

    ext_00663110(filename, str_buf);

    using StringDtorFn = void(__fastcall*)(void* self, void* edx);
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(str_buf, nullptr);
}
} // namespace lift_004272F0

// [0x00428470]
namespace lift_00428470 {
// @name KeyMappingManager::vfunc_3
// @class KeyMappingManager
// @summary Serializes the manager's name (or empty string) and non-empty key mapping entries from the tree at +0x28 into an XML parent node.
// @field KeyMappingManager +0x28 void* field_0x28
// @field KeyMappingManager +0x2c void* field_0x2C
// @field KeyMappingManager +0x34 void* field_0x34

extern void* __thiscall ext_00640110(void* self, uint32_t key);
extern void __thiscall ext_00427550(void* self, const char* name);
extern void* __thiscall ext_006404E0(void* self, const char* name);
extern void* __thiscall ext_00427BF0(void* self, void* arg0);
extern void __thiscall ext_00420680(void* self);

extern uint32_t mem_00A9F5A8;
extern uint32_t mem_00A9F018;
extern char mem_00ACDAB0[];
extern bool (__thiscall* mem_00924FEC)(void* self);
extern const char* (__thiscall* mem_00924FF0)(void* self);
extern bool (__cdecl* mem_00924FB0)(const void* lhs, const void* rhs);
extern void (*mem_00925134)(void);

namespace {
struct TreeIter {
    void* container; // +0x00: points at self+0x28
    void* node;      // +0x04: current tree node
};
} // namespace

void* __thiscall fn_00428470(void* self, void* parent) {
    char* base = static_cast<char*>(self);
    void* str_obj = base + 0x34;

    void* slot;
    const void* name_str;
    if (mem_00924FEC(str_obj)) {
        slot = ext_00640110(parent, mem_00A9F5A8);
        name_str = mem_00ACDAB0;
    } else {
        slot = ext_00640110(parent, mem_00A9F5A8);
        name_str = str_obj;
    }
    ext_00427550(&slot, mem_00924FF0(const_cast<void*>(name_str)));

    void* container = base + 0x28;
    void* header = *reinterpret_cast<void**>(base + 0x2c);
    TreeIter it;
    it.container = container;
    it.node = *reinterpret_cast<void**>(header);

    for (;;) {
        void* header_check = *reinterpret_cast<void**>(base + 0x2c);
        if (it.container == nullptr || it.container != container) {
            mem_00925134();
        }
        if (it.node == header_check) {
            break;
        }
        if (it.container == nullptr) {
            mem_00925134();
        }
        if (it.node == *reinterpret_cast<void**>(static_cast<char*>(it.container) + 0x04)) {
            mem_00925134();
        }

        char* node = static_cast<char*>(it.node);
        if (mem_00924FB0(node + 0x3c, mem_00ACDAB0)) {
            if (it.node == *reinterpret_cast<void**>(static_cast<char*>(it.container) + 0x04)) {
                mem_00925134();
            }
            void* child = ext_006404E0(parent, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F018)));
            ext_00427BF0(node + 0x28, child);
        }

        ext_00420680(&it);
    }

    return parent;
}
} // namespace lift_00428470
