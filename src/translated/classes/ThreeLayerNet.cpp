// Lifted C++ translation unit: lifted/classes/ThreeLayerNet.cpp
#include "lift_compat.h"

// [0x00522160] ThreeLayerNet::vfunc_25 (34 bytes)
namespace lift_00522160 {
// @name ThreeLayerNet::vfunc_25
// @class ThreeLayerNet
// @summary Constructs a std::string from the C string at 0x00952958 into the caller-supplied sret buffer and returns that buffer (this/ecx unused; stdcall, 3 stack args).

// MSVCP80 import slot [0x924FE4]: std::basic_string<char>::basic_string(const char*, const allocator&) (thiscall).
extern void* (__thiscall* mem_00924FE4)(void* self, const char* s, const void* alloc);
// Read-only C string literal at VA 0x00952958.
extern const char mem_00952958[];

void* __stdcall fn_00522160(void* out, void* a2, void* a3) {
    (void)a2;
    (void)a3;
    mem_00924FE4(out, mem_00952958, nullptr);
    return out;
}
} // namespace lift_00522160

// [0x005227C0] ThreeLayerNet::vfunc_13 (118 bytes)
namespace lift_005227C0 {
// Known callee 0x00522580: sub_00522580 (35B), result cached in mem_00AED29C.
extern uint32_t ext_00522580(void);
// Known callee 0x00524CE0: NMData::NetworkConnectorData::vfunc_13 (__thiscall, one stack arg).
extern uint32_t ext_00524CE0(void* self, uint32_t arg);
// Known callee 0x0055DA20: initDwordPair (stores two stack-passed DWORDs into object at ECX).
extern void ext_0055DA20(void* self, uint32_t a, void* b);
// Known callee 0x005049B0: Unknown::GetElementPtr (metadata only in this function; not called).
extern void* ext_005049B0(void* self, uint32_t idx);
// Known callee 0x006A725C: thunk_MSVCR80__CIexp (metadata only in this function; not called).
extern void ext_006A725C(void);

// IAT slot for MSVCP80 std::operator==(const std::string&, const char*).
extern void* mem_00924FC0;
// One-time cache: flag bit 0 at mem_00AED2A0, cached value at mem_00AED29C.
extern uint32_t mem_00AED2A0;
extern uint32_t mem_00AED29C;
// Rdata string used by the CRT check path (metadata only in this function).
extern int mem_00925134;

// @name ThreeLayerNet::vfunc_13
// @class ThreeLayerNet
// @summary Compares arg2 against a constant string; on match lazily caches sub_00522580 and stores the cached value into arg2 + object at self+0xDC, else forwards arg1 to NetworkConnectorData::vfunc_13. Returns arg2 on match, arg1 otherwise.
void* fn_005227C0(void* self, uint32_t arg1, void* arg2) {
    (void)&ext_005049B0;
    (void)&ext_006A725C;
    (void)&mem_00925134;

    using MatchFn = bool (*)(const void* str, const char* lit);
    MatchFn match = *reinterpret_cast<MatchFn*>(&mem_00924FC0);

    if (match(arg2, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00952B4C)))) {
        if (!(mem_00AED2A0 & 1u)) {
            mem_00AED2A0 |= 1u;
            mem_00AED29C = ext_00522580();
        }
        ext_0055DA20(arg2, mem_00AED29C, static_cast<char*>(self) + 0xDC);
        return arg2;
    }

    ext_00524CE0(self, arg1);
    return reinterpret_cast<void*>(static_cast<uintptr_t>(arg1));
}
} // namespace lift_005227C0
