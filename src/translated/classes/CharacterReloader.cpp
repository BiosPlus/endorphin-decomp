// Lifted C++ translation unit: lifted/classes/CharacterReloader.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x005AA020] CharacterReloader::vfunc_10 (37 bytes)
namespace lift_005AA020 {
// Import slot holding the address of the MSVC std::string copy constructor.
extern void* mem_00924FE0;

// @name CharacterReloader::vfunc_10
// @class CharacterReloader
// @summary Copy-constructs the std::string at src+0x04 into the caller-supplied return slot and returns that slot.
// @field CharacterReloader +0x04 std::string field_0x04
void* __stdcall fn_005AA020(void* ret, const void* src) {
    // Original: ecx = ret; push (src + 4); call [mem_00924FE0] (std::string copy ctor, thiscall, 1 stack arg); eax = ret.
    using CopyCtorFn = void(__thiscall*)(void* self, const void* other);
    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    copy_ctor(ret, static_cast<const uint8_t*>(src) + 0x04);
    return ret;
}
} // namespace lift_005AA020

// [0x00678570] CharacterReloader::vfunc_13 (343 bytes)
namespace lift_00678570 {
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (Looks up an element by name via ext_0063F620; if that result (or the receiver) is a sentinel, allocates a 0x3c-byte child built from the name, appends the result to self+0x3c, and returns it (null on allocation failure). Sentinel receivers return 0x00B53A34.)
void* ext_00640110(void* self, const char* name);
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
void ext_00427550(void* self, const char* name);

// MSVC import slots referenced by the original prologue/epilogue and std::string/iterator
// runtime calls. The lifted body reads std::string storage directly and omits the checked-iterator
// guards, so these slots are referenced only as metadata (not called).
extern int mem_00925134;   // _invalid_parameter_noinfo IAT slot
extern int mem_00924FE0;   // std::string copy-ctor IAT slot
extern int mem_00924FF0;   // std::string c_str IAT slot
extern int mem_00924FF4;   // std::string dtor IAT slot

namespace {

// MSVC x86 std::string: 16-byte SSO buffer (or heap pointer at +0), size at +0x10, capacity at +0x14.
const char* lift_c_str(const void* s) {
    const auto* p = static_cast<const unsigned char*>(s);
    uint32_t capacity = 0;
    std::memcpy(&capacity, p + 0x14, sizeof capacity);
    if (capacity >= 16) {
        return *reinterpret_cast<const char* const*>(p);
    }
    return reinterpret_cast<const char*>(p);
}

inline void* lift_at(void* base, std::size_t off) {
    return static_cast<unsigned char*>(base) + off;
}

// Virtual call through the object's vtable at byte offset byte_off.
template <typename R, typename... Args>
R lift_vcall(void* obj, std::size_t byte_off, Args... args) {
    void** vtbl = *static_cast<void***>(obj);
    using Fn = R (*)(void*, Args...);
    return reinterpret_cast<Fn>(vtbl[byte_off / sizeof(void*)])(obj, args...);
}

} // namespace

// @name CharacterReloader::vfunc_13
// @class CharacterReloader
// @summary Walks arg0's child vector; for each child whose name-matching test (vtable +0x38 on self) passes, resolves a named child under arg1 and reassigns its name from the child's string result.
// @field CharacterReloader +0x00 void* vtable
void fn_00678570(void* self, void* arg0, void* arg1) {
    (void)&mem_00925134;
    (void)&mem_00924FE0;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;

    // arg0 +0x3C: vector of child pointers (begin at +0x40, end at +0x44); arg0 +0x04: std::string name.
    void** begin = static_cast<void**>(*reinterpret_cast<void**>(lift_at(arg0, 0x40)));
    void** end   = static_cast<void**>(*reinterpret_cast<void**>(lift_at(arg0, 0x44)));

    for (void** it = begin; it < end; ++it) {
        void* child = *it;
        const char* childName = lift_c_str(lift_at(child, 0x04));

        if (!lift_vcall<bool>(self, 0x38)) {
            continue;
        }

        void* result = lift_vcall<void*>(child, 0x08, lift_at(arg0, 0x04));
        void* node = ext_00640110(arg1, childName);

        void* slot = node;
        ext_00427550(&slot, lift_c_str(result));
        self = slot;
    }
}
} // namespace lift_00678570
