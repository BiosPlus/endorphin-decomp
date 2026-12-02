// Translated C++20 unit: src/translated/classes/SymbolResolver.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "SymbolResolver.h"
#include <new>
#include <string>

// [0x0065F790] SymbolResolver::vfunc_0 (34 bytes)
namespace lift_0065F790 {
extern const std::string mem_0092AB70;

// @name SymbolResolver::vfunc_0
// @class SymbolResolver
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field SymbolResolver +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0092AB70;
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_0065F790(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0092AB70);
    return out;
}
} // namespace lift_0065F790

// [0x0065F7C0] SymbolResolver::vfunc_1 (34 bytes)
namespace lift_0065F7C0 {
extern const std::string mem_009876E0; // "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_$"

// @name SymbolResolver::vfunc_1
// @class SymbolResolver
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field SymbolResolver +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_009876E0; // "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_$"
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_0065F7C0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_009876E0);
    return out;
}
} // namespace lift_0065F7C0

// [0x00660C90]
namespace lift_00660C90 {

// @name SymbolResolver::vfunc_6
// @class SymbolResolver
// @summary Constructs a temporary PathResolver/string record from the resolver's fields and arguments, resolves it, and destroys the temporary.
// @field SymbolResolver +0x04 uint32_t field_0x04
// @field SymbolResolver +0x08 uint32_t field_0x08
extern uint32_t __thiscall fn_00660C90(
    void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) {
    uint32_t buf[23];
    uint32_t f04 = lift_field<uint32_t>(self, lifted_layout::SymbolResolver_Fields::kOffset_strMember);
    uint32_t f08 = lift_field<uint32_t>(self, lifted_layout::SymbolResolver_Fields::kOffset_field_0x08);
    (static_cast<void>(a3), ext_00660B40(buf, static_cast<DWORD>(a0), static_cast<DWORD>(f08), static_cast<DWORD>(f04), static_cast<DWORD>(a1), static_cast<DWORD>(a2)));
    uint32_t res = ext_006606C0(buf);
    ext_00660C10(buf);
    return res;
}
} // namespace lift_00660C90

// [0x00660D50]
namespace lift_00660D50 {

// @name SymbolResolver::vfunc_5
// @class SymbolResolver
// @summary Constructs a temporary record from the resolver's fields and arguments, resolves and queries a component into out, and destroys the temporary.
// @field SymbolResolver +0x04 uint32_t field_0x04
// @field SymbolResolver +0x08 uint32_t field_0x08
extern void* __thiscall fn_00660D50(
    void* self, void* out, uint32_t a1, uint32_t a2, uint32_t a3) {
    uint32_t buf[23];
    uint32_t f04 = lift_field<uint32_t>(self, lifted_layout::SymbolResolver_Fields::kOffset_strMember);
    uint32_t f08 = lift_field<uint32_t>(self, lifted_layout::SymbolResolver_Fields::kOffset_field_0x08);
    (static_cast<void>(0), ext_00660B40(buf, static_cast<DWORD>(a1), static_cast<DWORD>(f08), static_cast<DWORD>(f04), static_cast<DWORD>(a2), static_cast<DWORD>(a3)));
    ext_00660770(buf, out);
    ext_00660C10(buf);
    return out;
}
} // namespace lift_00660D50

// [0x006615A0]
namespace lift_006615A0 {

// @name SymbolResolver::vfunc_2
// @class SymbolResolver
// @summary Constructs a temporary record from the resolver's fields and arguments, processes it with ext_00661330, and destroys the temporary.
// @field SymbolResolver +0x04 uint32_t field_0x04
// @field SymbolResolver +0x08 uint32_t field_0x08
extern void __thiscall fn_006615A0(
    void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    (void)a2;
    (void)a4;
    uint32_t buf[23];
    uint32_t f04 = lift_field<uint32_t>(self, lifted_layout::SymbolResolver_Fields::kOffset_strMember);
    uint32_t f08 = lift_field<uint32_t>(self, lifted_layout::SymbolResolver_Fields::kOffset_field_0x08);
    (static_cast<void>(0), ext_00660B40(buf, static_cast<DWORD>(a1), static_cast<DWORD>(f08), static_cast<DWORD>(f04), static_cast<DWORD>(a3), static_cast<DWORD>(a5)));
    ext_00661330(buf, reinterpret_cast<const void*>(static_cast<uintptr_t>(a1)), reinterpret_cast<void*>(static_cast<uintptr_t>(a3)), static_cast<uint8_t>(a5));
    ext_00660C10(buf);
}
} // namespace lift_006615A0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_0065F790(void* p0, void* p1) { return lift_0065F790::fn_0065F790(p0, p1); }
void* ext_0065F7C0(void* p0, void* p1) { return lift_0065F7C0::fn_0065F7C0(p0, p1); }
uint32_t ext_00660C90(void* p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4) { return lift_00660C90::fn_00660C90(p0, p1, p2, p3, p4); }
void* ext_00660D50(void* p0, void* p1, uint32_t p2, uint32_t p3, uint32_t p4) { return lift_00660D50::fn_00660D50(p0, p1, p2, p3, p4); }
void ext_006615A0(void* p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5) { lift_006615A0::fn_006615A0(p0, p1, p2, p3, p4, p5); }
