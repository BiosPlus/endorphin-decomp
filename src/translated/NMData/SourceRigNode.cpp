// Translated C++20 unit: src/translated/NMData/SourceRigNode.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_SourceRigNode.h"
#include <cstdint>
#include <string>

// [0x005ABF30]
namespace lift_005ABF30 {

// @name NMData::SourceRigNode::vfunc_17_off_C
// @class NMData::SourceRigNode
// @summary Secondary-vtable (+0xC) slot 17: allocates a 0x194-byte SourceRigNode, runs its base constructor, installs vtables, returns the new object or NULL on allocation failure.
// @field NMData::SourceRigNode +0x00 void* vfptr_RigNode
// @field NMData::SourceRigNode +0x04 void* vfptr_TransformInterface
// @field NMData::SourceRigNode +0x08 void* vfptr_AnimationInterface
// @field NMData::SourceRigNode +0x0C void* vfptr_Updateable
// @field NMData::SourceRigNode +0x150 void* vfptr_HasBufferedTM
void* fn_005ABF30(void* self) {
    // self is the +0xC subobject; the full outer object sits 0xC bytes before it.
    void* outer = static_cast<char*>(self) - 0x0C;

    void* obj = ext_006A5C62(static_cast<uint32_t>(0x194));
    if (obj == nullptr) {
        return nullptr;
    }

    ext_005ABA70(obj, outer);

    auto put_ptr = [](void* base, std::size_t off, std::uintptr_t v) {
        std::memcpy(static_cast<char*>(base) + off, &v, sizeof(v));
    };
    put_ptr(obj, 0x000, 0x009498AC);
    put_ptr(obj, 0x004, 0x00949864);
    put_ptr(obj, 0x008, 0x00949824);
    put_ptr(obj, 0x00C, 0x009497D4);
    put_ptr(obj, 0x150, 0x009497C0);

    return obj;
}
} // namespace lift_005ABF30

// [0x005AAAB0] NMData::SourceRigNode::vfunc_59 (94 bytes)
namespace lift_005AAAB0 {
// Known callee 0x005B18E0: AssignStringAndSetFlag (copy-assigns the std::string argument into this+0x28 and sets the byte flag at this+0x04 to 1).
// Import slot 0x00924FE4 holds MSVCP80 std::basic_string<char>::basic_string(const char*); read via its address below.
extern int mem_00924FE4;
// Import slot 0x00924FF4 holds MSVCP80 std::basic_string<char>::~basic_string(); read via its address below.
extern int mem_00924FF4;

// @name NMData::SourceRigNode::vfunc_59
// @class NMData::SourceRigNode
// @summary Builds a temporary std::string from a fixed .rdata literal and copy-assigns it into the target object via AssignStringAndSetFlag; self is read from the first stack argument.
void __stdcall fn_005AAAB0(void* self) {
    using StrCtorFn = void(__thiscall*)(void* this_str, const char* s);
    using StrDtorFn = void(__thiscall*)(void* this_str);

    // Original: 28-byte std::string temporary at [esp] (SEH frame setup/teardown omitted; C++ unwinding covers it).
    alignas(8) unsigned char tmp[0x1C];

    // Original: std::string tmp("<literal @ 0x00934904>") via import slot 0x924FE4.
    const auto str_ctor = *reinterpret_cast<StrCtorFn*>(static_cast<uintptr_t>(0x00924FE4));
    str_ctor(tmp, "rigNodeSource");

    // Original: ext_005B18E0(self /*ecx*/, &tmp /*pushed*/).
    ext_005B18E0(self, reinterpret_cast<const void*>(&(*reinterpret_cast<const std::string*>(tmp))));

    // Original: ~std::string(&tmp) via import slot 0x924FF4.
    const auto str_dtor = *reinterpret_cast<StrDtorFn*>(static_cast<uintptr_t>(0x00924FF4));
    str_dtor(tmp);
}
} // namespace lift_005AAAB0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_005ABF30(void* p0) { return lift_005ABF30::fn_005ABF30(p0); }
void ext_005AAAB0(void* p0) { lift_005AAAB0::fn_005AAAB0(p0); }
