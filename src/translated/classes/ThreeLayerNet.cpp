// Translated C++20 unit: src/translated/classes/ThreeLayerNet.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ThreeLayerNet.h"
#include <cmath>
#include <cstdint>

namespace lift_00522160 {
// @name ThreeLayerNet::vfunc_25
// @class ThreeLayerNet
// @summary Constructs a std::string from the C string at 0x00952958 into the caller-supplied sret buffer and returns that buffer (this/ecx unused; stdcall, 3 stack args).

// MSVCP80 import slot [0x924FE4]: std::basic_string<char>::basic_string(const char*, const allocator&) (thiscall).
extern void* (__thiscall* mem_00924FE4)(void* self, const char* s, const void* alloc);
// Read-only C string literal at VA 0x00952958.
extern const char mem_00952958[]; // "netElement"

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
// Known callee 0x00524CE0: NMData::NetworkConnectorData::vfunc_13 (__thiscall, one stack arg).
// Known callee 0x0055DA20: initDwordPair (stores two stack-passed DWORDs into object at ECX).
// Known callee 0x005049B0: Unknown::GetElementPtr (metadata only in this function; not called).
// Known callee 0x006A725C: thunk_MSVCR80__CIexp (metadata only in this function; not called).

// IAT slot for MSVCP80 std::operator==(const std::string&, const char*).
extern void* mem_00924FC0;
// One-time cache: flag bit 0 at mem_00AED2A0, cached value at mem_00AED29C.
extern uint32_t mem_00AED2A0;
extern uint32_t mem_00AED29C;
// Rdata string used by the CRT check path (metadata only in this function).
extern int mem_00925134; // "P{b"

// @name ThreeLayerNet::vfunc_13
// @class ThreeLayerNet
// @summary Compares arg2 against a constant string; on match lazily caches sub_00522580 and stores the cached value into arg2 + object at self+0xDC, else forwards arg1 to NetworkConnectorData::vfunc_13. Returns arg2 on match, arg1 otherwise.
void* fn_005227C0(void* self, uint32_t arg1, void* arg2) {
    (void)&mem_00925134;

    using MatchFn = bool (*)(const void* str, const char* lit);
    MatchFn match = *reinterpret_cast<MatchFn*>(&mem_00924FC0);

    if (match(arg2, "Weights")) {
        if (!(mem_00AED2A0 & 1u)) {
            mem_00AED2A0 |= 1u;
            mem_00AED29C = ext_00522580();
        }
        ext_0055DA20(reinterpret_cast<DWORD*>(arg2), static_cast<DWORD>(mem_00AED29C), static_cast<DWORD>(reinterpret_cast<uintptr_t>(static_cast<char*>(self) + 0xDC)));
        return arg2;
    }

    ext_00524CE0(self, reinterpret_cast<DWORD*>(static_cast<uintptr_t>(arg1)), {});
    return reinterpret_cast<void*>(static_cast<uintptr_t>(arg1));
}
} // namespace lift_005227C0

// [0x00523580]
namespace lift_00523580 {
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
    uint32_t local = ext_0063EFE0(reinterpret_cast<void*>(item), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F844)));
    void* p = reinterpret_cast<uint8_t*>(self) + 0xC4;
    (static_cast<void>(&local), ext_0053F5F0(reinterpret_cast<int*>(p)));
    ext_00514A70(reinterpret_cast<uint8_t*>(self) + 0xCC, lift_field<uint32_t>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_num_hidden), 0, local);
    void** vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<void(__thiscall*)(void*, int)>(vt[0x5C / 4])(self, 0);
}
} // namespace lift_00523580

// [0x005221D0] ThreeLayerNet::vfunc_22 (66 bytes)
namespace lift_005221D0 {
// Callee 0x00640390 (thiscall: receiver = arg, two stack args, callee-cleans): Unknown::lookupOrCreateNamedEntry_00640390.
// Callee 0x00640110 (thiscall: receiver = previous result, one stack arg, callee-cleans): Unknown::findOrCreateChild_00640110.
// Callee 0x00640A50 (cdecl, two stack args, caller-cleans): FormatAndAssignChildName.
// Callee 0x005246E0 (thiscall: receiver = this, one stack arg, callee-cleans): NMData::NetworkConnectorData::vfunc_22.
extern uint32_t mem_00A9F32C;
extern uint32_t mem_00A9F844;

// @name ThreeLayerNet::vfunc_22
// @class ThreeLayerNet
// @summary Looks up a named entry on arg using the global mem_00A9F32C, finds or creates a child named by mem_00A9F844, formats this+0xC4 into that child's name, then forwards arg to NMData::NetworkConnectorData::vfunc_22 and returns its result.
// @field ThreeLayerNet +0xC4 uint32_t field_0xC4
int32_t __thiscall fn_005221D0(void* self, void* arg) {
    auto* base = static_cast<uint8_t*>(self);

    void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(arg, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F32C)), 0)));
    void* child = ext_00640110(entry, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F844)));
    int32_t value = static_cast<int32_t>(lift_field<uint32_t>(base, lifted_layout::ThreeLayerNet_Fields::kOffset_num_hidden));
    ext_00640A50(child, static_cast<int>(value));

    return static_cast<int32_t>(ext_005246E0(self, arg));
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


extern void (*mem_00925134)(void); // "P{b"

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

// [0x00522AE0]
namespace lift_00522AE0 {
// @name ThreeLayerNet::vfunc_24
// @class ThreeLayerNet
// @summary Formats the ThreeLayerNet topology and weights as a delimited text table into an output string buffer.
// @field ThreeLayerNet +0x20 void* field_0x20
// @field ThreeLayerNet +0x24 void* field_0x24
// @field ThreeLayerNet +0x28 void* field_0x28
// @field ThreeLayerNet +0x40 void** field_0x40
// @field ThreeLayerNet +0x44 void** field_0x44
// @field ThreeLayerNet +0x54 void** field_0x54
// @field ThreeLayerNet +0x58 void** field_0x58
// @field ThreeLayerNet +0xC0 int32_t num_inputs
// @field ThreeLayerNet +0xC4 int32_t num_hidden
// @field ThreeLayerNet +0xC8 int32_t num_outputs



extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern void* mem_00924FF0; // MSVCP80!std::string::c_str

static inline void call_invalid_parameter() {
    ((void(__cdecl*)())mem_00925134)();
}

static inline const char* call_vfunc24_cstr(void* obj) {
    void* vtbl = *(void**)obj;
    void* str_obj = ((void* (__thiscall*)(void*))((void**)vtbl)[0x24 / 4])(obj);
    return ((const char* (__thiscall*)(void*))mem_00924FF0)(str_obj);
}

void __thiscall fn_00522AE0(void* self, void* out_buf) {
    char* vec_ptr = (char*)self + 0x20;
    char* begin = lift_field<char*>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x24);
    if (!begin) {
        return;
    }

    char* end = lift_field<char*>(vec_ptr, 0x08);
    int32_t count = (int32_t)(end - begin) / 104;
    if (count == 0) {
        return;
    }

    char* begin2 = lift_field<char*>(vec_ptr, 0x04);
    if (!begin2 || (int32_t)(lift_field<char*>(vec_ptr, 0x08) - begin2) / 104 == 0) {
        call_invalid_parameter();
    }

    char* first_elem = lift_field<char*>(vec_ptr, 0x04);
    char* sub_begin = lift_field<char*>(first_elem, 0x08);
    if (!sub_begin) {
        return;
    }
    char* sub_end = lift_field<char*>(first_elem + 4, 0x08);
    if (((int32_t)(sub_end - sub_begin) >> 3) == 0) {
        return;
    }

    char* elem = (char*)ext_005049B0(vec_ptr, 0);
    double* weights = lift_field<double*>(elem, 0x08);
    double* weights_end = lift_field<double*>(elem + 4, 0x08);
    if (weights > weights_end) {
        call_invalid_parameter();
    }
    if (weights >= weights_end) {
        call_invalid_parameter();
    }

    ext_0066A980(out_buf, (const char*)0x00952BD0);

    int32_t num_inputs = lift_field<int32_t>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_num_inputs);
    for (int32_t i = 0; i < num_inputs; ++i) {
        ext_0066A980(out_buf, (const char*)0x0092F67C);
    }

    ext_0066A980(out_buf, (const char*)0x00952BC0);
    ext_0066A980(out_buf, (const char*)0x00952BAC);

    void** in_it = lift_field<void**>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x40);
    void** in_end = lift_field<void**>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x44);
    if (in_it > in_end) {
        call_invalid_parameter();
    }

    for (;;) {
        void** cur_end = lift_field<void**>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x44);
        if (lift_field<void**>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x40) > cur_end) {
            call_invalid_parameter();
        }
        if (in_it == cur_end) {
            break;
        }
        if (in_it >= cur_end) {
            call_invalid_parameter();
        }
        const char* s = call_vfunc24_cstr(*in_it);
        ext_0066A820(out_buf, (const char*)0x00952BA4, s);
        if (in_it >= lift_field<void**>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x44)) {
            call_invalid_parameter();
        }
        ++in_it;
    }

    int32_t num_hidden = lift_field<int32_t>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_num_hidden);
    for (int32_t i = 0; i < num_hidden; ++i) {
        ext_0066A820(out_buf, (const char*)0x00952B9C, i);
    }

    ext_0066A980(out_buf, (const char*)0x0093F198);

    for (int32_t h = 0; h < num_hidden; ++h) {
        double d0 = weights[0];
        double d1 = weights[1];
        weights += 2;
        ext_0066A820(out_buf, (const char*)0x00952B94, h);
        ext_0066A820(out_buf, (const char*)0x00952B84, d0, d1);

        for (int32_t i = 0; i < num_inputs; ++i) {
            ext_0066A820(out_buf, (const char*)0x00952B7C, *weights++);
        }
        for (int32_t j = 0; j < num_hidden; ++j) {
            ext_0066A980(out_buf, (const char*)0x0092F67C);
        }
        ext_0066A820(out_buf, (const char*)0x00952B6C, h);
    }

    void** out_it = lift_field<void**>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x54);
    void** out_end = lift_field<void**>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x58);
    if (out_it > out_end) {
        call_invalid_parameter();
    }

    int32_t num_outputs = lift_field<int32_t>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_num_outputs);
    for (int32_t o = 0; o < num_outputs; ++o) {
        double d0 = weights[0];
        double d1 = weights[1];
        weights += 2;

        if (out_it >= lift_field<void**>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x58)) {
            call_invalid_parameter();
        }
        const char* s1 = call_vfunc24_cstr(*out_it);
        ext_0066A820(out_buf, (const char*)0x00952B64, s1);
        ext_0066A820(out_buf, (const char*)0x00952B84, d0, d1);

        for (int32_t i = 0; i < num_inputs; ++i) {
            ext_0066A980(out_buf, (const char*)0x0092F67C);
        }
        for (int32_t h = 0; h < num_hidden; ++h) {
            ext_0066A820(out_buf, (const char*)0x00952B7C, *weights++);
        }

        if (out_it >= lift_field<void**>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x58)) {
            call_invalid_parameter();
        }
        const char* s2 = call_vfunc24_cstr(*out_it);
        ext_0066A820(out_buf, (const char*)0x00952B54, s2);
        if (out_it >= lift_field<void**>(self, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x58)) {
            call_invalid_parameter();
        }
        ++out_it;
    }
}
} // namespace lift_00522AE0

// [0x005242F0]
namespace lift_005242F0 {

extern void (*mem_00925134)(); // "P{b"
extern uint32_t mem_00A9F32C;
extern void (__thiscall *mem_00924FE4)(void* self, const char* str);
extern void* (__thiscall *mem_00924FDC)(void* self, const void* other);
extern void (__thiscall *mem_00924FF4)(void* self);

// @name ThreeLayerNet::vfunc_23
// @class ThreeLayerNet
// @summary Derives layer sizes from the weight vectors, resizes the layer buffers when the count changes, and initializes the hidden-layer holder.
// @field ThreeLayerNet +0x20 uint8_t field_0x20
// @field ThreeLayerNet +0x40 uint32_t* field_0x40
// @field ThreeLayerNet +0x44 uint32_t* field_0x44
// @field ThreeLayerNet +0x54 uint32_t* field_0x54
// @field ThreeLayerNet +0x58 uint32_t* field_0x58
// @field ThreeLayerNet +0xC0 int32_t num_inputs
// @field ThreeLayerNet +0xC4 int32_t num_hidden
// @field ThreeLayerNet +0xC8 int32_t num_outputs
// @field ThreeLayerNet +0xE0 uint8_t* field_0xE0
// @field ThreeLayerNet +0xE4 uint8_t* field_0xE4
void __thiscall fn_005242F0(void* self, uint32_t arg) {
    (void)arg;
    uint8_t* base = static_cast<uint8_t*>(self);

    // Frame area shared by the holder object, the temporary std::string and the flag slot.
    uint8_t frame[0x68];
    ext_00514B20(frame);

    uint8_t* sub = base + 0x20;
    ext_005241E0(sub, 1);

    // num_inputs = (field_0x40 ? (field_0x44 - field_0x40) >> 2 : 0)
    uint32_t* in_begin = lift_field<uint32_t*>(base, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x40);
    int32_t num_inputs = 0;
    if (in_begin) {
        uint32_t* in_end = lift_field<uint32_t*>(base, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x44);
        num_inputs = static_cast<int32_t>(reinterpret_cast<uintptr_t>(in_end) - reinterpret_cast<uintptr_t>(in_begin)) >> 2;
    }
    lift_field<int32_t>(base, lifted_layout::ThreeLayerNet_Fields::kOffset_num_inputs) = num_inputs;

    // num_outputs = (field_0x54 ? (field_0x58 - field_0x54) >> 2 : 0)
    uint32_t* out_begin = lift_field<uint32_t*>(base, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x54);
    int32_t num_outputs = 0;
    if (out_begin) {
        uint32_t* out_end = lift_field<uint32_t*>(base, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0x58);
        num_outputs = static_cast<int32_t>(reinterpret_cast<uintptr_t>(out_end) - reinterpret_cast<uintptr_t>(out_begin)) >> 2;
    }

    int32_t num_hidden = lift_field<int32_t>(base, lifted_layout::ThreeLayerNet_Fields::kOffset_num_hidden);
    int32_t expected = (num_inputs + 2) * num_hidden;
    expected += (num_hidden + 2) * num_outputs;
    lift_field<int32_t>(base, lifted_layout::ThreeLayerNet_Fields::kOffset_num_outputs) = num_outputs;

    uint8_t* e0 = lift_field<uint8_t*>(base, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0xE0);
    if (e0) {
        uint8_t* e4 = lift_field<uint8_t*>(base, lifted_layout::ThreeLayerNet_Fields::kOffset_field_0xE4);
        int32_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(e4) - reinterpret_cast<uintptr_t>(e0));
        // element size 40 bytes
        int32_t count = diff / 40;
        if (count != expected) {
            ext_00523760(base, static_cast<uint32_t>(expected));
        }
    } else {
        if (expected != 0) {
            ext_00523760(base, static_cast<uint32_t>(expected));
        }
    }

    uint8_t* hb = lift_field<uint8_t*>(sub, 0x4);
    uint8_t* he = lift_field<uint8_t*>(sub, 0x8);
    if (!hb || (static_cast<intptr_t>(he - hb) / 0x68) == 0) {
        mem_00925134();
    }
    ext_004A2500(hb + 0x14, static_cast<uint32_t>(expected));

    const char* label = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F32C));
    mem_00924FE4(frame + 0x10, label);

    *reinterpret_cast<uint32_t*>(frame + 0x34) = 0;
    hb = lift_field<uint8_t*>(sub, 0x4);
    he = lift_field<uint8_t*>(sub, 0x8);
    if (!hb || (static_cast<intptr_t>(he - hb) / 0x68) == 0) {
        mem_00925134();
    }
    hb = lift_field<uint8_t*>(sub, 0x4);
    mem_00924FDC(hb + 0x14 + 0x8, frame + 0x10);

    *reinterpret_cast<uint32_t*>(frame + 0x34) = 0xFFFFFFFFu;
    mem_00924FF4(frame + 0x10);

    hb = lift_field<uint8_t*>(sub, 0x4);
    he = lift_field<uint8_t*>(sub, 0x8);
    if (!hb || (static_cast<intptr_t>(he - hb) / 0x68) == 0) {
        mem_00925134();
    }

    uint32_t mode = *reinterpret_cast<uint32_t*>(frame + 0x3C);
    hb = lift_field<uint8_t*>(sub, 0x4);
    ext_00514E00(hb, mode);
}
} // namespace lift_005242F0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00522160(void* p0, void* p1, void* p2) { return lift_00522160::fn_00522160(p0, p1, p2); }
void* ext_005227C0(void* p0, uint32_t p1, void* p2) { return lift_005227C0::fn_005227C0(p0, p1, p2); }
void ext_00523580(void* p0, void* p1) { lift_00523580::fn_00523580(p0, p1); }
int32_t ext_005221D0(void* p0, void* p1) { return lift_005221D0::fn_005221D0(p0, p1); }
void ext_005228A0(void* p0, void* p1, void* p2) { lift_005228A0::fn_005228A0(p0, reinterpret_cast<lift_005228A0::FloatVec*>(p1), reinterpret_cast<lift_005228A0::FloatVec*>(p2)); }
void ext_00522AE0(void* p0, void* p1) { lift_00522AE0::fn_00522AE0(p0, p1); }
void ext_005242F0(void* p0, uint32_t p1) { lift_005242F0::fn_005242F0(p0, p1); }
