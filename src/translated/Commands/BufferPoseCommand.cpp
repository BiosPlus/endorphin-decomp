// Lifted C++ translation unit: lifted/Commands/BufferPoseCommand.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x0048DF90] Commands::BufferPoseCommand::vfunc_3 (34 bytes)
namespace lift_0048DF90 {
extern const std::string mem_0093E540;

// @name Commands::BufferPoseCommand::vfunc_3
// @class Commands::BufferPoseCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field Commands::BufferPoseCommand +0x0 void** vptr
namespace lift_005C3270 {
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0093E540;
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @name NMData::FluidObjectData::vfunc_62
// @class NMData::FluidObjectData
// @summary Copy-constructs a std::string from the static string at 0x00B44944 into the caller's sret buffer and returns that buffer.
// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_0048DF90(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0093E540);
    return out;
}
} // namespace lift_005C3270
} // namespace lift_0048DF90

// [0x0048DF10]
namespace lift_0048DF10 {
extern int32_t __cdecl ext_00594000(void);
extern void __fastcall ext_005975A0(void* ecx, void* edx, void* arg);
extern void __fastcall ext_0059B5A0(void* ecx, void* edx);

// @name Commands::BufferPoseCommand::vfunc_1
// @class Commands::BufferPoseCommand
// @summary Runs a global object's setup with this+0x24, calls a member's vfunc 0x128 (or fallback), then tail-calls vfunc 2 of the object at +0x10.
// @field Commands::BufferPoseCommand +0x10 void* field_0x10
// @field Commands::BufferPoseCommand +0x24 OwnedPointerRange field_0x24
// @field Commands::BufferPoseCommand +0x34 void* field_0x34
extern void __fastcall fn_0048DF10(void* self, void* /*edx*/) {
    uint8_t* p = static_cast<uint8_t*>(self);
    void* g = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    ext_005975A0(g, nullptr, p + 0x24);
    void* f34 = *reinterpret_cast<void**>(p + 0x34);
    if (f34) {
        void** vt = *reinterpret_cast<void***>(f34);
        reinterpret_cast<void(__thiscall*)(void*)>(vt[0x128 / 4])(f34);
    } else {
        ext_0059B5A0(g, nullptr);
    }
    void* f10 = *reinterpret_cast<void**>(p + 0x10);
    void** vt = *reinterpret_cast<void***>(f10);
    reinterpret_cast<void(__thiscall*)(void*)>(vt[2])(f10);
}
} // namespace lift_0048DF10

// [0x0048DF50] Commands::BufferPoseCommand::vfunc_2 (62 bytes)
namespace lift_0048DF50 {
// @name Commands::BufferPoseCommand::vfunc_2
// @class Commands::BufferPoseCommand
// @summary Auto-lifted identical-shape clone of 0x0048DF10 (Commands::BufferPoseCommand::vfunc_1).
// @field Commands::BufferPoseCommand +0x10 void* field_0x10
// @field Commands::BufferPoseCommand +0x14 OwnedPointerRange field_0x14
// @field Commands::BufferPoseCommand +0x34 void* field_0x34
namespace lift_0048DF10 {
extern int32_t __cdecl ext_00594000(void);
extern void __fastcall ext_005975A0(void* ecx, void* edx, void* arg);
extern void __fastcall ext_0059B5A0(void* ecx, void* edx);

// @name Commands::BufferPoseCommand::vfunc_1
// @class Commands::BufferPoseCommand
// @summary Runs a global object's setup with this+0x24, calls a member's vfunc 0x128 (or fallback), then tail-calls vfunc 2 of the object at +0x10.
// @field Commands::BufferPoseCommand +0x10 void* field_0x10
// @field Commands::BufferPoseCommand +0x24 OwnedPointerRange field_0x24
// @field Commands::BufferPoseCommand +0x34 void* field_0x34
extern void __fastcall fn_0048DF50(void* self, void* /*edx*/) {
    uint8_t* p = static_cast<uint8_t*>(self);
    void* g = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    ext_005975A0(g, nullptr, p + 0x14);
    void* f34 = *reinterpret_cast<void**>(p + 0x34);
    if (f34) {
        void** vt = *reinterpret_cast<void***>(f34);
        reinterpret_cast<void(__thiscall*)(void*)>(vt[0x128 / 4])(f34);
    } else {
        ext_0059B5A0(g, nullptr);
    }
    void* f10 = *reinterpret_cast<void**>(p + 0x10);
    void** vt = *reinterpret_cast<void***>(f10);
    reinterpret_cast<void(__thiscall*)(void*)>(vt[2])(f10);
}
} // namespace lift_0048DF10
} // namespace lift_0048DF50
