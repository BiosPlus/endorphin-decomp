// Lifted C++ translation unit: lifted/classes/MaterialList.cpp
#include "lift_compat.h"
#include <new>
#include <string>
#include <cstdint>

// [0x0052ED00] MaterialList::vfunc_6 (35 bytes)
namespace lift_0052ED00 {
extern const char* mem_00A9F084;

// @name MaterialList::vfunc_6
// @class MaterialList
// @summary Auto-lifted identical-shape clone of 0x005A98F0 (NMData::BackGroundData::vfunc_6).
namespace lift_005A98F0 {
extern const char* mem_00A9F084;

// @name NMData::BackGroundData::vfunc_6
// @class NMData::BackGroundData
// @summary Auto-lifted identical-shape clone of 0x0047DB90 (NMData::SceneData::vfunc_6).
namespace lift_0047DB90 {
// Pointer-sized global holding the address of the C-string literal used below.
extern const char* const mem_00A9F084;
// IAT slot for the MSVC std::string(const char*, allocator) constructor import.
// The portable std::string constructor below replaces the call; the slot is only referenced here.
extern int mem_00924FE4;

// @name NMData::SceneData::vfunc_6
// @class NMData::SceneData
// @summary Returns a std::string constructed from the C-string pointer stored in mem_00A9F23C; does not read self.
// (no self fields are accessed by this function)
std::string fn_0052ED00(const void* /*self*/) {
    static_cast<void>(&mem_00924FE4);
    return std::string(mem_00A9F084);
}
} // namespace lift_0047DB90
} // namespace lift_005A98F0
} // namespace lift_0052ED00

// [0x0052A940]
namespace lift_0052A940 {
// @name MaterialList::vfunc_3
// @class MaterialList
// @summary Attaches a child built from the argument to each node of the list at this+0x08 (head at this+0x0c), setting the child's name from each node's string and running the node's sub-object through the XML/child helpers, then returns the argument.
// @field MaterialList +0x08 void* field_0x08
// @field MaterialList +0x0c void* field_0x0c



extern void* __thiscall ext_00640110(void* self, uint32_t key);
extern void __thiscall ext_00427550(void* self, const char* name);
extern void* __thiscall ext_006404E0(void* self, const char* name);
extern void __thiscall ext_0063F8D0(void* self);
extern void __thiscall ext_00640270(void* self, void* name);
extern void* __thiscall ext_005329A0(void* self, void* xmlNode);
extern void __thiscall ext_0052A1C0(void* self);
extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F06C;
extern const char* (__thiscall* mem_00924FF0)(void* self);
extern void (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void (__thiscall* mem_00924FF4)(void* self);
extern void (*mem_00925134)(void);

namespace {
struct ListIter {
    void* container;
    void* node;
};

// std::string temporary (MSVC 2005 layout: 16-byte buffer + size + capacity).
struct StdStringStorage {
    unsigned char raw[0x18];
};
} // namespace

void* __thiscall fn_0052A940(void* self, void* arg) {
    char* base = static_cast<char*>(self);

    void* r1 = ext_00640110(arg, mem_00A9F838);
    ext_00427550(&r1, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00939B2Cu)));

    ListIter it;
    it.container = base + 0x08;
    it.node = *reinterpret_cast<void**>(*reinterpret_cast<void**>(base + 0x0C));

    for (;;) {
        if (it.container == nullptr || it.container != base + 0x08) {
            mem_00925134();
        }
        void* head = *reinterpret_cast<void**>(static_cast<char*>(it.container) + 0x4);
        if (it.node == head) {
            break;
        }

        void* child = ext_006404E0(arg, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F06C)));
        if (it.container == nullptr || it.node == *reinterpret_cast<void**>(static_cast<char*>(it.container) + 0x4)) {
            mem_00925134();
        }

        char* node = static_cast<char*>(it.node);
        void* r2 = ext_00640110(child, mem_00A9F838);
        const char* s = mem_00924FF0(node + 0x0C);
        ext_0063F8D0(r2);

        StdStringStorage tmp;
        mem_00924FE4(&tmp, s);
        ext_00640270(r2, &tmp);
        mem_00924FF4(&tmp);

        if (it.container == nullptr || it.node == *reinterpret_cast<void**>(static_cast<char*>(it.container) + 0x4)) {
            mem_00925134();
        }
        ext_005329A0(node + 0x28, child);
        ext_0052A1C0(&it);
    }

    return arg;
}
} // namespace lift_0052A940
