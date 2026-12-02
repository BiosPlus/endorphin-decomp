// Decompiled translation unit: src/Commands/SetTriggeredEventEnabledCommand.cpp

extern "C" void ext_00665810();
extern "C" void ext_006A5C5C();

// [0x0048EB50] Commands::SetTriggeredEventEnabledCommand::vfunc_2 (226 bytes)
extern "C" void ext_00468180();
extern "C" void ext_00528BF0();
extern "C" void ext_00594000();
extern "C" int mem_00925134;

// [0x0048E860] Commands::SetTriggeredEventEnabledCommand::vfunc_3 (182 bytes)
extern "C" void ext_00435D00();
extern "C" int mem_0088533C;
extern "C" int mem_00924E4C;
extern "C" int mem_00924E54;
extern "C" int mem_00924E58;
extern "C" int mem_00925000;
extern "C" int mem_0093E6A4;
extern "C" int mem_0093E6B4;

// [0x0048F240] Commands::SetTriggeredEventEnabledCommand::vfunc_1 (173 bytes)
extern "C" void ext_0047D900();
extern "C" void ext_0048EF80();

// [0x0048F7D0] Commands::SetTriggeredEventEnabledCommand::vfunc_0 (69 bytes)
extern "C" void* __fastcall fn_0048F7D0(void* self, int edx_unused, unsigned int flags) {
    char* s = (char*)self;
    void* p = *(void**)(s + 0x1c);
    if (p != 0) {
        ((void (__cdecl*)(void*))ext_006A5C5C)(p);
    }
    *(void**)(s + 0x1c) = 0;
    *(int*)(s + 0x20) = 0;
    *(int*)(s + 0x24) = 0;
    ((void (__fastcall*)(void*))ext_00665810)(self);
    if (flags & 1) {
        ((void (__cdecl*)(void*))ext_006A5C5C)(self);
    }
    return self;
}
