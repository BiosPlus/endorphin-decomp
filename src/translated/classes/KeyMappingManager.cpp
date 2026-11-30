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
