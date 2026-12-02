// Decompiled translation unit: src/classes/MetaBodyJointSelection.cpp

extern "C" void ext_004EC660();
extern "C" void ext_004ED6B0();
extern "C" void ext_004EE200();
extern "C" void ext_006A5C5C();
extern "C" void ext_00494000();
extern "C" void ext_004940E0();
extern "C" void ext_0041A920();
extern "C" void ext_0048AE00();
extern "C" void ext_004AC4B0();
extern "C" void ext_004EDC90();
extern "C" void ext_00596660();
extern "C" void ext_005A63F0();
extern "C" int mem_00925134;

// [0x004EDC10] MetaBodyJointSelection::vfunc_0 (69 bytes)
extern "C" void* __fastcall fn_004EDC10(void* self, int edx_unused, int a1) {
    unsigned char* p = static_cast<unsigned char*>(self);
    void* held = *reinterpret_cast<void**>(p + 0x58);
    if (held != 0) {
        reinterpret_cast<void (__cdecl*)(void*)>(ext_006A5C5C)(held);
    }
    *reinterpret_cast<int*>(p + 0x58) = 0;
    *reinterpret_cast<int*>(p + 0x5c) = 0;
    *reinterpret_cast<int*>(p + 0x60) = 0;
    reinterpret_cast<void (__fastcall*)(void*)>(ext_004ED6B0)(self);
    if (a1 & 1) {
        reinterpret_cast<void (__cdecl*)(void*)>(ext_006A5C5C)(self);
    }
    return self;
}
