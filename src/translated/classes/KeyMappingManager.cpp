// Translated C++20 unit: src/translated/classes/KeyMappingManager.cpp
#include "lift_compat.h"
#include "KeyMappingManager.h"
#include <cstdlib>
#include <new>
#include <string>

// [0x0042E920] KeyMappingManager::vfunc_6 (35 bytes)
namespace lift_0042E920 {
// @name KeyMappingManager::vfunc_6
// @class KeyMappingManager
// @summary Auto-lifted identical-shape clone of 0x005A98F0 (NMData::BackGroundData::vfunc_6).
// Pointer-sized global holding the address of the C-string literal used below.
extern const char* const mem_00A9F024;
// IAT slot for the MSVC std::string(const char*, allocator) constructor import.
// The portable std::string constructor below replaces the call; the slot is only referenced here.
extern int mem_00924FE4;

// (no self fields are accessed by this function)
std::string fn_0042E920(const void* /*self*/) {
    static_cast<void>(&mem_00924FE4);
    return std::string(mem_00A9F024);
}
} // namespace lift_0042E920

// [0x004272F0] KeyMappingManager::vfunc_9 (126 bytes)
namespace lift_004272F0 {
extern void ext_00663DB0(const char* filename); // ensureParentDirectories
extern void ext_00663110(const char* filename, const void* data); // writeStringToFile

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

    void* const vtable = lift_field<void*>(self, lifted_layout::KeyMappingManager_Fields::kOffset_vtable);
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

extern void* __thiscall ext_00640110(void* self, uint32_t key); // findOrCreateChild_00640110
extern void __thiscall ext_00427550(void* self, const char* name); // ResetChildAndAssignName
extern void* __thiscall ext_006404E0(void* self, const char* name); // createChild_006404E0
extern void* __thiscall ext_00427BF0(void* self, void* arg0); // serializeFilteredEntries
extern void __thiscall ext_00420680(void* self); // TreeIterator::increment

extern uint32_t mem_00A9F5A8;
extern uint32_t mem_00A9F018;
extern char mem_00ACDAB0[];
extern bool (__thiscall* mem_00924FEC)(void* self);
extern const char* (__thiscall* mem_00924FF0)(void* self);
extern bool (__cdecl* mem_00924FB0)(const void* lhs, const void* rhs);
extern void (*mem_00925134)(void); // "P{b"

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

// [0x0042E4B0] KeyMappingManager::vfunc_1 (696 bytes)
namespace lift_0042E4B0 {
using String = std::string;

// Debug-iterator triple used by the MSVC STL loop in the original: {proxy, container, element ptr}.
struct LiftIter {
    uint32_t proxy;
    uint32_t cont;
    uint32_t ptr;
};

extern uint32_t mem_00A9F5A8;   // const char* lookup key (.data)
extern uint32_t mem_00A9F838;   // const char* lookup key (.data)

extern void* mem_00925134;      // MSVCR80!_invalid_parameter_noinfo IAT slot
extern void* mem_00924FDC;      // MSVCP80 string operator= IAT slot (STL ops modeled by std::string)
extern void* mem_00924FE8;      // MSVCP80 string default ctor IAT slot
extern void* mem_00924FF4;      // MSVCP80 string dtor IAT slot
extern void* mem_00924FE4;      // MSVCP80 string ctor(const char*) IAT slot
extern void* mem_00924FD8;      // MSVCP80 string operator+= IAT slot
extern void* mem_00924ED0;      // MSVCP80 string operator+= (const char*) IAT slot
extern void* mem_00924FF0;      // MSVCP80 string c_str IAT slot

extern uint32_t ext_0063EFE0(void* self, uint32_t key); // findItemByName
extern void ext_004275E0(void* dst, void* obj); // assignVirtualString
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch
extern void ext_0042BD00(void* self, void* a1, uint32_t a2, void* a3); // KeyMappingManager::insertMatchingEntries_0042BD00
extern void ext_00428560(void* self, uint32_t a1, void* a2); // KeyMappingManager::populateAndValidateEntries
extern void* ext_0042C600(void* self, const void* name, const void* value); // KeyMappingManager::insertUniqueBinding
extern void ext_00428130(void* self, void* arg); // buildAcceleratorTable_00428130
extern uint32_t ext_00420600(uint32_t arg); // StaticInitOnce_00420600
extern void* ext_0041FF30(void* self, uint32_t arg1); // ConstructDecoratedExceptionMessage_0041FF30
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_006A5E60(void* p); // thunk_MFC80_ord_1123

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

[[noreturn]] static void invalid_param_noinfo() {
    (void)&mem_00925134; // original tail-calls MSVCR80!_invalid_parameter_noinfo here
    std::abort();
}

// @name KeyMappingManager::vfunc_1
// @class KeyMappingManager
// @summary Resolves a named item from arg1 into this+0x34, then walks arg1's 4-byte slot range; for each slot builds a key string from the item's virtual name, inserts a binding via this's embedded map at +0x24, then finalizes via sub_00428130.
// @field KeyMappingManager +0x24 void* subVtable
// @field KeyMappingManager +0x34 std::string field_0x34
void fn_0042E4B0(void* self, void* arg1) {
    // Resolve the named item from arg1 and assign its string into this+0x34.
    uint32_t item0 = ext_0063EFE0(arg1, mem_00A9F5A8);
    ext_004275E0(static_cast<uint8_t*>(self) + 0x34, as_ptr(item0));

    // C = arg1 + 0x24: container whose [+4]=last, [+8]=end.
    void* C = static_cast<uint8_t*>(arg1) + 0x24;
    uint32_t cur = lift_field<uint32_t>(arg1, 0x28);
    if (cur > lift_field<uint32_t>(C, 8)) {
        invalid_param_noinfo();
    }

    LiftIter r_outer{addr_of(C), addr_of(C), cur};
    ext_00427A60(&r_outer);

    uint32_t end = lift_field<uint32_t>(C, 8);
    if (lift_field<uint32_t>(C, 4) > end) {
        invalid_param_noinfo();
    }
    LiftIter r_end{addr_of(C), addr_of(C), end};
    ext_00427A60(&r_end);

    for (;;) {
        // Loop head: both iterators must refer to the same container.
        if (r_outer.cont == 0 || r_outer.cont != r_end.cont) {
            invalid_param_noinfo();
        }
        uint32_t slot = r_outer.ptr;
        if (slot == r_end.ptr) {
            break;
        }

        String key;
        if (slot >= lift_field<uint32_t>(C, 8)) {
            invalid_param_noinfo();
        }

        // key = item->vfunc[2]() for the item resolved from this slot's entry.
        uint32_t entry = lift_field<uint32_t>(as_ptr(slot), 0);
        uint32_t item = ext_0063EFE0(as_ptr(entry), mem_00A9F838);
        ext_004275E0(&key, as_ptr(item));

        // Virtual check on the embedded sub-object at this+0x24.
        void* sub = static_cast<uint8_t*>(self) + 0x24;
        uint32_t vt = lift_field<uint32_t>(sub, 0);
        uint32_t fn0 = lift_field<uint32_t>(as_ptr(vt), 0);
        uint32_t ok = reinterpret_cast<uint32_t (*)(void*, uint32_t)>(static_cast<uintptr_t>(fn0))(sub, 0x00ACDAB0u);

        if (ok == 0) {
            // Throw path: build the exception object and raise it.
            uint32_t guard = ext_00420600(0x00ACDAB0u);
            alignas(8) uint8_t exc[0x40] = {};
            ext_0041FF30(exc, guard);
            ext_006A6DD2(exc, 0x009D3748u);
            std::abort(); // ext_006A6DD2 never returns
        }

        // Build a temporary map-like container from the matched entries.
        alignas(8) uint8_t tmp40[0x24] = {};
        ext_0042BD00(tmp40, self, ok, &key);

        if (slot >= lift_field<uint32_t>(C, 8)) {
            invalid_param_noinfo();
        }
        ext_00428560(tmp40, entry, self);

        ext_0042C600(sub, &key, tmp40);

        // Cleanup of tmp40: its string at +0x14, then its 0x24-byte entry vector at +0x08..+0x10.
        reinterpret_cast<String*>(tmp40 + 0x14)->~String();

        uint32_t vbeg = lift_field<uint32_t>(tmp40, 8);
        if (vbeg != 0) {
            uint32_t vlast = lift_field<uint32_t>(tmp40, 0xC);
            for (uint32_t p = vbeg; p != vlast; p += 0x24) {
                reinterpret_cast<String*>(as_ptr(p + 8))->~String();
            }
            ext_006A5C5C(as_ptr(vbeg));
        }
        lift_field<uint32_t>(tmp40, 8) = 0;
        lift_field<uint32_t>(tmp40, 0xC) = 0;
        lift_field<uint32_t>(tmp40, 0x10) = 0;

        // Advance to the next slot (+4) and re-check it against the container end.
        if (slot >= lift_field<uint32_t>(C, 8)) {
            invalid_param_noinfo();
        }
        r_outer.ptr = slot + 4;
        ext_00427A60(&r_outer);
    }

    ext_00428130(self, static_cast<uint8_t*>(self) + 0x34);
    (void)&ext_006A5E60; // SEH catch funclet (unreachable here): MFC80 ord_1123 call
    (void)&mem_00924FDC;
    (void)&mem_00924FE8;
    (void)&mem_00924FF4;
    (void)&mem_00924FE4;
    (void)&mem_00924FD8;
    (void)&mem_00924ED0;
    (void)&mem_00924FF0;
}
} // namespace lift_0042E4B0
