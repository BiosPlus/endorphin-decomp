// Translated C++20 unit: src/translated/classes/VSKIO.cpp
#include "lift_compat.h"
#include <string>

// [0x005749C0] VSKIO::vfunc_3 (37 bytes)
namespace lift_005749C0 {
extern void* ext_00640390(void* object, const char* key, uint32_t flags); // lookupOrCreateNamedEntry_00640390
extern void ext_00553720(void* self, void* arg); // NMFileIO::vfunc_3
extern const char mem_0092FE14[]; // "VST"

// @name VSKIO::vfunc_3
// @class VSKIO
// @summary Auto-lifted identical-shape clone of 0x005731A0 (OBJIO::vfunc_3).
void* fn_005749C0(void* self, void* arg) {
    void* resolved = ext_00640390(arg, mem_0092FE14, 0);
    ext_00553720(self, resolved);
    return arg;
}
} // namespace lift_005749C0

// [0x005762C0] VSKIO::vfunc_14 (117 bytes)
namespace lift_005762C0 {
// Known callee 0x005760E0: sub_005760E0 (Auto-lifted identical-shape clone of 0x0041C750 (sub_0041C750).)
extern void __fastcall ext_005760E0(void* self, int edx_unused, uint32_t arg); // VSTParser::initVtable
// Known callee 0x00574CF0: sub_00574CF0 (Destructor tail-call: restores vtable mem_0095993C and tail-calls base destructor sub_0065C660.)
extern void __fastcall ext_00574CF0(void* self); // VSTParser::~VSTParser
extern int mem_00924FF0;

// @name VSKIO::vfunc_14
// @class VSKIO
// @summary Builds a temporary Unknown {vptr, this}, clears this+0x488, invokes the function stored at this+0x20 with the c_str() of the string argument, then destroys the temporary.
// @field VSKIO +0x20 void* field_0x20
// @field VSKIO +0x488 uint32_t field_0x488
void fn_005762C0(void* self, int edx_unused, void* a1) {
    (void)edx_unused;

    // Temporary helper object: {vptr, owner=this}.
    uint32_t tmp[2] = {0, 0};
    ext_005760E0(tmp, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));

    lift_field<uint32_t>(self, 0x488) = 0;

    // Indirect thiscall to std::string::c_str() on the argument (ecx = a1).
    using CStrFn = const char* (__thiscall*)(void*);
    auto c_str = *reinterpret_cast<CStrFn*>(&mem_00924FF0);
    const char* text = c_str(a1);

    // Call the function pointer stored at this+0x20 with ecx = temporary.
    using MethodFn = void (__thiscall*)(void*, const char*);
    auto method = reinterpret_cast<MethodFn>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x20)));
    method(tmp, text);

    ext_00574CF0(tmp);
}
} // namespace lift_005762C0

// [0x00576340] VSKIO::vfunc_10 (192 bytes)
namespace lift_00576340 {
extern void __fastcall ext_005760E0(void* self, int edx_unused, uint32_t arg); // VSTParser::initVtable
extern std::string ext_006639E0(const char* path); // getFileName
extern void __fastcall ext_00574CF0(void* self); // VSTParser::~VSTParser

extern int mem_00924FF0;
extern int mem_00924FF4;

// @name VSKIO::vfunc_10
// @class VSKIO
// @summary Initializes a local helper with this, sets field_0x488 to 1, invokes virtual +0x20 on the helper with path->c_str() and 0, extracts the filename, and passes it to virtual +0x60 on (field_0x414 + 4).
// @field VSKIO +0x414 void* field_0x414
// @field VSKIO +0x488 uint32_t field_0x488
void __thiscall fn_00576340(void* self, const std::string* path) {
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;

    uint8_t helper[12]{};
    ext_005760E0(helper, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));

    lift_field<uint32_t>(self, 0x488) = 1;

    void* vtable = lift_field<void*>(helper, 0x00);
    auto vfunc_20 = lift_field<void(__thiscall*)(void*, const char*, uint32_t)>(vtable, 0x20);
    vfunc_20(helper, path->c_str(), 0);

    std::string filename = ext_006639E0(path->c_str());

    void* sub = lift_field<void*>(self, 0x414);
    void* sub_iface = static_cast<uint8_t*>(sub) + 0x04;
    void* sub_vtable = lift_field<void*>(sub_iface, 0x00);
    auto vfunc_60 = lift_field<void(__thiscall*)(void*, const std::string*)>(sub_vtable, 0x60);
    vfunc_60(sub_iface, &filename);

    ext_00574CF0(helper);
}
} // namespace lift_00576340
