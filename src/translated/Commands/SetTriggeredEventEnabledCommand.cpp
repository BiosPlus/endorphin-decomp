// Translated C++20 unit: src/translated/Commands/SetTriggeredEventEnabledCommand.cpp
#include "lift_compat.h"
#include <sstream>

// [0x0048EB50]
namespace lift_0048EB50 {
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern void __thiscall ext_00528BF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // forwardVirtual0x30IfNonNull
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void (__cdecl *mem_00925134)(void); // "P{b"

// @name Commands::SetTriggeredEventEnabledCommand::vfunc_2
// @class Commands::SetTriggeredEventEnabledCommand
// @summary Executes the SetTriggeredEventEnabledCommand, updating triggered event enabled states and notifying listeners.
// @field Commands::SetTriggeredEventEnabledCommand +0x10 void* field_0x10
// @field Commands::SetTriggeredEventEnabledCommand +0x15 uint8_t field_0x15
// @field Commands::SetTriggeredEventEnabledCommand +0x1C uint8_t* field_0x1C
// @field Commands::SetTriggeredEventEnabledCommand +0x20 uint8_t* field_0x20
extern void __thiscall fn_0048EB50(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);

    int32_t ctx = ext_00594000();
    uint32_t arg2 = static_cast<uint32_t>(ctx + 0x1C8);
    void* notifier = reinterpret_cast<void*>(static_cast<uintptr_t>(ctx + 0x0C));
    ext_00528BF0(notifier, 0x1000, 0, arg2);

    void* target = lift_field<void*>(base, 0x10);
    uint32_t enabled = static_cast<uint32_t>(lift_field<uint8_t>(base, 0x15));
    void** target_vtbl = *reinterpret_cast<void***>(target);
    auto set_enabled = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(target_vtbl[0x110 / 4]);
    set_enabled(target, enabled);

    uint8_t* vec_base = base + 0x18;
    uint8_t* it = lift_field<uint8_t*>(vec_base, 0x04);
    if (it > lift_field<uint8_t*>(vec_base, 0x08)) {
        mem_00925134();
    }

    for (;;) {
        uint8_t* end = lift_field<uint8_t*>(vec_base, 0x08);
        if (lift_field<uint8_t*>(vec_base, 0x04) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint8_t*>(vec_base, 0x08)) {
            mem_00925134();
        }
        void* item_obj = lift_field<void*>(it, 0x00);
        if (it >= lift_field<uint8_t*>(vec_base, 0x08)) {
            mem_00925134();
        }
        uint32_t item_enabled = static_cast<uint32_t>(lift_field<uint8_t>(it, 0x04));
        void** item_vtbl = *reinterpret_cast<void***>(item_obj);
        auto item_set_enabled = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(item_vtbl[0x110 / 4]);
        item_set_enabled(item_obj, item_enabled);

        if (it >= lift_field<uint8_t*>(vec_base, 0x08)) {
            mem_00925134();
        }
        it += 8;
    }

    ext_00528BF0(notifier, 0x1000, 1, arg2);

    int32_t global_obj = ext_00468180();
    uint8_t* sub_obj = lift_field<uint8_t*>(reinterpret_cast<void*>(static_cast<uintptr_t>(global_obj)), 0x14);
    void* listener = lift_field<void*>(sub_obj, 0x30);
    void** listener_vtbl = *reinterpret_cast<void***>(listener);
    auto get_result = reinterpret_cast<int32_t(__thiscall*)(void*)>(listener_vtbl[0xB4 / 4]);
    int32_t res = get_result(listener);
    if (res != 0) {
        void* res_sub = reinterpret_cast<void*>(static_cast<uintptr_t>(res + 8));
        void** res_vtbl = *reinterpret_cast<void***>(res_sub);
        auto finish_fn = reinterpret_cast<void(__thiscall*)(void*)>(res_vtbl[0x04 / 4]);
        finish_fn(res_sub);
    }
}
} // namespace lift_0048EB50

// [0x0048F240] Commands::SetTriggeredEventEnabledCommand::vfunc_1 (173 bytes)
namespace lift_0048F240 {
// @name Commands::SetTriggeredEventEnabledCommand::vfunc_1
// @class Commands::SetTriggeredEventEnabledCommand
// @summary Validates a vector-like range at +0x18, erases it, refreshes two sub-objects, then forwards the call through virtual slots and returns the slot result (0 if none).
// @field Commands::SetTriggeredEventEnabledCommand +0x10 void* field_0x10
// @field Commands::SetTriggeredEventEnabledCommand +0x14 uint8_t field_0x14
// @field Commands::SetTriggeredEventEnabledCommand +0x1C uint8_t* field_0x1C
// @field Commands::SetTriggeredEventEnabledCommand +0x20 uint8_t* field_0x20
// @field Commands::SetTriggeredEventEnabledCommand +0x28 void* field_0x28

// Known callee 0x0048EF80: std_vector_8_erase_range (erases [first, last) of 8-byte elements; returns updated iterator via ret buffer)
extern uint32_t ext_0048EF80(void* self, uint32_t retIter, uint32_t firstProxy, uint32_t firstPtr, uint32_t lastProxy, uint32_t lastPtr); // std_vector_8_erase_range
// Known callee 0x0047D900: Unknown::insertElementFlags_0047D900
extern void ext_0047D900(void* self, void* target); // Commands::SetTriggeredEventEnabledCommand::insertElementFlags_0047D900
// Known callee 0x00594000: sub_00594000 (returns global int32 from mem_00B40D08)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00528BF0: forwardVirtual0x30IfNonNull
extern void ext_00528BF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // forwardVirtual0x30IfNonNull
// Known callee 0x00468180: sub_00468180 (returns global int32 from mem_00AD7CD8)
extern int32_t ext_00468180(void); // getGlobal_00AD7CD8
// MSVCR80!_invalid_parameter_noinfo IAT slot at 0x00925134
extern uintptr_t mem_00925134; // "P{b"

static inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline uint8_t* as_ptr(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}

static inline void call_invalid_parameter() {
    reinterpret_cast<void (*)()>(mem_00925134)();
}

uint32_t fn_0048F240(void* self) {
    uint8_t* edi = static_cast<uint8_t*>(self);

    uint32_t ebx = as_u32(lift_field<uint8_t*>(edi, 0x20));
    if (as_u32(lift_field<uint8_t*>(edi, 0x1C)) > ebx) {
        call_invalid_parameter();
    }

    uint8_t* esi = edi + 0x18;
    uint32_t ebp = lift_field<uint32_t>(esi, 0x4);
    if (ebp > lift_field<uint32_t>(esi, 0x8)) {
        call_invalid_parameter();
    }

    uint32_t retIter[2] = {0, 0};
    ext_0048EF80(esi, as_u32(retIter), as_u32(esi), ebp, as_u32(esi), ebx);

    void* p28 = lift_field<void*>(edi, 0x28);
    ext_0047D900(p28, esi);

    uint8_t* eax = as_ptr(static_cast<uint32_t>(ext_00594000()));
    uint8_t* esi2 = eax + 0x1C8;
    uint8_t* sub = eax + 0xC;

    ext_00528BF0(sub, 0x1000, 0, as_u32(esi2));

    void* p10 = lift_field<void*>(edi, 0x10);
    uint8_t flag = lift_field<uint8_t>(edi, 0x14);
    void* vt = lift_field<void*>(p10, 0);
    using VFnSetFlag = void (*)(void*, uint32_t);
    reinterpret_cast<VFnSetFlag>(lift_field<uintptr_t>(vt, 0x110))(p10, flag);

    ext_00528BF0(sub, 0x1000, 1, as_u32(esi2));

    uint8_t* r = as_ptr(static_cast<uint32_t>(ext_00468180()));
    uint8_t* q = lift_field<uint8_t*>(r, 0x14);
    uint8_t* obj = lift_field<uint8_t*>(q, 0x30);
    void* vt2 = lift_field<void*>(obj, 0);
    using VFnRet = uint32_t (*)(void*);
    uint32_t res = reinterpret_cast<VFnRet>(lift_field<uintptr_t>(vt2, 0xB4))(obj);
    if (res == 0) {
        return 0;
    }

    uint8_t* sub2 = as_ptr(res) + 0x8;
    void* vt3 = lift_field<void*>(sub2, 0);
    return reinterpret_cast<VFnRet>(lift_field<uintptr_t>(vt3, 0x4))(sub2);
}
} // namespace lift_0048F240

// [0x0048E860] Commands::SetTriggeredEventEnabledCommand::vfunc_3 (182 bytes)
namespace lift_0048E860 {
extern void* ext_00435D00(void* os, const char* text); // ostreamInsertCString
// MSVCP80 import slots used by the original (ostringstream ctor/str()/dtor, and ostream::operator<<(bool)).
// Replaced here by std::ostringstream; the slot addresses are kept as references for differential mapping.
extern int mem_00924E4C;
extern int mem_00924E54;
extern int mem_00924E58;
extern int mem_00925000;

// @name Commands::SetTriggeredEventEnabledCommand::vfunc_3
// @class Commands::SetTriggeredEventEnabledCommand
// @summary Builds the string "Enable Event<bool>" or "Disable Event<bool>" via an ostringstream based on field_0x14 and returns it through the sret buffer.
// @field Commands::SetTriggeredEventEnabledCommand +0x14 uint8_t field_0x14
void* __thiscall fn_0048E860(void* self, void* out) {
    (void)&mem_00924E4C; // ostringstream ctor slot
    std::ostringstream ss;
    (void)&mem_00924E54; // str() slot
    (void)&mem_00924E58; // dtor slot
    (void)&mem_00925000; // ostream::operator<<(bool) slot

    const uint8_t enabled = lift_field<uint8_t>(self, 0x14);
    // Text literals at VAs 0x0093E6B4 ("Enable Event") and 0x0093E6A4 (.rdata, "Disable Event").
    const uintptr_t text_va = enabled ? 0x0093E6B4u : 0x0093E6A4u;
    const char* text = reinterpret_cast<const char*>(text_va);
    ext_00435D00(&ss, text);
    ss << (enabled != 0);

    // sret: construct the returned std::string in place in the caller's buffer.
    new (out) std::string(ss.str());
    return out;
}
} // namespace lift_0048E860
