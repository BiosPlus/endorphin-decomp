// Translated C++20 unit: src/translated/Commands/SetTriggeredEventStartFrameCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Commands_SetTriggeredEventStartFrameCommand.h"
#include <cstdint>

// [0x0048E920] Commands::SetTriggeredEventStartFrameCommand::vfunc_3 (163 bytes)
namespace lift_0048E920 {
// @name Commands::SetTriggeredEventStartFrameCommand::vfunc_3
// @class Commands::SetTriggeredEventStartFrameCommand
// @summary Auto-lifted identical-shape clone of 0x0048E4D0 (Commands::SetPlaybackStartFrameCommand::vfunc_3).
// @field Commands::SetTriggeredEventStartFrameCommand +0x14 int32_t field_0x14
// @field Commands::SetPlaybackStartFrameCommand +0x14 int32_t field_0x14


extern void* (__thiscall *mem_00924E4C)(void*, int, int);
extern void* (__thiscall *mem_00924E5C)(void*, int32_t);
extern void* (__thiscall *mem_00924E54)(void*, void*);
extern void (__thiscall *mem_00924E58)(void*);

void* __thiscall fn_0048E920(void* self, void* out) {
    alignas(8) uint8_t oss[0x80]{};
    mem_00924E4C(oss, 2, 1);
    void* stream = ext_00435D00(oss, reinterpret_cast<const char*>(0x93E6C4));
    mem_00924E5C(stream, lift_field<int32_t>(self, lifted_layout::Commands_SetTriggeredEventStartFrameCommand_Fields::kOffset_field_0x14));
    mem_00924E54(oss, out);
    mem_00924E58(oss);
    return out;
}
} // namespace lift_0048E920

// [0x0048EC40]
namespace lift_0048EC40 {
extern void (__cdecl *mem_00925134)(void); // "P{b"

// @name Commands::SetTriggeredEventStartFrameCommand::vfunc_2
// @class Commands::SetTriggeredEventStartFrameCommand
// @summary Executes the SetTriggeredEventStartFrameCommand, updating triggered event start frames and notifying listeners.
// @field Commands::SetTriggeredEventStartFrameCommand +0x10 void* field_0x10
// @field Commands::SetTriggeredEventStartFrameCommand +0x18 uint32_t field_0x18
// @field Commands::SetTriggeredEventStartFrameCommand +0x20 uint8_t* field_0x20
// @field Commands::SetTriggeredEventStartFrameCommand +0x24 uint8_t* field_0x24
extern void __thiscall fn_0048EC40(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);

    int32_t ctx = ext_00594000();
    uint32_t arg2 = static_cast<uint32_t>(ctx + 0x1C8);
    void* notifier = reinterpret_cast<void*>(static_cast<uintptr_t>(ctx + 0x0C));
    ext_00528BF0(notifier, 0x1000, 0, arg2);

    void* target = lift_field<void*>(base, lifted_layout::Commands_SetTriggeredEventStartFrameCommand_Fields::kOffset_field_0x10);
    uint32_t start_frame = lift_field<uint32_t>(base, lifted_layout::Commands_SetTriggeredEventStartFrameCommand_Fields::kOffset_field_0x18);
    void** target_vtbl = *reinterpret_cast<void***>(target);
    auto set_start_frame = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(target_vtbl[0x114 / 4]);
    set_start_frame(target, start_frame);

    uint8_t* vec_base = base + 0x1C;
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
        void** item_vtbl = *reinterpret_cast<void***>(item_obj);
        auto item_set_start_frame = reinterpret_cast<void(__thiscall*)(void*, void*)>(item_vtbl[0x124 / 4]);
        item_set_start_frame(item_obj, it + 0x04);

        if (it >= lift_field<uint8_t*>(vec_base, 0x08)) {
            mem_00925134();
        }
        it += 0x0C;
    }

    ext_00528BF0(notifier, 0x1000, 1, arg2);

    int32_t app = ext_00468180();
    void* obj1 = lift_field<void*>(reinterpret_cast<void*>(static_cast<uintptr_t>(app)), 0x14);
    void* obj2 = lift_field<void*>(obj1, 0x30);
    void** obj2_vtbl = *reinterpret_cast<void***>(obj2);
    auto get_res = reinterpret_cast<uint8_t*(__thiscall*)(void*)>(obj2_vtbl[0xB4 / 4]);
    uint8_t* res = get_res(obj2);
    if (res != nullptr) {
        void* res_iface = res + 0x08;
        void** res_vtbl = *reinterpret_cast<void***>(res_iface);
        auto tail_fn = reinterpret_cast<void(__thiscall*)(void*)>(res_vtbl[0x04 / 4]);
        tail_fn(res_iface);
    }
}
} // namespace lift_0048EC40

// [0x0048F380] Commands::SetTriggeredEventStartFrameCommand::vfunc_1 (172 bytes)
namespace lift_0048F380 {
// Known callee 0x0048EF20: Vector12::eraseRange (erases [first, last) from a 12-byte-element vector)
// Known callee 0x0047D870: Unknown::validateElementRanges_0047D870
// Known callee 0x00594000: sub_00594000 (returns global int32 from mem_00B40D08)
// Known callee 0x00528BF0: forwardVirtual0x30IfNonNull
// Known callee 0x00468180: sub_00468180 (returns global int32 from mem_00AD7CD8)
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

// @name Commands::SetTriggeredEventStartFrameCommand::vfunc_1
// @class Commands::SetTriggeredEventStartFrameCommand
// @summary Validates a vector-like range at +0x20/+0x24, erases it, refreshes two sub-objects, then forwards through virtual slots and returns the result (0 if none).
// @field Commands::SetTriggeredEventStartFrameCommand +0x10 void* field_0x10
// @field Commands::SetTriggeredEventStartFrameCommand +0x14 uint32_t field_0x14
// @field Commands::SetTriggeredEventStartFrameCommand +0x20 uint8_t* field_0x20
// @field Commands::SetTriggeredEventStartFrameCommand +0x24 uint8_t* field_0x24
// @field Commands::SetTriggeredEventStartFrameCommand +0x2C void* field_0x2C
uint32_t fn_0048F380(void* self) {
    uint8_t* edi = static_cast<uint8_t*>(self);

    uint32_t ebx = as_u32(lift_field<uint8_t*>(edi, 0x24));
    if (as_u32(lift_field<uint8_t*>(edi, 0x20)) > ebx) {
        call_invalid_parameter();
    }

    uint8_t* esi = edi + 0x1C;
    uint32_t ebp = as_u32(lift_field<uint8_t*>(esi, 0x4));
    if (ebp > as_u32(lift_field<uint8_t*>(esi, 0x8))) {
        call_invalid_parameter();
    }

    uint32_t retIter[2] = {0, 0};
    ext_0048EF20(esi, reinterpret_cast<void*>(static_cast<uintptr_t>(as_u32(retIter))), reinterpret_cast<void*>(static_cast<uintptr_t>(as_u32(esi))), reinterpret_cast<void*>(static_cast<uintptr_t>(ebp)), reinterpret_cast<void*>(static_cast<uintptr_t>(as_u32(esi))), reinterpret_cast<void*>(static_cast<uintptr_t>(ebx)));

    void* p2c = lift_field<void*>(edi, 0x2C);
    ext_0047D870(p2c, esi);

    uint8_t* eax = as_ptr(static_cast<uint32_t>(ext_00594000()));
    uint8_t* esi2 = eax + 0x1C8;
    uint8_t* sub = eax + 0x0C;

    ext_00528BF0(sub, 0x1000, 0, as_u32(esi2));

    void* p10 = lift_field<void*>(edi, 0x10);
    uint32_t flag = lift_field<uint32_t>(edi, 0x14);
    void* vt = lift_field<void*>(p10, 0);
    using VFnSetFlag = void (*)(void*, uint32_t);
    reinterpret_cast<VFnSetFlag>(lift_field<uintptr_t>(vt, 0x114))(p10, flag);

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
} // namespace lift_0048F380

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_0048E920(void* p0, void* p1) { return lift_0048E920::fn_0048E920(p0, p1); }
void ext_0048EC40(void* p0) { lift_0048EC40::fn_0048EC40(p0); }
uint32_t ext_0048F380(void* p0) { return lift_0048F380::fn_0048F380(p0); }
