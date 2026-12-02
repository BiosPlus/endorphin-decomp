// Translated C++20 unit: src/translated/Primitives/File.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Primitives_File.h"

// [0x0053BD10]
// @name Primitives::File::vfunc_29
// @class Primitives::File
// @summary Resets the animation state, re-initialises the sub-object at +0x3C, then zeroes ten dwords at +0x86C..+0x890.
// @field Primitives::File +0x86C uint32_t field_0x86C
// @field Primitives::File +0x870 uint32_t field_0x870
// @field Primitives::File +0x874 uint32_t field_0x874
// @field Primitives::File +0x878 uint32_t field_0x878
// @field Primitives::File +0x87C uint32_t field_0x87C
// @field Primitives::File +0x880 uint32_t field_0x880
// @field Primitives::File +0x884 uint32_t field_0x884
// @field Primitives::File +0x888 uint32_t field_0x888
// @field Primitives::File +0x88C uint32_t field_0x88C
// @field Primitives::File +0x890 uint32_t field_0x890


void fn_0053BD10(void* self) {
    ext_0053AD10(self);

    auto* base = reinterpret_cast<unsigned char*>(self);
    auto* block = reinterpret_cast<uint32_t*>(base + 0x86C);
    ext_0054FD10(base + 0x3C, block);

    for (int i = 0; i < 10; ++i) {
        block[i] = 0;
    }
}

// [0x0053BD50]
namespace lift_0053BD50 {
// @name Primitives::File::vfunc_28
// @class Primitives::File
// @summary Pushes GL matrix state, enables GL_NORMALIZE, applies glScaled using three floats fetched from the sub-object at +0x20, runs ext_00550FA0 on the +0x3C sub-object with the +0x86C field address, then restores GL state.
// @field Primitives::File +0x20 void* field_0x20
// @field Primitives::File +0x3C uint8_t field_0x3C
// @field Primitives::File +0x86C uint32_t field_0x86C

// Imported OpenGL entry points (IAT slots).
extern void(__stdcall* mem_00925404)(void);                 // glPopMatrix
extern void(__stdcall* mem_00925414)(void);                 // glPushMatrix
extern void(__stdcall* mem_00925418)(GLenum);               // glEnable
extern void(__stdcall* mem_00925438)(GLenum);               // glDisable
extern void(__stdcall* mem_009254D8)(GLdouble, GLdouble, GLdouble); // glScaled

// Internal helpers.

static constexpr GLenum kGL_NORMALIZE = 0x0BA1;

void __thiscall fn_0053BD50(void* self, uint32_t /*stack arg, unused, ret 4*/) {
    mem_00925414();
    mem_00925418(kGL_NORMALIZE);

    void* sub = lift_field<void*>(self, lifted_layout::Primitives_File_Fields::kOffset_field_0x20);
    float* r1 = reinterpret_cast<float*>(ext_005B11D0(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(sub)), static_cast<uint32_t>(0)));
    float* r2 = reinterpret_cast<float*>(ext_005B11D0(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(sub)), static_cast<uint32_t>(0)));
    float* r3 = reinterpret_cast<float*>(ext_005B11D0(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(sub)), static_cast<uint32_t>(0)));
    mem_009254D8(static_cast<GLdouble>(*r3),
                 static_cast<GLdouble>(*r2),
                 static_cast<GLdouble>(*r1));

    uint32_t* field = &lift_field<uint32_t>(self, lifted_layout::Primitives_File_Fields::kOffset_initArg);
    (static_cast<void>(field), ext_00550FA0(&lift_field<uint8_t>(self, lifted_layout::Primitives_File_Fields::kOffset_subObject)));

    mem_00925438(kGL_NORMALIZE);
    mem_00925404();
}
} // namespace lift_0053BD50

// [0x0053DB40]
namespace lift_0053DB40 {
// @name Primitives::File::vfunc_25
// @class Primitives::File
// @summary Initializes the file primitive and loads its file data from the path provided by arg1.
// @field Primitives::File +0x1C uint32_t flags
// @field Primitives::File +0x3C uint8_t field_0x3C
// @field Primitives::File +0x86C uint32_t field_0x86C



extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FEC;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;

void fn_0053DB40(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    ext_0053A610(self, arg1, arg2, arg3);

    uint32_t flags = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x1C);
    if ((flags & 0x40) == 0) {
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x1C) = flags ^ 0x40;
    }

    void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg1)) + 0x0C);
    void** vtable = *reinterpret_cast<void***>(obj);
    using GetPathFn = void* (__thiscall*)(void*);
    void* path_str = reinterpret_cast<GetPathFn>(vtable[0x20 / 4])(obj);

    using EmptyFn = uint8_t (__thiscall*)(void*);
    if (reinterpret_cast<EmptyFn>(static_cast<uintptr_t>(mem_00924FEC))(path_str) != 0) {
        return;
    }

    using CStrFn = const char* (__thiscall*)(void*);
    void* field_3c = reinterpret_cast<uint8_t*>(self) + 0x3C;
    void* field_86c = reinterpret_cast<uint8_t*>(self) + 0x86C;

    if (static_cast<uint8_t>(ext_006629B0(path_str)) != 0) {
        const char* c_str = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0))(path_str);
        ext_00551390(field_3c, c_str, field_86c);
        return;
    }

    uint8_t tmp_str1[32];
    uint8_t tmp_str2[32];

    using CtorFn = void (__thiscall*)(void*, const char*);
    using DtorFn = void (__thiscall*)(void*);

    reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_00924FE4))(
        tmp_str1, "ImageImport");

    void* resolved = (static_cast<void>(tmp_str2), static_cast<void>(tmp_str1), static_cast<void>(path_str), ext_006690D0());
    ext_00669AD0(resolved, static_cast<int>(0), static_cast<int>(0), static_cast<int>(0));

    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp_str1);

    const char* c_str = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0))(tmp_str2);
    ext_00551390(field_3c, c_str, field_86c);

    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp_str2);
}
} // namespace lift_0053DB40

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0053BD10(void* p0) { ::fn_0053BD10(p0); }
void ext_0053BD50(void* p0, uint32_t p1) { lift_0053BD50::fn_0053BD50(p0, p1); }
void ext_0053DB40(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { lift_0053DB40::fn_0053DB40(p0, p1, p2, p3); }
