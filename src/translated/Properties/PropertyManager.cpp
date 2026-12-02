// Translated C++20 unit: src/translated/Properties/PropertyManager.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Properties_PropertyManager.h"

// [0x00675D30] Properties::PropertyManager::vfunc_7 (37 bytes)
namespace lift_00675D30 {
// Known callee 0x006616C0: Unknown::ForwardToSubobject7 (Forwards a call to virtual slot 7 of the object stored at +0x00, passing the address of this+0x04 as the single argument.)

// @name Properties::PropertyManager::vfunc_7
// @class Properties::PropertyManager
// @summary Walks the chain of nodes linked via +0x0C from the argument; at the last node, forwards to the subobject at +0x10 via ext_006616C0.
// @field Properties::PropertyManager +0x0C void* field_0x0C
void fn_00675D30(void* self) {
    unsigned char* node = static_cast<unsigned char*>(self);
    if (!node) {
        return;
    }
    for (;;) {
        void* next = *reinterpret_cast<void**>(node + 0x0C);
        if (!next) {
            ext_006616C0(node + 0x10);
            return;
        }
        node = static_cast<unsigned char*>(next);
    }
}
} // namespace lift_00675D30

// [0x00675D80] Properties::PropertyManager::vfunc_6 (46 bytes)
namespace lift_00675D80 {
// @name Properties::PropertyManager::vfunc_6
// @class Properties::PropertyManager
// @summary Returns true if the object at +0x70 reports ready and the object at +0x6C has its flag byte at +0xB8 clear.
// @field Properties::PropertyManager +0x6C void* field_0x6C
// @field Properties::PropertyManager +0x70 void* field_0x70
// @field Properties::PropertyManager +0xB8 uint8_t field_0xB8

struct LiftPolymorphic {
    virtual bool vfunc_0() = 0;
};

bool fn_00675D80(void* self) {
    void* ctrl = lift_field<void*>(self, lifted_layout::Properties_PropertyManager_Fields::kOffset_field_0x70);
    if (ctrl == nullptr) {
        return false;
    }
    if (!static_cast<LiftPolymorphic*>(ctrl)->vfunc_0()) {
        return false;
    }
    void* other = lift_field<void*>(self, lifted_layout::Properties_PropertyManager_Fields::kOffset_field_0x6C);
    if (other == nullptr) {
        return false;
    }
    return lift_field<uint8_t>(other, 0xB8) == 0;
}
} // namespace lift_00675D80

// [0x00676380]
namespace lift_00676380 {
// @name Properties::PropertyManager::vfunc_3
// @class Properties::PropertyManager
// @summary Dispatches a property update using the client's data and optional override value.
// @field Properties::PropertyManager +0x40 uint32_t field_0x40


extern void (__cdecl* mem_00925134)(); // "P{b"
extern void* (__thiscall* ext_004EF2B0)(void* self, void* out);
extern void* (__thiscall* ext_006616C0)(void* self);
extern void (__thiscall* ext_00493D90)(void* self);
extern void* (__thiscall* ext_00661620)(void* self);
extern uint32_t* (__thiscall* ext_006618C0)(void* self, void* out, uint32_t a, void* b, uint32_t c, void* d);

extern void __thiscall fn_00676380(void* self, void* arg1, void* arg2) {
    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    uint8_t* arg1_bytes = static_cast<uint8_t*>(arg1);
    uint8_t* inner = *reinterpret_cast<uint8_t**>(arg1_bytes);

    uint32_t* begin = *reinterpret_cast<uint32_t**>(inner + 0x134);
    uint32_t* end = *reinterpret_cast<uint32_t**>(inner + 0x138);
    if (begin > end) {
        mem_00925134();
    }
    if (begin >= end) {
        mem_00925134();
    }
    uint32_t val = *begin;

    uint32_t pair_18[2];
    pair_18[0] = *reinterpret_cast<uint32_t*>(arg1_bytes + 0x10);
    pair_18[1] = *reinterpret_cast<uint32_t*>(arg1_bytes + 0x14);

    uint8_t buf_20[16]{};
    void* out_ptr = ext_004EF2B0(arg1, buf_20);
    void* res_esi = ext_006616C0(out_ptr);
    ext_00493D90(buf_20);

    uint32_t buf_10[2]{};
    ext_00661620(buf_10);

    uint8_t buf_28[16]{};
    uint32_t field_40 = *reinterpret_cast<uint32_t*>(self_bytes + 0x40);

    if (arg2 != nullptr) {
        uint8_t* arg2_ptr = static_cast<uint8_t*>(arg2) + 0x10;
        uint32_t* res = ext_006618C0(pair_18, buf_28, field_40, arg2_ptr, val, res_esi);
        buf_10[0] = res[0];
        buf_10[1] = res[1];
        ext_00493D90(buf_28);
    } else {
        uint8_t buf_30[16]{};
        void* tmp_30 = ext_00661620(buf_30);
        uint32_t* res = ext_006618C0(pair_18, buf_28, field_40, tmp_30, val, res_esi);
        buf_10[0] = res[0];
        buf_10[1] = res[1];
        ext_00493D90(buf_28);
        ext_00493D90(buf_30);
    }

    ext_00493D90(buf_10);
    ext_00493D90(pair_18);
}
} // namespace lift_00676380

// [0x00675A00]
namespace lift_00675A00 {
// @name Properties::PropertyManager::vfunc_4
// @class Properties::PropertyManager
// @summary Resolves a property context from arg1's parent chain and forwards a property update to +0x40.
// @field Properties::PropertyManager +0x40 uint32_t field_0x40



void __thiscall fn_00675A00(void* self, void* arg1, void* arg2) {
    uint32_t resolved = 0;
    void* cur = arg1;
    while (cur != nullptr && lift_field<void*>(cur, 0x0C) != nullptr) {
        uint32_t tmp[2];
        void* pair_ptr = (ext_004EF2B0(cur, tmp), static_cast<void*>(nullptr));
        resolved = (ext_006616C0(pair_ptr), static_cast<uint32_t>(0));
        ext_00493D90(tmp);
        cur = lift_field<void*>(cur, 0x0C);
        if (resolved != 0) {
            break;
        }
    }

    if (arg1 == arg2) {
        void* first = lift_field<void*>(arg1, 0x00);
        if (lift_field<uint8_t>(first, 0xB2) != 0) {
            uint32_t pair1[2] = {
                lift_field<uint32_t>(arg1, 0x10),
                lift_field<uint32_t>(arg1, 0x14),
            };
            uint32_t tmp2[2];
            void* sub_arg = ext_00661620(tmp2);
            ext_006618F0(pair1, lift_field<uint32_t>(self, lifted_layout::Properties_PropertyManager_Fields::kOffset_field_0x40), sub_arg, resolved);
            ext_00493D90(tmp2);
            ext_00493D90(pair1);
        } else {
            uint32_t pair1[2];
            ext_004EF2B0(arg2, pair1);
            if (static_cast<uint8_t>(static_cast<uint8_t>(ext_006616B0(pair1))) == 0 &&
                static_cast<uint8_t>(static_cast<uint8_t>(ext_00661880(pair1))) != 0) {
                ext_006618F0(
                    pair1,
                    lift_field<uint32_t>(self, lifted_layout::Properties_PropertyManager_Fields::kOffset_field_0x40),
                    static_cast<uint8_t*>(arg2) + 0x10,
                    resolved);
            }
            ext_00493D90(pair1);
        }
    } else {
        uint32_t pair2[2] = {
            lift_field<uint32_t>(arg1, 0x10),
            lift_field<uint32_t>(arg1, 0x14),
        };
        ext_006618F0(
            pair2,
            lift_field<uint32_t>(self, lifted_layout::Properties_PropertyManager_Fields::kOffset_field_0x40),
            static_cast<uint8_t*>(arg2) + 0x10,
            resolved);
        ext_00493D90(pair2);
    }
}
} // namespace lift_00675A00

// [0x006758E0] Properties::PropertyManager::vfunc_2 (277 bytes)
namespace lift_006758E0 {
// Known callee 0x0041CF00: Unknown::CopyFromSource_0041CF00 (Copies a (value, object) pair into self; value comes from virtual slot 0x70 of the source object, or 0 if there is no object.)
extern void* (__thiscall* ext_0041CF00)(void* self, void* src);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new(size).)
extern void* (__cdecl* ext_006A5C62)(uint32_t size);
// Known callee 0x006720A0: sub_006720A0 (18B; fills a by-value (value, object) temporary from its argument.)
extern void (__thiscall* ext_006720A0)(void* self, void* value);
// Known callee 0x006A0360: sub_006A0360 (Initializes object via ext_006657F0, sets vtable 0x0098FCB4, populates fields from four by-value handle/value pairs, and cleans up temporary handles.)
extern void* (__thiscall* ext_006A0360)(void* self, void* a0, void* a1, uint32_t a2, uint32_t a3, void* a4, void* a5, void* a6, void* a7);
// Known callee 0x00666670: Unknown::DispatchOrDrain_00666670 (Dispatches through the delegate at +0x00 when set; otherwise drains/destroys the argument object based on its state.)
extern void (__thiscall* ext_00666670)(void* self, void* arg);
extern void* mem_00B599BC;

// (value, object) pair as used by the copy helpers.
struct LiftPair {
    uint32_t value;
    void*    obj;
};

// @name Properties::PropertyManager::vfunc_2
// @class Properties::PropertyManager
// @summary Copies the pair at arg0+0x48 and, when its value differs from arg1, builds a new helper object from it and this->+0x40, then dispatches through this->+0x0C.
// @field Properties::PropertyManager +0x0C void* field_0x0C
// @field Properties::PropertyManager +0x40 uint32_t field_0x40
void fn_006758E0(void* self, void* arg0, uint32_t arg1) {
    uint8_t* src = static_cast<uint8_t*>(arg0) + 0x48;
    void* src_obj = lift_field<void*>(src, 0x4);
    if (src_obj == nullptr || src_obj == mem_00B599BC) {
        return;
    }

    LiftPair tmp{};
    ext_0041CF00(&tmp, src);

    // Query the pair's object (vtable slot 3); its result is written to tmp.value.
    using QueryFn = uint8_t (__thiscall*)(void* self, void* out);
    void** vt = *static_cast<void***>(tmp.obj);
    uint8_t ok = reinterpret_cast<QueryFn>(vt[3])(tmp.obj, &tmp.value);

    if (ok != static_cast<uint8_t>(arg1)) {
        void* result = nullptr;
        void* block = ext_006A5C62(0x28);
        if (block != nullptr) {
            LiftPair a{};
            LiftPair b{};
            LiftPair c{};
            ext_006720A0(&a, reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)));
            ext_006720A0(&b, arg0);
            ext_0041CF00(&c, &tmp);
            result = ext_006A0360(block,
                                  reinterpret_cast<void*>(static_cast<uintptr_t>(c.value)), c.obj,
                                  lift_field<uint32_t>(self, lifted_layout::Properties_PropertyManager_Fields::kOffset_field_0x40), 0,
                                  reinterpret_cast<void*>(static_cast<uintptr_t>(b.value)), b.obj,
                                  reinterpret_cast<void*>(static_cast<uintptr_t>(a.value)), a.obj);
        }
        ext_00666670(lift_field<void*>(self, lifted_layout::Properties_PropertyManager_Fields::kOffset_field_0x0C), result);
    }

    // Release the queried object (vtable slot 0x78 / 4 = 30).
    if (tmp.obj != nullptr) {
        using ReleaseFn = void (__thiscall*)(void* self, void* out);
        void** rvt = *static_cast<void***>(tmp.obj);
        reinterpret_cast<ReleaseFn>(rvt[30])(tmp.obj, &tmp.value);
    }
}
} // namespace lift_006758E0

// [0x00675680]
namespace lift_00675680 {
// @name Properties::PropertyManager::vfunc_1
// @class Properties::PropertyManager
// @summary Handles property change notification, either forwarding to subobject vcall11 or dispatching a new property command.
// @field Properties::PropertyManager +0x0C void* field_0x0C
// @field Properties::PropertyManager +0x40 uint32_t field_0x40

extern uint32_t mem_00924FF4;

struct Pair {
    void* val;
    void* obj;
};

void __thiscall fn_00675680(void* self, void* arg0, void* arg1) {
    uint8_t* prop = static_cast<uint8_t*>(arg0);
    uint8_t* target = static_cast<uint8_t*>(arg1);
    void* prop_field40 = prop + 0x40;

    void* sub = *reinterpret_cast<void**>(target + 0x04);
    auto** sub_vt = *reinterpret_cast<void***>(sub);
    using SubFn = uint8_t(__thiscall*)(void*, void*, void*);
    if (reinterpret_cast<SubFn>(sub_vt[0xA8 / sizeof(void*)])(sub, target, prop_field40) != 0) {
        return;
    }

    uint8_t* prop_vtable = *reinterpret_cast<uint8_t**>(prop);
    uint32_t prop_type = *reinterpret_cast<uint32_t*>(prop_vtable + 0x48);

    uint32_t flags = 0;
    Pair tmp_30{};
    Pair tmp_18{};
    bool handled = false;

    if (prop_type == 0x13) {
        void* p30 = (ext_004EF2B0(prop, &tmp_30), static_cast<void*>(nullptr));
        flags = 1;
        if (static_cast<uint8_t>(ext_006616B0(p30)) == 0) {
            void* p18 = (ext_004EF2B0(prop, &tmp_18), static_cast<void*>(nullptr));
            flags = 3;
            if (ext_00661890(p18) != 0) {
                handled = true;
            }
        }
    }

    if (flags & 2) {
        ext_00493D90(&tmp_18);
    }
    if (flags & 1) {
        ext_00493D90(&tmp_30);
    }

    if (handled) {
        uint8_t str_38[28]{};
        void* s = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0041CEB0(target, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_38)))));
        void* p30 = (ext_004EF2B0(prop, &tmp_30), static_cast<void*>(nullptr));
        uint32_t mgr_field40 = lift_field<uint32_t>(self, lifted_layout::Properties_PropertyManager_Fields::kOffset_field_0x40);
        ext_00661920(p30, mgr_field40, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(prop + 0x10)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s)));
        ext_00493D90(&tmp_30);
        reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(str_38);
        return;
    }

    uint32_t flag_74 = (*reinterpret_cast<uint32_t*>(prop_vtable + 0x74) == 1) ? 1u : 0u;
    Pair pair_28{};
    Pair pair_20{};
    ext_0041CF00(&pair_28, prop + 0x34);
    ext_0041CF00(&pair_20, prop_field40);
    ext_0041CF50(prop_field40, target);

    void* mem = ext_006A5C62(0x28);
    void* cmd = nullptr;
    if (mem != nullptr) {
        Pair p0{};
        Pair p1{};
        Pair p2{};
        ext_0041CF00(&p2, target);
        ext_0041CF00(&p1, &pair_20);
        ext_0041CF00(&p0, &pair_28);
        uint32_t mgr_field40 = lift_field<uint32_t>(self, lifted_layout::Properties_PropertyManager_Fields::kOffset_field_0x40);
        cmd = ext_006A0360(mem, p0.val, p0.obj, mgr_field40, flag_74, p1.val, p1.obj, p2.val, p2.obj);
    }

    ext_00666670(lift_field<void*>(self, lifted_layout::Properties_PropertyManager_Fields::kOffset_field_0x0C), cmd);

    using ReleaseFn = void(__thiscall*)(void*, void*);
    if (pair_20.obj != nullptr) {
        auto** vt = *reinterpret_cast<void***>(pair_20.obj);
        reinterpret_cast<ReleaseFn>(vt[0x78 / sizeof(void*)])(pair_20.obj, &pair_20);
    }
    if (pair_28.obj != nullptr) {
        auto** vt = *reinterpret_cast<void***>(pair_28.obj);
        reinterpret_cast<ReleaseFn>(vt[0x78 / sizeof(void*)])(pair_28.obj, &pair_28);
    }
}
} // namespace lift_00675680

// [0x006776C0]
namespace lift_006776C0 {

// @name Properties::PropertyManager::vfunc_5
// @class Properties::PropertyManager
// @summary Dispatches property notification/update to target object and refreshes property manager.
void __thiscall fn_006776C0(void* self, void* arg1) {
    struct LocalObj {
        uint32_t d0;
        void* d1;
    } local_obj;

    ext_006720C0(&local_obj.d1, reinterpret_cast<void*>(static_cast<uintptr_t>(0)));

    uint8_t* arg_bytes = static_cast<uint8_t*>(arg1);
    void* target = lift_field<void*>(arg_bytes, 0x38);
    using VfuncA4 = void(__thiscall*)(void*, void*, void*);
    auto vtable_target = *reinterpret_cast<VfuncA4**>(target);
    vtable_target[0xA4 / 4](target, arg_bytes + 0x34, &local_obj);

    if (local_obj.d1 != nullptr) {
        using Vfunc78 = void(__thiscall*)(void*, void*);
        auto vtable_d1 = *reinterpret_cast<Vfunc78**>(local_obj.d1);
        vtable_d1[0x78 / 4](local_obj.d1, &local_obj);
    }

    void* mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00665870()));
    ext_00666120(mgr);
    ext_00677460(self);
}
} // namespace lift_006776C0

// [0x00677750]
namespace lift_00677750 {
// @name Properties::PropertyManager::vfunc_0_off_4
// @class Properties::PropertyManager
// @summary Handles property manager events (0: refreshes all registered properties; 1: delegates to sub_00677460).
// @field Properties::PropertyManager +0x0C void* field_0x0c
// @field Properties::PropertyManager +0x10 void* field_0x10
// @field Properties::PropertyManager +0x14 void* field_0x14


struct Pair_004ECB40 {
    uint32_t field_0x00;
    void*    field_0x04;
};

extern void* mem_00925134; // "P{b"
extern void* mem_00B599BC;

void __thiscall fn_00677750(void* self, uint32_t eventId) {
    void* ctrl = lift_field<void*>(self, lifted_layout::Properties_PropertyManager_Fields::kOffset_field_0x0C);
    if (!ctrl) {
        return;
    }

    if (eventId == 1) {
        ext_00677460(static_cast<char*>(self) - 0x4);
        return;
    }

    if (eventId != 0) {
        return;
    }

    using Vfn0 = void(__thiscall*)(void*);
    using Vfn2Args = void(__thiscall*)(void*, uint32_t, void*);
    using Vfn1Arg = void(__thiscall*)(void*, void*);
    using VfnRetU8 = uint8_t(__thiscall*)(void*, void*);
    using InvalidParamFn = void(__cdecl*)();

    ((*reinterpret_cast<Vfn0**>(ctrl))[0x08 / 4])(ctrl);

    void* listHeadPtr = static_cast<char*>(self) + 0x10;
    void* sentinel = lift_field<void*>(listHeadPtr, 0x04);
    void* node = lift_field<void*>(sentinel, 0x00);

    while (node != sentinel) {
        if (node == lift_field<void*>(listHeadPtr, 0x04)) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }

        uint32_t propId = lift_field<uint32_t>(node, 0x44);
        void* propValPtr = static_cast<char*>(node) + 0x3C;
        void* curCtrl = lift_field<void*>(self, lifted_layout::Properties_PropertyManager_Fields::kOffset_field_0x0C);
        ((*reinterpret_cast<Vfn2Args**>(curCtrl))[0x1C / 4])(curCtrl, propId, propValPtr);

        Pair_004ECB40 tmp{};
        Pair_004ECB40* res = reinterpret_cast<Pair_004ECB40*>(ext_004ECB40(propValPtr, &tmp));
        ext_0041CF50(static_cast<char*>(node) + 0x48, res);

        if (tmp.field_0x04) {
            ((*reinterpret_cast<Vfn1Arg**>(tmp.field_0x04))[0x78 / 4])(tmp.field_0x04, &tmp);
        }

        void* listener = lift_field<void*>(node, 0x54);
        if (listener && listener != mem_00B599BC) {
            uint8_t dirty = ((*reinterpret_cast<VfnRetU8**>(listener))[0x0C / 4])(
                listener, static_cast<char*>(node) + 0x50);
            lift_field<uint8_t>(node, 0x6C) = dirty;
        }

        if (node == lift_field<void*>(listHeadPtr, 0x04)) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        node = lift_field<void*>(node, 0x00);
        sentinel = lift_field<void*>(listHeadPtr, 0x04);
    }

    void* endCtrl = lift_field<void*>(self, lifted_layout::Properties_PropertyManager_Fields::kOffset_field_0x0C);
    ((*reinterpret_cast<Vfn0**>(endCtrl))[0x0C / 4])(endCtrl);
}
} // namespace lift_00677750

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00675D30(void* p0) { lift_00675D30::fn_00675D30(p0); }
bool ext_00675D80(void* p0) { return lift_00675D80::fn_00675D80(p0); }
void ext_00676380(void* p0, void* p1, void* p2) { lift_00676380::fn_00676380(p0, p1, p2); }
void ext_00675A00(void* p0, void* p1, void* p2) { lift_00675A00::fn_00675A00(p0, p1, p2); }
void ext_006758E0(void* p0, void* p1, uint32_t p2) { lift_006758E0::fn_006758E0(p0, p1, p2); }
void ext_00675680(void* p0, void* p1, void* p2) { lift_00675680::fn_00675680(p0, p1, p2); }
void ext_006776C0(void* p0, void* p1) { lift_006776C0::fn_006776C0(p0, p1); }
void ext_00677750(void* p0, uint32_t p1) { lift_00677750::fn_00677750(p0, p1); }
