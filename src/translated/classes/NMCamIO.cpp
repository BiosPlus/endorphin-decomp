// Translated C++20 unit: src/translated/classes/NMCamIO.cpp
#include "lift_compat.h"

// [0x0055D640] NMCamIO::vfunc_3 (37 bytes)
namespace lift_0055D640 {
extern void* ext_00640390(void* object, const char* key, uint32_t flags); // lookupOrCreateNamedEntry_00640390
extern void ext_00553720(void* self, void* arg); // NMFileIO::vfunc_3
extern const char mem_0092FE1C[]; // "NMCAM"

// @name NMCamIO::vfunc_3
// @class NMCamIO
// @summary Auto-lifted identical-shape clone of 0x005731A0 (OBJIO::vfunc_3).
void* fn_0055D640(void* self, void* arg) {
    void* resolved = ext_00640390(arg, mem_0092FE1C, 0);
    ext_00553720(self, resolved);
    return arg;
}
} // namespace lift_0055D640

// [0x0055D770]
namespace lift_0055D770 {
// MSVC std::string (MSVC 2005 layout, 0x1C bytes).
struct MsvcString {
    alignas(4) uint8_t data[0x1C];
};

// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new thunk into MFC80!ord_762)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x005DDAE0: sub_005DDAE0 (thiscall, takes freshly allocated object)
extern void* __thiscall ext_005DDAE0(void* self); // NMData::CameraData::CameraData
// Known callee 0x00476DB0: sub_00476DB0 (thiscall, takes freshly allocated object)
extern void* __thiscall ext_00476DB0(void* self); // NMCamIO::call_AnimatableTransform
// Known callee 0x0067E650: Unknown::initTransformFromFloat (sets bottom row of 4x4 matrix at self)
extern void __thiscall ext_0067E650(void* self); // initTransformFromFloat
// Known callee 0x00587920: Node::addChild
extern void __thiscall ext_00587920(void* self, void* child, int32_t addToList); // Node::addChild
// Known callee 0x00468180: sub_00468180 (returns global pointer from mem_00AD7CD8)
extern void* __cdecl ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x0058A200: Unknown::BuildLabelFromTableEntry_0058A200
extern void* __thiscall ext_0058A200(void* self, void* out, int32_t idx); // BuildLabelFromTableEntry_0058A200
// Known callee 0x00594000: sub_00594000 (returns global pointer from mem_00B40D08)
extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x005DF5C0: TreeMap::findValue
extern void* __thiscall ext_005DF5C0(void* self, MsvcString key); // TreeMap::findValue
// Known callee 0x0065C660: sub_0065C660 (stores address of mem_00928E8C into +0x0)
extern void __thiscall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable

extern const float mem_00957754; // 1.570796f
extern uintptr_t mem_00B40640;
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00924FF0;
extern uintptr_t mem_0095843C;
extern uintptr_t mem_00924FE0;
extern char mem_0095853C[]; // "ZUp_Dummy"
extern char mem_0095841C[];

// @name NMCamIO::vfunc_12
// @class NMCamIO
// @summary Rebuilds the per-camera child object at +0x46c, then, when the float at +0x6c is non-zero, loops indices 3..5 building labels and feeding reciprocal values into a child vtable slot.
// @field NMCamIO +0x6c float field_0x6c
// @field NMCamIO +0x70 uint8_t field_0x70
// @field NMCamIO +0x46c void* field_0x46c
void fn_0055D770(void* self) {
    auto* edi = static_cast<uint8_t*>(self);

    // Allocate 0x2C8-byte object and wrap it; swap into self->+0x46c.
    void* newObj = ext_006A5C62(0x2c8);
    uint8_t* ebp = nullptr;
    if (newObj != nullptr) {
        ebp = static_cast<uint8_t*>(ext_005DDAE0(newObj));
    }
    void* old = lift_field<void*>(edi, 0x46c);
    if (static_cast<void*>(ebp) != old && old != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(old);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(old, 1);
    }
    lift_field<void*>(edi, 0x46c) = ebp;

    uint8_t* esi = nullptr;
    if (lift_field<uint8_t>(edi, 0x70) == 0) {
        void* obj2 = ext_006A5C62(0x154);
        if (obj2 != nullptr) {
            esi = static_cast<uint8_t*>(ext_00476DB0(obj2));
        }

        const float c = mem_00957754;
        void* p4 = lift_field<void*>(esi, 4);
        auto fn = reinterpret_cast<void*(*)(void*, float)>(lift_field<uintptr_t>(p4, 0xc));
        void* r = fn(reinterpret_cast<void*>(mem_00B40640), c);
        ext_0067E650(r);

        MsvcString keyA;
        reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(&keyA, mem_0095853C);
        MsvcString out;
        void** vt = *reinterpret_cast<void***>(esi);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vt[0x5c / 4])(esi, &out);
        reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(&out);

        void* oldChild = lift_field<void*>(edi, 0x46c);
        lift_field<void*>(edi, 0x46c) = nullptr;
        ext_00587920(esi, oldChild, 1);
    }

    // Shared tail: refresh the object at +0x158 from the vtable of the object reached via ext_00468180.
    void* g = ext_00468180();
    void* a = lift_field<void*>(g, 0x14);
    void* b = lift_field<void*>(a, 0x30);
    void** vt2 = *reinterpret_cast<void***>(b);
    int32_t res = reinterpret_cast<int32_t(__thiscall*)(void*)>(vt2[0xb4 / 4])(b);
    lift_field<int32_t>(ebp, 0x158) = res;

    // Build the {vptr, ebp, 0, 0} header and hand its c_str() to the MSVC helper at mem_0095843C.
    MsvcString hdr;
    *reinterpret_cast<char**>(hdr.data) = mem_0095841C;
    *reinterpret_cast<void**>(hdr.data + 4) = ebp;
    const char* cs = reinterpret_cast<const char*(*)(void*)>(mem_00924FF0)(&hdr);
    reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_0095843C)(&hdr.data[8], cs);

    // Label construction for indices 3..5 when the float at +0x6c is non-zero.
    float fv = lift_field<float>(edi, 0x6c);
    if (fv != 0.0f) {
        for (int32_t i = 3; i <= 5; ++i) {
            MsvcString label;
            ext_0058A200(ebp, &label, i);
            MsvcString key;
            reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE0)(&key, &label);
            void* sub = ext_00594000();
            void* table = lift_field<void*>(sub, 0x26c);
            void* found = ext_005DF5C0(static_cast<uint8_t*>(table) + 8, key);
            if (found != nullptr) {
                float inv = 1.0f / fv;
                void** fvt = *reinterpret_cast<void***>(found);
                reinterpret_cast<void(__thiscall*)(void*, float)>(fvt[0x34 / 4])(found, inv);
            }
            reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(&label);
        }
    }

    // The original reloads the saved esi (initialised to 0 before the loop), so the
    // object allocated above is not used past this point.
    esi = nullptr;

    if (lift_field<uint8_t>(edi, 0x70) == 0) {
        void* sub = ext_00594000();
        ext_00587920(sub, esi, 1);
    } else {
        void* old2 = lift_field<void*>(edi, 0x46c);
        lift_field<void*>(edi, 0x46c) = nullptr;
        void* sub = ext_00594000();
        ext_00587920(sub, old2, 1);
    }

    // Marker object at the stack slot: vptr-like header points at mem_0095841C.
    alignas(4) uint8_t marker[0x10] = {};
    *reinterpret_cast<char**>(marker) = mem_0095841C;
    ext_0065C660(marker);
}
} // namespace lift_0055D770
