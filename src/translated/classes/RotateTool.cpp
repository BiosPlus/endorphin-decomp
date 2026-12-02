// Translated C++20 unit: src/translated/classes/RotateTool.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "RotateTool.h"

// [0x00546760] RotateTool::vfunc_29 (31 bytes)
namespace lift_00546760 {
// Known callee 0x005528A0: SubObject::resetScaleAndIndex (Sets the float at +0x0C to 1.0f and the int32 at +0x10 to -1 on the object passed in ecx.)

// @name RotateTool::vfunc_29
// @class RotateTool
// @summary Resets the sub-object selected by the byte flag at +0xE4 (offset +0xB8 if set, else +0x98).
// @field RotateTool +0xE4 uint8_t field_0xE4
void fn_00546760(void* self) {
    auto* base = static_cast<char*>(self);
    const uint8_t flag = *reinterpret_cast<const uint8_t*>(base + 0xE4);
    void* sub = base + (flag == 0 ? 0x98 : 0xB8);
    ext_005528A0(sub);
}
} // namespace lift_00546760

// [0x00546780] RotateTool::vfunc_28 (92 bytes)
namespace lift_00546780 {
// Known callee 0x00552860: UnknownClass::SetIndexInRange (Accepts an index if it lies within [vfunc_2(), vfunc_3()]; stores 0.3f and the index on success, else stores -1 as the index.)

// @name RotateTool::vfunc_28
// @class RotateTool
// @summary If mode == 5, clear flags 0xE4/0xE5 and dispatch vtable slot 0x80; otherwise forward to SetIndexInRange on sub-object 0xB8 (flag set) or 0x98 (flag clear), then dispatch vtable slot 0x80 when the flag is clear.
// @field RotateTool +0x98 unknown field_0x98
// @field RotateTool +0xB8 unknown field_0xB8
// @field RotateTool +0xE4 uint8_t field_0xE4
// @field RotateTool +0xE5 uint8_t field_0xE5
void fn_00546780(void* self, int32_t /*arg1*/, int32_t mode) {
    auto* bytes = static_cast<uint8_t*>(self);
    void** vtbl = *reinterpret_cast<void***>(self);
    using VoidThisFn = void (*)(void*);
    auto slot80 = reinterpret_cast<VoidThisFn>(vtbl[0x80 / sizeof(void*)]);

    if (mode == 5) {
        bytes[0xE4] = 0;
        bytes[0xE5] = 0;
        slot80(self);
        return;
    }

    if (bytes[0xE4] != 0) {
        ext_00552860(bytes + 0xB8, static_cast<int32_t>(0));
        return;
    }

    ext_00552860(bytes + 0x98, static_cast<int32_t>(0));
    slot80(self);
}
} // namespace lift_00546780

// [0x005467E0] RotateTool::vfunc_21 (128 bytes)
namespace lift_005467E0 {
// Float constant 0.3f read from .rdata at 0x00940690.
extern int mem_00940690;

// Virtual slot dispatch on an object: vtable slot at byte offset `Offset` (thiscall, no args).
template <std::size_t Offset>
inline void lift_vcall_void(void* obj) {
    void** vt = lift_field<void**>(obj, 0);
    reinterpret_cast<void (*)(void*)>(vt[Offset / sizeof(void*)])(obj);
}

// @name RotateTool::vfunc_21
// @class RotateTool
// @summary Updates the mode flag at +0xE4 from the stack flag bit 3 (when it was clear), sets the float at +0xA4 to 0.3f or 1.0f, then either sets +0xE5 or dispatches vtable +0x80 on self; finally dispatches vtable +0x5C on the sub-object at +0x88. Returns 1.
// @field RotateTool +0x88 void* field_0x88
// @field RotateTool +0xA4 float field_0xA4
// @field RotateTool +0xE4 uint8_t field_0xE4
// @field RotateTool +0xE5 uint8_t field_0xE5
// @field RotateTool +0xE6 uint8_t field_0xE6
int fn_005467E0(void* self, uint32_t /*arg1*/, uint32_t arg2) {
    uint8_t& flagE4 = lift_field<uint8_t>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xE4);
    uint8_t& flagE5 = lift_field<uint8_t>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xE5);
    uint8_t& flagE6 = lift_field<uint8_t>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xE6);
    float& valA4 = lift_field<float>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xA4);

    const uint8_t oldE4 = flagE4;
    flagE6 = 1;
    if (oldE4 == 0) {
        flagE6 = static_cast<uint8_t>((arg2 >> 3) & 1u);
    }

    if (flagE6 != 0) {
        const uint8_t newE4 = (oldE4 == 0) ? 1 : 0;
        flagE4 = newE4;
        if (newE4 != 0) {
            valA4 = *reinterpret_cast<const float*>(&mem_00940690);
        } else {
            valA4 = 1.0f;
        }

        if (flagE4 != 0) {
            flagE5 = 1;
        } else {
            lift_vcall_void<0x80>(self);
        }

        void* sub = lift_field<void*>(self, lifted_layout::RotateTool_Fields::kOffset_field_0x88);
        lift_vcall_void<0x5C>(sub);
    }

    return 1;
}
} // namespace lift_005467E0

// [0x00546870]
namespace lift_00546870 {
// @name RotateTool::vfunc_32
// @class RotateTool
// @summary Snapshots the 4x4 block at +0x44, refreshes it via ext_00543470, compares the Vec3 terms of old and new snapshots (ext_004F9950 + ext_00546570), then either restores the cached +0xD4..+0xDC values into the block at +0x04 or resets it to the identity; the optional object at +0x88 may override the block with identity.
// @field RotateTool +0x00 void* vtable
// @field RotateTool +0x04 float[16] field_0x04
// @field RotateTool +0x44 float[16] field_0x44
// @field RotateTool +0x88 void* field_0x88
// @field RotateTool +0xD4 float field_0xD4
// @field RotateTool +0xD8 float field_0xD8
// @field RotateTool +0xDC float field_0xDC
// @field RotateTool +0xE0 float field_0xE0
// @field RotateTool +0xE4 uint8_t field_0xE4
// @field RotateTool +0xE6 uint8_t field_0xE6


template <typename T>
static T& fld(void* base, std::size_t off) {
    return *reinterpret_cast<T*>(static_cast<unsigned char*>(base) + off);
}

static void* vtable_slot(void* obj, std::size_t byteOff) {
    return *reinterpret_cast<void**>(static_cast<unsigned char*>(obj) + byteOff);
}

typedef uint8_t (__thiscall *VFuncRetByte)(void* self);

void RotateTool_vfunc_32(void* self) {
    unsigned char* obj = static_cast<unsigned char*>(self);

    float copy1[16];
    std::memcpy(copy1, obj + 0x44, sizeof(copy1));
    ext_00543470(self);
    float copy2[16];
    std::memcpy(copy2, obj + 0x44, sizeof(copy2));

    float outA[4];
    float outB[4];
    float* a = (ext_004F9950(copy1, outA), static_cast<float*>(nullptr));
    float* b = (ext_004F9950(copy2, outB), static_cast<float*>(nullptr));
    const bool changed = ext_00546570(static_cast<const void*>(b), static_cast<const void*>(a));

    bool reset = (fld<uint8_t>(self, 0xE4) != 0) || (fld<uint8_t>(self, 0xE6) != 0);
    if (!reset) {
        void* vt = *reinterpret_cast<void**>(obj);
        VFuncRetByte slot = reinterpret_cast<VFuncRetByte>(vtable_slot(vt, 0x38));
        reset = slot(self) != 0;
    }

    float* block = reinterpret_cast<float*>(obj + 0x04);
    if (!reset) {
        if (!changed) {
            std::memcpy(obj + 0x04, obj + 0x44, sizeof(float) * 16);
        }
        fld<float>(self, 0xD4) = block[12];
        fld<float>(self, 0xD8) = block[13];
        fld<float>(self, 0xDC) = block[14];
        fld<float>(self, 0xE0) = 1.0f;
    } else {
        block[12] = fld<float>(self, 0xD4);
        block[13] = fld<float>(self, 0xD8);
        block[14] = fld<float>(self, 0xDC);
        block[15] = 1.0f;
        fld<uint8_t>(self, 0xE6) = 0;
    }

    void* target = fld<void*>(self, 0x88);
    if (target != nullptr) {
        VFuncRetByte slot = reinterpret_cast<VFuncRetByte>(vtable_slot(*reinterpret_cast<void**>(target), 0x2C));
        if (slot(target) == 0) {
            block[0] = 1.0f;
            block[1] = 0.0f;
            block[2] = 0.0f;
            block[4] = 0.0f;
            block[5] = 1.0f;
            block[6] = 0.0f;
            block[8] = 0.0f;
            block[9] = 0.0f;
            block[10] = 1.0f;
        }
    }
}
} // namespace lift_00546870

// [0x00546610] RotateTool::vfunc_31 (335 bytes)
namespace lift_00546610 {
// Known callee 0x005434C0: sub_005434C0 (returns 1 if this->field_0x88 is null; otherwise tail-dispatches vtable slot 8 (+0x20) on the object at field_0x88 and returns its result.)

// OpenGL32 IAT slots (called through the slot pointer).
extern void* mem_00925424;  // glIsEnabled
extern void* mem_00925438;  // glDisable
extern void* mem_00925414;  // glPushMatrix
extern void* mem_009253C8;  // glMultMatrixf
extern void* mem_009253CC;  // glPushName
extern void* mem_00925524;  // glPopName
extern void* mem_009254D0;  // glColor4f
extern void* mem_00925404;  // glPopMatrix
extern void* mem_00925418;  // glEnable
extern float mem_00940694;  // 0.2f (alpha for glColor4f)

static constexpr uint32_t kGlLighting = 0x0B50;
static constexpr uint32_t kGlRender = 0x1C00;
static constexpr uint32_t kGlSelect = 0x1C02;

static void* addr_of(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

static uint8_t gl_is_enabled(uint32_t cap) {
    return (*reinterpret_cast<uint8_t (__stdcall**)(uint32_t)>(&mem_00925424))(cap);
}
static void gl_disable(uint32_t cap) {
    (*reinterpret_cast<void (__stdcall**)(uint32_t)>(&mem_00925438))(cap);
}
static void gl_enable(uint32_t cap) {
    (*reinterpret_cast<void (__stdcall**)(uint32_t)>(&mem_00925418))(cap);
}
static void gl_push_matrix() {
    (*reinterpret_cast<void (__stdcall**)()>(&mem_00925414))();
}
static void gl_pop_matrix() {
    (*reinterpret_cast<void (__stdcall**)()>(&mem_00925404))();
}
static void gl_mult_matrixf(const float* m) {
    (*reinterpret_cast<void (__stdcall**)(const float*)>(&mem_009253C8))(m);
}
static void gl_push_name(uint32_t name) {
    (*reinterpret_cast<void (__stdcall**)(uint32_t)>(&mem_009253CC))(name);
}
static void gl_pop_name() {
    (*reinterpret_cast<void (__stdcall**)()>(&mem_00925524))();
}
static void gl_color4f(float r, float g, float b, float a) {
    (*reinterpret_cast<void (__stdcall**)(float, float, float, float)>(&mem_009254D0))(r, g, b, a);
}

// Calls the void virtual method at byte offset `slot` of the object at `obj`
// (vptr stored at +0). Passes (obj, a, b) as the callee's arguments.
static void call_vslot(void* obj, ptrdiff_t slot, uint32_t a, uint32_t b) {
    uint32_t vtbl = lift_field<uint32_t>(obj, 0);
    uint32_t fn = lift_field<uint32_t>(addr_of(vtbl), slot);
    reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(addr_of(fn))(obj, a, b);
}

// Same as call_vslot, for a float-returning virtual method taking a float* argument.
static float call_vslot_vec(void* obj, ptrdiff_t slot, float* v) {
    uint32_t vtbl = lift_field<uint32_t>(obj, 0);
    uint32_t fn = lift_field<uint32_t>(addr_of(vtbl), slot);
    return reinterpret_cast<float (*)(void*, float*)>(addr_of(fn))(obj, v);
}

// @name RotateTool::vfunc_31
// @class RotateTool
// @summary Draws the rotate gizmo: optional lighting-off, push matrix with field_0x04, dispatch to the handle graphic (+0xB8 or +0x98) by render mode, then pop matrix and restore lighting.
// @field RotateTool +0x04 float[16] field_0x04
// @field RotateTool +0x34 float field_0x34
// @field RotateTool +0x38 float field_0x38
// @field RotateTool +0x3C float field_0x3C
// @field RotateTool +0x40 float field_0x40
// @field RotateTool +0x84 void* field_0x84
// @field RotateTool +0x98 RotateHandleGraphic field_0x98
// @field RotateTool +0xA0 float field_0xA0
// @field RotateTool +0xB8 TranslateHandleGraphic field_0xB8
// @field RotateTool +0xC0 float field_0xC0
// @field RotateTool +0xE4 uint8_t field_0xE4
void fn_00546610(void* self, uint32_t a1, uint32_t a2) {
    if (ext_005434C0(self)) {
        return;
    }

    const bool lighting = gl_is_enabled(kGlLighting) != 0;
    if (lighting) {
        gl_disable(kGlLighting);
    }
    gl_push_matrix();
    gl_mult_matrixf(reinterpret_cast<const float*>(static_cast<uint8_t*>(self) + 0x04));

    // Translation column (+0x34..+0x40) as a vec4, passed to a virtual method on the
    // object referenced by +0x84 (element index taken from its +0xFC field, stride 60).
    float vec[4] = {
        lift_field<float>(self, lifted_layout::RotateTool_Fields::kOffset_field_0x34),
        lift_field<float>(self, lifted_layout::RotateTool_Fields::kOffset_field_0x38),
        lift_field<float>(self, lifted_layout::RotateTool_Fields::kOffset_field_0x3C),
        lift_field<float>(self, lifted_layout::RotateTool_Fields::kOffset_field_0x40),
    };
    const uint32_t owner = lift_field<uint32_t>(self, lifted_layout::RotateTool_Fields::kOffset_field_0x84);
    const uint32_t count = lift_field<uint32_t>(addr_of(owner), 0xFC);
    const uint32_t elem = lift_field<uint32_t>(addr_of(owner), static_cast<ptrdiff_t>(8 + 60u * count));
    const float t = call_vslot_vec(addr_of(elem), 0x18, vec);

    lift_field<float>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xA0) = t;
    if (lift_field<uint8_t>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xE4) != 0) {
        lift_field<float>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xC0) = t;
        call_vslot(static_cast<uint8_t*>(self) + 0xB8, 0x10, a1, a2);
        if (a1 == kGlSelect) {
            gl_push_name(5);
            gl_pop_name();
        } else {
            gl_color4f(1.0f, 0.0f, 1.0f, mem_00940694);
            if (a1 == kGlRender) {
                call_vslot(static_cast<uint8_t*>(self) + 0x98, 0x10, a1, a2);
            }
        }
    } else {
        call_vslot(static_cast<uint8_t*>(self) + 0x98, 0x10, a1, a2);
    }

    gl_pop_matrix();
    if (lighting) {
        gl_enable(kGlLighting);
    }
}
} // namespace lift_00546610

// [0x00546990]
namespace lift_00546990 {
// @name RotateTool::vfunc_15
// @class RotateTool
// @summary Handles mouse drag input for the rotate tool, translating or rotating around the pivot.
// @field RotateTool +0x04 float[16] field_0x04
// @field RotateTool +0x84 void* field_0x84
// @field RotateTool +0x88 void* field_0x88
// @field RotateTool +0xA8 int32_t field_0xA8
// @field RotateTool +0xAC float field_0xAC
// @field RotateTool +0xC8 int32_t field_0xC8
// @field RotateTool +0xD4 float field_0xD4
// @field RotateTool +0xD8 float field_0xD8
// @field RotateTool +0xDC float field_0xDC
// @field RotateTool +0xE0 float field_0xE0
// @field RotateTool +0xE4 uint8_t field_0xE4



extern float mem_00956054; // 0.07f

uint8_t __thiscall fn_00546990(void* self, const int32_t* prevPos, const int32_t* currPos, uint32_t flags) {
    if ((flags & 1) == 0) {
        return 0;
    }

    auto vtable = *reinterpret_cast<void***>(self);
    using VFunc14 = uint8_t(__thiscall*)(void*);
    if (reinterpret_cast<VFunc14>(vtable[0x38 / 4])(self) == 0) {
        return 0;
    }

    char* viewMgr = lift_field<char*>(self, lifted_layout::RotateTool_Fields::kOffset_field_0x84);
    float* mat = reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x4);

    if (lift_field<uint8_t>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xE4) != 0) {
        float delta[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        int32_t idx = lift_field<int32_t>(viewMgr, 0xF8);
        void* camera = *reinterpret_cast<void**>(viewMgr + idx * 60 + 0x8);
        auto camVtable = *reinterpret_cast<void***>(camera);
        using CamFunc28 = void(__thiscall*)(void*, int32_t, int32_t, float*, float*);
        reinterpret_cast<CamFunc28>(camVtable[0x28 / 4])(
            camera,
            currPos[0] - prevPos[0],
            currPos[1] - prevPos[1],
            mat,
            delta);

        int32_t axis = lift_field<int32_t>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xC8);
        if ((flags & 8) != 0) {
            if (axis == 0) delta[0] = 0.0f;
            if (axis == 1) delta[1] = 0.0f;
            if (axis == 2) delta[2] = 0.0f;
        } else {
            if (axis == 0) {
                delta[2] = 0.0f;
                delta[1] = 0.0f;
            }
            if (axis == 1) {
                delta[2] = 0.0f;
                delta[0] = 0.0f;
            }
            if (axis == 2) {
                delta[1] = 0.0f;
                delta[0] = 0.0f;
            }
        }

        float transformed[4];
        ext_006943B0(delta, transformed, mat);

        mat[12] += transformed[0];
        mat[13] += transformed[1];
        mat[14] += transformed[2];

        lift_field<float>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xD4) = mat[12];
        lift_field<float>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xD8) = mat[13];
        lift_field<float>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xDC) = mat[14];
        lift_field<float>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xE0) = 1.0f;
        return 1;
    }

    float scale = lift_field<float>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xAC);
    int32_t mode = lift_field<int32_t>(self, lifted_layout::RotateTool_Fields::kOffset_field_0xA8);
    float vecA[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    float vecB[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    float axisVec[4] = {0.0f, 0.0f, 0.0f, 0.0f};

    int32_t idx1 = lift_field<int32_t>(viewMgr, 0xF8);
    int32_t* entry1 = reinterpret_cast<int32_t*>(viewMgr + idx1 * 60);
    int32_t p1[2] = {
        prevPos[0] - entry1[3],
        prevPos[1] + entry1[6] - lift_field<int32_t>(viewMgr, 0x138)
    };

    int32_t idx2 = lift_field<int32_t>(viewMgr, 0xF8);
    int32_t* entry2 = reinterpret_cast<int32_t*>(viewMgr + idx2 * 60);
    int32_t p2[2] = {
        currPos[0] - entry2[3],
        currPos[1] + entry2[6] - lift_field<int32_t>(viewMgr, 0x138)
    };

    float* pivot = reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0xD4);

    if (mode == 4) {
        using CamFunc30 = void(__thiscall*)(void*, int32_t*, float, float*, float*);
        void* cam1 = *reinterpret_cast<void**>(viewMgr + lift_field<int32_t>(viewMgr, 0xF8) * 60 + 0x8);
        reinterpret_cast<CamFunc30>((*reinterpret_cast<void***>(cam1))[0x30 / 4])(cam1, p1, scale, pivot, vecA);

        void* cam2 = *reinterpret_cast<void**>(viewMgr + lift_field<int32_t>(viewMgr, 0xF8) * 60 + 0x8);
        reinterpret_cast<CamFunc30>((*reinterpret_cast<void***>(cam2))[0x30 / 4])(cam2, p2, scale, pivot, vecB);
    } else if (mode == 3) {
        using CamFunc2C = void(__thiscall*)(void*, int32_t*, float*, float*);
        void* cam1 = *reinterpret_cast<void**>(viewMgr + lift_field<int32_t>(viewMgr, 0xF8) * 60 + 0x8);
        reinterpret_cast<CamFunc2C>((*reinterpret_cast<void***>(cam1))[0x2C / 4])(cam1, p1, pivot, vecA);

        void* cam2 = *reinterpret_cast<void**>(viewMgr + lift_field<int32_t>(viewMgr, 0xF8) * 60 + 0x8);
        reinterpret_cast<CamFunc2C>((*reinterpret_cast<void***>(cam2))[0x2C / 4])(cam2, p2, pivot, vecB);
    } else if (mode >= 0) {
        float* plane = mat + mode * 4;
        float planeCopy1[4] = {plane[0], plane[1], plane[2], plane[3]};
        using CamFunc34 = uint8_t(__thiscall*)(void*, int32_t*, float*, float*, float*, float);
        void* cam1 = *reinterpret_cast<void**>(viewMgr + lift_field<int32_t>(viewMgr, 0xF8) * 60 + 0x8);
        uint8_t hit1 = reinterpret_cast<CamFunc34>((*reinterpret_cast<void***>(cam1))[0x34 / 4])(
            cam1, p1, pivot, planeCopy1, vecA, mem_00956054);

        uint8_t hit2 = 0;
        if (hit1 != 0) {
            float planeCopy2[4] = {plane[0], plane[1], plane[2], plane[3]};
            void* cam2 = *reinterpret_cast<void**>(viewMgr + lift_field<int32_t>(viewMgr, 0xF8) * 60 + 0x8);
            hit2 = reinterpret_cast<CamFunc34>((*reinterpret_cast<void***>(cam2))[0x34 / 4])(
                cam2, p2, pivot, planeCopy2, vecB, mem_00956054);
        }

        if (hit1 == 0 || hit2 == 0) {
            using CamFunc30 = void(__thiscall*)(void*, int32_t*, float, float*, float*);
            void* cam1b = *reinterpret_cast<void**>(viewMgr + lift_field<int32_t>(viewMgr, 0xF8) * 60 + 0x8);
            reinterpret_cast<CamFunc30>((*reinterpret_cast<void***>(cam1b))[0x30 / 4])(cam1b, p1, scale, pivot, vecA);

            void* cam2b = *reinterpret_cast<void**>(viewMgr + lift_field<int32_t>(viewMgr, 0xF8) * 60 + 0x8);
            reinterpret_cast<CamFunc30>((*reinterpret_cast<void***>(cam2b))[0x30 / 4])(cam2b, p2, scale, pivot, vecB);

            ext_00694480(vecA, mat);
            ext_00694480(vecB, mat);
            vecA[mode] = 0.0f;
            vecB[mode] = 0.0f;
            ext_005465D0(vecA, mat);
            ext_005465D0(vecB, mat);
        }
    }

    float dirA[4];
    float dirB[4];
    float* normA = ext_00540D60((ext_0047FFA0(vecA, dirA, pivot), static_cast<float*>(nullptr)));
    float dirACopy[4] = {normA[0], normA[1], normA[2], normA[3]};
    float* normB = ext_00540D60((ext_0047FFA0(vecB, dirB, pivot), static_cast<float*>(nullptr)));
    float dirBCopy[4] = {normB[0], normB[1], normB[2], normB[3]};

    float angle = 0.0f;
    ext_006936C0(dirACopy, axisVec, &angle, dirBCopy);
    ext_0067E020(mat, axisVec, pivot, angle);

    void* listener = lift_field<void*>(self, lifted_layout::RotateTool_Fields::kOffset_field_0x88);
    if (listener != nullptr && angle != 0.0f) {
        using ListenerFunc58 = void(__thiscall*)(void*, float*, float*, float);
        reinterpret_cast<ListenerFunc58>((*reinterpret_cast<void***>(listener))[0x58 / 4])(
            listener, axisVec, pivot, angle);
    }

    return 1;
}
} // namespace lift_00546990

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00546760(void* p0) { lift_00546760::fn_00546760(p0); }
void ext_00546780(void* p0, int32_t p1, int32_t p2) { lift_00546780::fn_00546780(p0, p1, p2); }
int ext_005467E0(void* p0, uint32_t p1, uint32_t p2) { return lift_005467E0::fn_005467E0(p0, p1, p2); }
void ext_00546610(void* p0, uint32_t p1, uint32_t p2) { lift_00546610::fn_00546610(p0, p1, p2); }
uint8_t ext_00546990(void* p0, const int32_t* p1, const int32_t* p2, uint32_t p3) { return lift_00546990::fn_00546990(p0, p1, p2, p3); }
