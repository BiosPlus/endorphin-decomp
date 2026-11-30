// Lifted C++ translation unit: lifted/classes/ThreeLayerNet.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstdint>

#include <cstdint>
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

// [0x00523580]
namespace lift_00523580 {
extern void ext_00514A70(void* self, uint32_t n, uint32_t value, uint32_t extra);
extern void ext_00524C10(void* self, void* obj);
extern void ext_0053F5F0(void* out, void* val);
extern uint32_t ext_0063EFE0(void* self, uint32_t name);
extern uint32_t ext_0063F530(void* self, uint32_t a, uint32_t b, uint32_t c);
extern uint32_t mem_00A9F32C;
extern uint32_t mem_00A9F844;

// @name ThreeLayerNet::vfunc_21
// @class ThreeLayerNet
// @summary Loads from obj, looks up a named int property into +0xC4 and refills the +0xCC array, then calls vslot 0x5C.
// @field ThreeLayerNet +0xC4 uint32_t field_0xC4
// @field ThreeLayerNet +0xCC uint32_t field_0xCC
void fn_00523580(void* self, void* obj) {
    ext_00524C10(self, obj);
    uint32_t item = ext_0063F530(obj, mem_00A9F32C, 0, 1);
    if (item == 0x00B53A34 || item == 0x00B53B30 || item == 0x00B53AB0 ||
        item == 0x00B53A70 || item == 0x00B53AF0) {
        item = 0x00B53B30;
    }
    uint32_t local = ext_0063EFE0(reinterpret_cast<void*>(item), mem_00A9F844);
    void* p = reinterpret_cast<uint8_t*>(self) + 0xC4;
    ext_0053F5F0(p, &local);
    ext_00514A70(reinterpret_cast<uint8_t*>(self) + 0xCC, lift_field<uint32_t>(self, 0xC4), 0, local);
    void** vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<void(__thiscall*)(void*, int)>(vt[0x5C / 4])(self, 0);
}
} // namespace lift_00523580

// [0x005221D0] ThreeLayerNet::vfunc_22 (66 bytes)
namespace lift_005221D0 {
// Callee 0x00640390 (thiscall: receiver = arg, two stack args, callee-cleans): Unknown::lookupOrCreateNamedEntry_00640390.
extern void* __thiscall ext_00640390(void* self, uint32_t key, uint32_t flags);
// Callee 0x00640110 (thiscall: receiver = previous result, one stack arg, callee-cleans): Unknown::findOrCreateChild_00640110.
extern void* __thiscall ext_00640110(void* self, uint32_t name);
// Callee 0x00640A50 (cdecl, two stack args, caller-cleans): FormatAndAssignChildName.
extern void __cdecl ext_00640A50(void* obj, int32_t value);
// Callee 0x005246E0 (thiscall: receiver = this, one stack arg, callee-cleans): NMData::NetworkConnectorData::vfunc_22.
extern int32_t __thiscall ext_005246E0(void* self, void* arg);
extern uint32_t mem_00A9F32C;
extern uint32_t mem_00A9F844;

// @name ThreeLayerNet::vfunc_22
// @class ThreeLayerNet
// @summary Looks up a named entry on arg using the global mem_00A9F32C, finds or creates a child named by mem_00A9F844, formats this+0xC4 into that child's name, then forwards arg to NMData::NetworkConnectorData::vfunc_22 and returns its result.
// @field ThreeLayerNet +0xC4 uint32_t field_0xC4
int32_t __thiscall fn_005221D0(void* self, void* arg) {
    auto* base = static_cast<uint8_t*>(self);

    void* entry = ext_00640390(arg, mem_00A9F32C, 0);
    void* child = ext_00640110(entry, mem_00A9F844);
    int32_t value = static_cast<int32_t>(*reinterpret_cast<uint32_t*>(base + 0xC4));
    ext_00640A50(child, value);

    return ext_005246E0(self, arg);
}
} // namespace lift_005221D0

// [0x005228A0]
namespace lift_005228A0 {
// @name ThreeLayerNet::vfunc_29
// @class ThreeLayerNet
// @summary Evaluates the three-layer neural network (forward pass with sigmoid activation) on an input float vector into an output float vector.
// @field ThreeLayerNet +0x20 void* field_0x20
// @field ThreeLayerNet +0xC0 int32_t num_inputs
// @field ThreeLayerNet +0xC4 int32_t num_hidden
// @field ThreeLayerNet +0xC8 int32_t num_outputs
// @field ThreeLayerNet +0xCC void* hidden_outputs


extern void* ext_005049B0(void* self, uint32_t idx);
extern void (*mem_00925134)(void);

struct FloatVec {
    uint32_t pad;
    float* begin;
    float* end;
};

struct DoubleVec {
    uint32_t pad;
    double* begin;
    double* end;
};

void __thiscall fn_005228A0(void* self, FloatVec* input, FloatVec* output) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* vec_outer = obj + 0x20;

    uint8_t* outer_begin = *reinterpret_cast<uint8_t**>(vec_outer + 0x4);
    if (!outer_begin) {
        return;
    }
    uint8_t* outer_end = *reinterpret_cast<uint8_t**>(vec_outer + 0x8);
    if ((outer_end - outer_begin) / 104 == 0) {
        return;
    }

    uint8_t* elem0 = *reinterpret_cast<uint8_t**>(vec_outer + 0x4);
    DoubleVec* weights_vec0 = reinterpret_cast<DoubleVec*>(elem0 + 0x4);
    if (!weights_vec0->begin || (weights_vec0->end - weights_vec0->begin) == 0) {
        return;
    }

    uint8_t* elem = static_cast<uint8_t*>(ext_005049B0(vec_outer, 0));
    DoubleVec* weights_vec = reinterpret_cast<DoubleVec*>(elem + 0x4);
    double* w_ptr = weights_vec->begin;
    if (w_ptr >= weights_vec->end) {
        mem_00925134();
    }

    int32_t num_inputs = *reinterpret_cast<int32_t*>(obj + 0xC0);
    int32_t num_hidden = *reinterpret_cast<int32_t*>(obj + 0xC4);
    int32_t num_outputs = *reinterpret_cast<int32_t*>(obj + 0xC8);
    DoubleVec* hidden_vec = reinterpret_cast<DoubleVec*>(obj + 0xCC);

    for (int32_t i = 0; i < num_hidden; ++i) {
        double sum = *reinterpret_cast<double*>(reinterpret_cast<uint8_t*>(w_ptr) + 8);
        w_ptr += 2;
        for (int32_t j = 0; j < num_inputs; ++j) {
            sum += static_cast<double>(input->begin[j]) * (*w_ptr++);
        }
        double val = 1.0 / (1.0 + std::exp(-sum));
        hidden_vec->begin[i] = val;
    }

    for (int32_t i = 0; i < num_outputs; ++i) {
        double sum = *reinterpret_cast<double*>(reinterpret_cast<uint8_t*>(w_ptr) + 8);
        w_ptr += 2;
        for (int32_t j = 0; j < num_hidden; ++j) {
            sum += hidden_vec->begin[j] * (*w_ptr++);
        }
        double val = 1.0 / (1.0 + std::exp(-sum));
        output->begin[i] = static_cast<float>(val);
    }
}
} // namespace lift_005228A0
