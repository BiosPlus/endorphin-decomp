// Translated C++20 unit: src/translated/NMData/DesiredPoseEventData.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_DesiredPoseEventData.h"
#include <cstdint>
#include <new>
#include <string>

extern "C" void* mem_00A9EE2C;

// @name NMData::DesiredPoseEventData::vfunc_59
// @class NMData::DesiredPoseEventData
// @summary Auto-lifted identical-shape clone of 0x004DDED0 (NMData::AnimationEventData::vfunc_59).
// @field NMData::DesiredPoseEventData +0x0 void** vptr
extern "C" void __thiscall fn_004869A0(void* self, void* a) {
    using VFn = void(__thiscall*)(void* self, void* arg);
    void* g = mem_00A9EE2C;
    void* r = ext_006404E0(a, reinterpret_cast<const char*>(g));
    void** vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<VFn>(vt[22])(self, r);
}

// @class NMData::DesiredPoseEventData
// @summary Auto-lifted identical-shape clone of 0x0061FF40 (NMData::GraphicData::vfunc_14).
// @field NMData::DesiredPoseEventData +0x224 uint8_t field_0x154 (address of subobject only; not read or written field_0x224
void* fn_00486C40(void* self, void* arg1, uint32_t arg2) {
    if (arg2 == 0x130) {
        void* sub = static_cast<uint8_t*>(self) + 0x224;
        ext_00661650(arg1, sub);
    } else {
        ext_004C2070(self, arg1, arg2);
    }
    return arg1;
}

// [0x0048DE30] NMData::DesiredPoseEventData::vfunc_87 (58 bytes)
namespace lift_0048DE30 {
// @name NMData::DesiredPoseEventData::vfunc_87
// @class NMData::DesiredPoseEventData
// @summary Auto-lifted identical-shape clone of 0x004CD090 (NMData::MetaBodyConstraintData::vfunc_87).
// @field NMData::DesiredPoseEventData +0x234 void* field_0x234
// @field NMData::MetaBodyConstraintData +0x180 void* field_0x180



extern void __thiscall fn_0048DE30(void* self) {
    void* obj = lift_field<void*>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_containerPtr);
    if (obj != nullptr) {
        ext_0048D350(obj);
        void* obj2 = lift_field<void*>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_containerPtr);
        if (obj2 != nullptr) {
            ext_0048D390(obj2);
            ext_006A5C5C(obj2);
        }
        lift_field<void*>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_containerPtr) = nullptr;
    }
}
} // namespace lift_0048DE30

// [0x00486A70] NMData::DesiredPoseEventData::vfunc_74 (35 bytes)
namespace lift_00486A70 {
// Callee 0x005A3DF0 (thiscall: ecx = object at +0x168; stack args: subobject at +0x19c, then global value).
// Known callee 0x004C0340: SetGlobalObjectFlag4IfPresent (If the global object pointer mem_00AE29D0 is non-null, set the byte at its +0x04 offset to 1.)
extern int mem_00B40640;

// @name NMData::DesiredPoseEventData::vfunc_74
// @class NMData::DesiredPoseEventData
// @summary Forwards the global mem_00B40640 and the +0x19c subobject to the object at +0x168, then calls SetGlobalObjectFlag4IfPresent.
// @field NMData::DesiredPoseEventData +0x168 void* field_0x168
// @field NMData::DesiredPoseEventData +0x19c uint8_t field_0x19c (address only, not read or written)
void fn_00486A70(void* self) {
    void* target = lift_field<void*>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_field_0x168);
    uint8_t* subobject = static_cast<uint8_t*>(self) + 0x19c;

    ext_005A3DF0(target, subobject, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B40640)));
    (static_cast<void>(self), ext_004C0340());
}
} // namespace lift_00486A70

// [0x0048DD30] NMData::DesiredPoseEventData::vfunc_17_off_C (99 bytes)
namespace lift_0048DD30 {

// @name NMData::DesiredPoseEventData::vfunc_17_off_C
// @class NMData::DesiredPoseEventData
// @summary Auto-lifted identical-shape clone of 0x004CFC30 (NMData::IncarnationEventData::vfunc_17_off_C).
void* fn_0048DD30(void* self) {
    void* mem = ext_006A5C62(static_cast<uint32_t>(0x238));
    if (mem == nullptr) {
        return nullptr;
    }
    void* owner = static_cast<unsigned char*>(self) - 0xC;
    return ext_0048DB80(mem, owner);
}
} // namespace lift_0048DD30

// [0x004C3410] NMData::DesiredPoseEventData::vfunc_15 (156 bytes)
namespace lift_004C3410 {
// Known callee 0x004C2230: storePairWithStaticObject (Stores the value into dst[0], then stores the address returned by the one-time static object initializer into dst[1].)
// Known callee 0x004C2250: StorePairWithStaticObject (Writes the value argument to out[0], then writes the address returned by initStaticObjectOnce_004C1D20 to out[1].)
// Known callee 0x004C2270: storeValueAndStaticObjectAddr (Ensures the static object is initialized, then writes value into dst[0] and the static object's address into dst[1].)
// Known callee 0x00671F30: sub_00671F30 (Zeroes the first dword of the output buffer and stores the global mem_00B599BC into the second dword.)
// Known callee 0x004C1BD0: storeValueAndStaticPtrPair_004C1BD0 (Stores value into dst+0x00 and the result of ext_004C0E40(0) into dst+0x04.)

// @name NMData::DesiredPoseEventData::vfunc_15
// @class NMData::DesiredPoseEventData
// @summary Switches on a 32-bit key and forwards the output pointer plus the receiver's address to one of the static-pair store helpers (default: zero the output); returns the output pointer.
// (No direct field accesses: self is only passed through as a value, so no @field lines.)
DWORD* __thiscall fn_004C3410(void* self, DWORD* out, DWORD key) {
    const DWORD value = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));

    switch (key) {
    case 0x24A:
        ext_004C2270(out, value);
        break;
    case 0x266:
    case 0x334:
        ext_004C2250(reinterpret_cast<uint32_t*>(out), static_cast<uint32_t>(value));
        break;
    case 0x2D4:
    case 0x361:
        ext_004C2230(out, value);
        break;
    case 0x386:
        ext_004C1BD0(out, static_cast<uint32_t>(value));
        break;
    default:
        ext_00671F30(reinterpret_cast<uint32_t*>(out));
        break;
    }
    return out;
}
} // namespace lift_004C3410

// [0x0048B580]
namespace lift_0048B580 {
// @name NMData::DesiredPoseEventData::vfunc_90
// @class NMData::DesiredPoseEventData
// @summary Collects strings from a tree at field_0x168+0x5A4, passes them to ext_004C28C0, and cleans up.
// @field NMData::DesiredPoseEventData +0x168 void* field_0x168


extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FF4;

void fn_0048B580(void* self) {
    uint8_t* f168 = lift_field<uint8_t*>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_field_0x168);
    if (!f168) {
        return;
    }

    struct VecWrapper {
        uint32_t pad;
        void* begin;
        void* end;
        void* capacity;
    } vec = {0, nullptr, nullptr, nullptr};

    uint8_t* tree = f168 + 0x5A4;
    void* head = lift_field<void*>(tree, 0x4);
    struct TreeIter {
        void* container;
        void* node;
    } it = {tree, lift_field<void*>(head, 0x0)};

    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto dtor_string = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);

    while (true) {
        void* cur_head = lift_field<void*>(tree, 0x4);
        if (!it.container || it.container != tree) {
            invalid_param();
        }
        if (it.node == cur_head) {
            break;
        }
        if (!it.container) {
            invalid_param();
        }
        if (it.node == lift_field<void*>(it.container, 0x4)) {
            invalid_param();
        }

        void* obj = lift_field<void*>(it.node, 0x28);
        void** vtbl = lift_field<void**>(obj, 0x0);
        auto vfn_3 = reinterpret_cast<void*(__thiscall*)(void*, void*)>(vtbl[3]);

        uint8_t temp_str[28];
        void* ret_str = vfn_3(obj, temp_str);
        ext_0040ECB0(&vec.begin, ret_str);
        dtor_string(temp_str);

        ext_00673C20(&it);
    }

    ext_004C28C0(self, &vec);

    if (vec.begin) {
        uint8_t* p = static_cast<uint8_t*>(vec.begin);
        uint8_t* end = static_cast<uint8_t*>(vec.end);
        while (p != end) {
            dtor_string(p);
            p += 0x1C;
        }
        ext_006A5C5C(vec.begin);
    }
}
} // namespace lift_0048B580

// [0x00487B00]
namespace lift_00487B00 {
// @name NMData::DesiredPoseEventData::vfunc_21
// @class NMData::DesiredPoseEventData
// @summary Loads DesiredPoseEventData properties from XML/data node.
// @field NMData::DesiredPoseEventData +0x180 uint8_t field_0x180
// @field NMData::DesiredPoseEventData +0x19C void** field_0x19c
// @field NMData::DesiredPoseEventData +0x220 float field_0x220
// @field NMData::DesiredPoseEventData +0x224 uint8_t field_0x224



extern uint32_t mem_00A9F9C4;
extern uint32_t mem_00A9F1A4;
extern uint32_t mem_00A9F1A8;

static inline bool is_sentinel_00487B00(uint32_t v) {
    return v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u ||
           v == 0x00B53A70u || v == 0x00B53AF0u;
}

void __thiscall fn_00487B00(void* self, void* arg0) {
    auto* base = static_cast<uint8_t*>(self);

    ext_004C24C0(self, arg0);

    uint32_t obj = ext_0063EFE0(arg0, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F9C4)));
    ext_004275E0(base + 0x180, reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));

    uint32_t val1 = ext_0063F530(arg0, mem_00A9F1A4, 0, 1);
    if (is_sentinel_00487B00(val1)) {
        val1 = 0x00B53B30u;
    }

    void* sub19c = base + 0x19C;
    void** vtable19c = *reinterpret_cast<void***>(sub19c);
    using Vfunc1 = void(__thiscall*)(void*, uint32_t);
    reinterpret_cast<Vfunc1>(vtable19c[1])(sub19c, val1);

    uint32_t val2 = ext_0063F530(arg0, mem_00A9F1A8, 0, 1);
    if (!is_sentinel_00487B00(val2)) {
        ext_004E9BD0(reinterpret_cast<uint8_t*>(base + 0x224), reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(val2)));
    }

    lift_field<float>(base, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_field_0x220) = (static_cast<void>(0x0093C688u), ext_0067EE80(arg0, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0093C674u))));
}
} // namespace lift_00487B00

// [0x0048DE90]
namespace lift_0048DE90 {
// @name NMData::DesiredPoseEventData::vfunc_88
// @class NMData::DesiredPoseEventData
// @summary Updates desired pose event data from field_0x16c and frees temporary buffer if allocated.
// @field NMData::DesiredPoseEventData +0x16C uint8_t field_0x16c


    extern uint32_t mem_00A9F1A4;
    extern uint32_t mem_00A9F1A8;
    extern uint32_t mem_00A9F9C4;

void __thiscall fn_0048DE90(void* self) {
    (void)&mem_00A9F1A4;
    (void)&mem_00A9F1A8;
    (void)&mem_00A9F9C4;

    uint32_t buf[4] = {0, 0, 0, 0};
    uint8_t* base = static_cast<uint8_t*>(self);
    void* obj = (static_cast<void>(base + 0x16C), static_cast<void>(buf), static_cast<void>(0), ext_00660A50());
    ext_0048BC80(obj, static_cast<void*>(nullptr), static_cast<void*>(nullptr), static_cast<void*>(nullptr));
    ext_0048DDA0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)));
    if (buf[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(buf[1])));
    }
}
} // namespace lift_0048DE90

// [0x004869D0]
namespace lift_004869D0 {
// @name NMData::DesiredPoseEventData::saveToXML
// @class NMData::DesiredPoseEventData
// @summary Serializes DesiredPoseEventData fields, pose name, float value, and subobjects to XML.
// @field NMData::DesiredPoseEventData +0x180 uint8_t field_0x180
// @field NMData::DesiredPoseEventData +0x19C void** field_0x19c
// @field NMData::DesiredPoseEventData +0x220 float field_0x220
// @field NMData::DesiredPoseEventData +0x224 uint8_t field_0x224



extern uint32_t mem_00A9F9C4;
extern const char* (__thiscall* mem_00924FF0)(void* self);
extern uint32_t mem_00A9F1A4;
extern uint32_t mem_00A9F1A8;

void* __thiscall fn_004869D0(void* self, void* xmlNode) {
    ext_004C1DE0(self, xmlNode);

    void* childNode = ext_00640110(xmlNode, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F9C4)));
    const char* nameStr = mem_00924FF0(static_cast<uint8_t*>(self) + 0x180);
    ext_00427550(&childNode, nameStr);

    float val = lift_field<float>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_field_0x220);
    ext_0067EF60(xmlNode, val, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<const void*>(0x0093C674))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<const void*>(0x0093C688))));

    void* node1 = ext_006404E0(xmlNode, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F1A4)));
    void* sub19c = static_cast<uint8_t*>(self) + 0x19C;
    void** vtable19c = *reinterpret_cast<void***>(sub19c);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable19c[3])(sub19c, node1);

    void* node2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(xmlNode, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F1A8)), static_cast<uint32_t>(0))));
    ext_004E9CB0(static_cast<uint8_t*>(self) + 0x224, node2);


    return xmlNode;
}
} // namespace lift_004869D0

// [0x0048AA10]
namespace lift_0048AA10 {
// @name NMData::DesiredPoseEventData::vfunc_84
// @class NMData::DesiredPoseEventData
// @summary Updates desired pose event data for a frame and resets/notifies children at the end of the range.
// @field NMData::DesiredPoseEventData +0x15c int32_t field_0x15c
// @field NMData::DesiredPoseEventData +0x160 int32_t field_0x160
// @field NMData::DesiredPoseEventData +0x168 void* field_0x168
// @field NMData::DesiredPoseEventData +0x17c uint8_t field_0x17c
// @field NMData::DesiredPoseEventData +0x220 float field_0x220
// @field NMData::DesiredPoseEventData +0x230 uint8_t field_0x230
// @field NMData::DesiredPoseEventData +0x234 void* field_0x234

extern uint32_t mem_00B40640;
extern const char* mem_00A8F2B8;
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"


void __thiscall fn_0048AA10(void* self, int32_t frame) {
    void* field_234 = lift_field<void*>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_containerPtr);
    if (!field_234) {
        return;
    }
    if (lift_field<uint8_t>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_field_0x17c) == 0) {
        return;
    }

    int32_t start_frame = lift_field<int32_t>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_field_0x15c);
    int32_t end_frame = lift_field<int32_t>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_field_0x160);

    if (lift_field<float>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_field_0x220) != 0.0f) {
        if (frame == start_frame) {
            ext_0048A1D0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B40640)), static_cast<uint32_t>(0));
            void* target = lift_field<void*>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_containerPtr);
            lift_field<float>(target, 0x70) = 0.0f;
        }
    }

    if (frame >= start_frame && frame < end_frame) {
        void* target = lift_field<void*>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_containerPtr);
        ext_0048A360(target, 0.0f);
    }

    if (frame != end_frame - 1) {
        return;
    }

    if (lift_field<uint8_t>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_field_0x230) != 0) {
        void* target = lift_field<void*>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_containerPtr);
        ext_0048A810(target);
        return;
    }

    void* field_168 = lift_field<void*>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_field_0x168);
    void* sub = lift_field<void*>(field_168, 0x5ec);
    uint32_t* vec = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(sub) + 0x18);

    uint32_t cursor[2] = {0, 0};
    ext_00489320(vec, cursor);

    uint32_t* it = reinterpret_cast<uint32_t*>(cursor[1]);
    uint32_t* end = reinterpret_cast<uint32_t*>(vec[2]);

    while (it != end) {
        (void)mem_00924FE4;
        (void)mem_00924FF4;
        (void)mem_00925134;
        std::string s(mem_00A8F2B8);
        void* obj = reinterpret_cast<void*>(*it);
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(__thiscall*)(void*, std::string*)>(vtbl[0x3c / 4])(obj, &s);

        obj = reinterpret_cast<void*>(*it);
        vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x80 / 4])(obj);

        ++it;
    }
}
} // namespace lift_0048AA10

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004869A0(void* p0, void* p1) { ::fn_004869A0(p0, p1); }
void* ext_00486C40(void* p0, void* p1, uint32_t p2) { return ::fn_00486C40(p0, p1, p2); }
void ext_0048DE30(void* p0) { lift_0048DE30::fn_0048DE30(p0); }
void ext_00486A70(void* p0) { lift_00486A70::fn_00486A70(p0); }
void* ext_0048DD30(void* p0) { return lift_0048DD30::fn_0048DD30(p0); }
DWORD* ext_004C3410(void* p0, DWORD* p1, DWORD p2) { return lift_004C3410::fn_004C3410(p0, p1, p2); }
void ext_0048B580(void* p0) { lift_0048B580::fn_0048B580(p0); }
void ext_00487B00(void* p0, void* p1) { lift_00487B00::fn_00487B00(p0, p1); }
void ext_0048DE90(void* p0) { lift_0048DE90::fn_0048DE90(p0); }
void* ext_004869D0(void* p0, void* p1) { return lift_004869D0::fn_004869D0(p0, p1); }
void ext_0048AA10(void* p0, int32_t p1) { lift_0048AA10::fn_0048AA10(p0, p1); }
