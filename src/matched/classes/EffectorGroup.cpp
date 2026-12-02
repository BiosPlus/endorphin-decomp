// Decompiled translation unit: src/classes/EffectorGroup.cpp

// [0x00607E20] EffectorGroup::vfunc_0 (69 bytes)
extern "C" void ext_00602EF0();
extern "C" void ext_006A5C5C();

// [0x005F3EE0] EffectorGroup::vfunc_18 (226 bytes)
extern "C" void ext_005F3E70();
extern "C" int mem_00925134;
extern "C" int mem_00B46790;

// [0x005F40C0] EffectorGroup::vfunc_22 (236 bytes)
extern "C" void ext_005F3E70();
extern "C" int mem_00925134;
extern "C" int mem_00B46790;

extern "C" void* __fastcall fn_00607E20(void* self, int edx_unused, int a1) {
    unsigned char* p = static_cast<unsigned char*>(self);
    void* held = *reinterpret_cast<void**>(p + 0x30);
    if (held != 0) {
        reinterpret_cast<void (__cdecl*)(void*)>(ext_006A5C5C)(held);
    }
    *reinterpret_cast<int*>(p + 0x30) = 0;
    *reinterpret_cast<int*>(p + 0x34) = 0;
    *reinterpret_cast<int*>(p + 0x38) = 0;
    reinterpret_cast<void (__fastcall*)(void*)>(ext_00602EF0)(self);
    if (a1 & 1) {
        reinterpret_cast<void (__cdecl*)(void*)>(ext_006A5C5C)(self);
    }
    return self;
}
