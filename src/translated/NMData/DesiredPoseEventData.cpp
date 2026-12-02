// Translated C++20 unit: src/translated/NMData/DesiredPoseEventData.cpp
#include "lift_compat.h"
#include "NMData_DesiredPoseEventData.h"
#include <cstdint>
#include <new>
#include <string>

extern "C" void* __thiscall ext_006404E0(void* self, void* arg); // createChild_006404E0
extern "C" void* mem_00A9EE2C;
extern "C" void ext_004C2070(void* self, void* arg1, uint32_t arg2); // NMData::SeverEventData::vfunc_14
extern "C" void ext_00661650(void* self, void* arg); // call_DispatchSubcallByIndex

extern "C" void ext_00661650(void* self, void* arg); // call_DispatchSubcallByIndex
// @name NMData::DesiredPoseEventData::vfunc_59
// @class NMData::DesiredPoseEventData
// @summary Auto-lifted identical-shape clone of 0x004DDED0 (NMData::AnimationEventData::vfunc_59).
// @field NMData::DesiredPoseEventData +0x0 void** vptr
extern "C" void __thiscall fn_004869A0(void* self, void* a) {
    using VFn = void(__thiscall*)(void* self, void* arg);
    void* g = mem_00A9EE2C;
    void* r = ext_006404E0(a, g);
    void** vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<VFn>(vt[22])(self, r);
}
extern "C" void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern "C" void* ext_0048DB80(void* self, void* owner); // NMData::PoseAnimationEventData::PoseAnimationEventData

extern "C" void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern "C" void* ext_0048DB80(void* self, void* owner); // NMData::PoseAnimationEventData::PoseAnimationEventData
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


extern void __thiscall ext_0048D350(void* self); // Vector::clear
extern void __thiscall ext_0048D390(void* self); // Container::destroy
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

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
extern void ext_005A3DF0(void* self, void* subobject, int value); // mergeFlaggedEntries_005A3DF0
// Known callee 0x004C0340: SetGlobalObjectFlag4IfPresent (If the global object pointer mem_00AE29D0 is non-null, set the byte at its +0x04 offset to 1.)
extern void ext_004C0340(void* self); // SetGlobalObjectFlag4IfPresent
extern int mem_00B40640;

// @name NMData::DesiredPoseEventData::vfunc_74
// @class NMData::DesiredPoseEventData
// @summary Forwards the global mem_00B40640 and the +0x19c subobject to the object at +0x168, then calls SetGlobalObjectFlag4IfPresent.
// @field NMData::DesiredPoseEventData +0x168 void* field_0x168
// @field NMData::DesiredPoseEventData +0x19c uint8_t field_0x19c (address only, not read or written)
void fn_00486A70(void* self) {
    void* target = lift_field<void*>(self, 0x168);
    uint8_t* subobject = static_cast<uint8_t*>(self) + 0x19c;

    ext_005A3DF0(target, subobject, mem_00B40640);
    ext_004C0340(self);
}
} // namespace lift_00486A70

// [0x0048DD30] NMData::DesiredPoseEventData::vfunc_17_off_C (99 bytes)
namespace lift_0048DD30 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_0048DB80(void* self, void* owner); // NMData::PoseAnimationEventData::PoseAnimationEventData

// @name NMData::DesiredPoseEventData::vfunc_17_off_C
// @class NMData::DesiredPoseEventData
// @summary Auto-lifted identical-shape clone of 0x004CFC30 (NMData::IncarnationEventData::vfunc_17_off_C).
void* fn_0048DD30(void* self) {
    void* mem = ext_006A5C62(0x238);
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
extern void ext_004C2230(DWORD* dst, DWORD value); // storePairWithStaticObject
// Known callee 0x004C2250: StorePairWithStaticObject (Writes the value argument to out[0], then writes the address returned by initStaticObjectOnce_004C1D20 to out[1].)
extern void ext_004C2250(DWORD* out, DWORD value); // StorePairWithStaticObject
// Known callee 0x004C2270: storeValueAndStaticObjectAddr (Ensures the static object is initialized, then writes value into dst[0] and the static object's address into dst[1].)
extern void ext_004C2270(DWORD* dst, DWORD value); // storeValueAndStaticObjectAddr
// Known callee 0x00671F30: sub_00671F30 (Zeroes the first dword of the output buffer and stores the global mem_00B599BC into the second dword.)
extern void ext_00671F30(DWORD* out); // initOutputBufferWithGlobal
// Known callee 0x004C1BD0: storeValueAndStaticPtrPair_004C1BD0 (Stores value into dst+0x00 and the result of ext_004C0E40(0) into dst+0x04.)
extern void ext_004C1BD0(void* dst, DWORD value); // storeValueAndStaticPtrPair_004C1BD0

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
        ext_004C2250(out, value);
        break;
    case 0x2D4:
    case 0x361:
        ext_004C2230(out, value);
        break;
    case 0x386:
        ext_004C1BD0(out, value);
        break;
    default:
        ext_00671F30(out);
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

extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern void ext_004C28C0(void* self, void* vec_wrapper); // assignStringVectorAndNotify
extern void ext_00673C20(void* it); // advanceCursorSkipFlagged
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FF4;

void fn_0048B580(void* self) {
    uint8_t* f168 = lift_field<uint8_t*>(self, 0x168);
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


extern void __thiscall ext_004C24C0(void* self, void* arg0); // NMData::TriggeredEventData::vfunc_21
extern uint32_t __thiscall ext_0063EFE0(void* self, uint32_t name); // findItemByName
extern void __cdecl ext_004275E0(void* dst, void* obj); // assignVirtualString
extern uint32_t __thiscall ext_0063F530(void* self, uint32_t name, uint32_t a1, uint32_t a2); // findNamedEntryValue_0063F530
extern void __thiscall ext_004E9BD0(void* self, uint32_t arg0); // NMData::DesiredPoseEventData::checkItemNames_004E9BD0
extern float __cdecl ext_0067EE80(void* arg0, uint32_t a1, uint32_t a2); // lookupFloatByName_0067EE80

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

    uint32_t obj = ext_0063EFE0(arg0, mem_00A9F9C4);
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
        ext_004E9BD0(base + 0x224, val2);
    }

    *reinterpret_cast<float*>(base + 0x220) = ext_0067EE80(arg0, 0x0093C674u, 0x0093C688u);
}
} // namespace lift_00487B00

// [0x0048DE90]
namespace lift_0048DE90 {
// @name NMData::DesiredPoseEventData::vfunc_88
// @class NMData::DesiredPoseEventData
// @summary Updates desired pose event data from field_0x16c and frees temporary buffer if allocated.
// @field NMData::DesiredPoseEventData +0x16C uint8_t field_0x16c


    void* __stdcall ext_00660A50(void* field_0x16c, void* buf, uint32_t zero);
    void __thiscall ext_0048BC80(void* obj);
    void __thiscall ext_0048DDA0(void* self, void* buf);
    void __cdecl ext_006A5C5C(uint32_t ptr);
    void __cdecl ext_004275E0(void* dst, void* obj);
    bool ext_004C24C0(uint32_t val);
    void ext_004E9BD0(void);
    uint32_t __thiscall ext_0063EFE0(uint8_t* self, const char* name);
    void ext_0063F530(void);
    void ext_0067EE80(void);
    extern uint32_t mem_00A9F1A4;
    extern uint32_t mem_00A9F1A8;
    extern uint32_t mem_00A9F9C4;

void __thiscall fn_0048DE90(void* self) {
    (void)&mem_00A9F1A4;
    (void)&mem_00A9F1A8;
    (void)&mem_00A9F9C4;

    uint32_t buf[4] = {0, 0, 0, 0};
    uint8_t* base = static_cast<uint8_t*>(self);
    void* obj = ext_00660A50(base + 0x16C, buf, 0);
    ext_0048BC80(obj);
    ext_0048DDA0(self, buf);
    if (buf[1] != 0) {
        ext_006A5C5C(buf[1]);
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


void* __thiscall ext_004C1DE0(void* self, void* xmlNode);
void* __thiscall ext_00640110(void* self, uint32_t tag);
void __thiscall ext_00427550(void* self, const char* name);
void __cdecl ext_0067EF60(void* xmlNode, float val, const void* attrName, const void* defaultVal);
void* __thiscall ext_006404E0(void* self, uint32_t tag);
void* __thiscall ext_00640390(void* self, uint32_t tag, int32_t flag);
void __thiscall ext_004E9CB0(void* self, void* xmlNode);
void __cdecl ext_0048BC80(void);
void __cdecl ext_0048DDA0(void);
void __cdecl ext_00660A50(void);

extern uint32_t mem_00A9F9C4;
extern const char* (__thiscall* mem_00924FF0)(void* self);
extern uint32_t mem_00A9F1A4;
extern uint32_t mem_00A9F1A8;

void* __thiscall fn_004869D0(void* self, void* xmlNode) {
    ext_004C1DE0(self, xmlNode);

    void* childNode = ext_00640110(xmlNode, mem_00A9F9C4);
    const char* nameStr = mem_00924FF0(static_cast<uint8_t*>(self) + 0x180);
    ext_00427550(&childNode, nameStr);

    float val = lift_field<float>(self, 0x220);
    ext_0067EF60(xmlNode, val, reinterpret_cast<const void*>(0x0093C674), reinterpret_cast<const void*>(0x0093C688));

    void* node1 = ext_006404E0(xmlNode, mem_00A9F1A4);
    void* sub19c = static_cast<uint8_t*>(self) + 0x19C;
    void** vtable19c = *reinterpret_cast<void***>(sub19c);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable19c[3])(sub19c, node1);

    void* node2 = ext_00640390(xmlNode, mem_00A9F1A8, 0);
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

uint32_t* __thiscall ext_00489320(uint32_t* self, uint32_t* out);
void __cdecl ext_0048A1D0(void* self, uint32_t arg);
void __thiscall ext_0048A360(void* self, float arg);
void __thiscall ext_0048A810(void* self);

void __thiscall fn_0048AA10(void* self, int32_t frame) {
    void* field_234 = lift_field<void*>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_containerPtr);
    if (!field_234) {
        return;
    }
    if (lift_field<uint8_t>(self, 0x17c) == 0) {
        return;
    }

    int32_t start_frame = lift_field<int32_t>(self, 0x15c);
    int32_t end_frame = lift_field<int32_t>(self, 0x160);

    if (lift_field<float>(self, 0x220) != 0.0f) {
        if (frame == start_frame) {
            ext_0048A1D0(self, mem_00B40640);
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

    if (lift_field<uint8_t>(self, 0x230) != 0) {
        void* target = lift_field<void*>(self, lifted_layout::NMData_DesiredPoseEventData_Fields::kOffset_containerPtr);
        ext_0048A810(target);
        return;
    }

    void* field_168 = lift_field<void*>(self, 0x168);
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
