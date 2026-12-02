// Decompiled translation unit: src/NMData/QuatChannel.cpp

extern "C" int mem_00925134;

extern "C" void ext_00519CE0();
extern "C" void ext_006A5C5C();

// [0x0051C7E0] NMData::QuatChannel::vfunc_3 (58 bytes)
extern "C" void ext_00489A80();

extern "C" void ext_0051AE40();

// [0x0051C300] NMData::QuatChannel::vfunc_6 (212 bytes)
extern "C" void ext_00489080();

extern "C" void ext_0047B170();

extern "C" void ext_0051CD30();
extern "C" void ext_006A5C62();

// [0x0051A130] NMData::QuatChannel::vfunc_12 (220 bytes)
extern "C" void ext_00660A50();
extern "C" void ext_006721D0();
extern "C" int mem_00B599BC;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x0051AC80] NMData::QuatChannel::vfunc_2 (180 bytes)
extern "C" void ext_00519FA0();
extern "C" void ext_006404E0();
extern "C" void ext_0067EF60();
extern "C" void ext_0067F0F0();
extern "C" int mem_00A9F1D8;
extern "C" int mem_00A9F010;
extern "C" int mem_00A9FA00;
extern "C" int mem_00A9F508;

extern "C" void ext_004275E0();
extern "C" void ext_00427A60();
extern "C" void ext_0046C0A0();
extern "C" void ext_00519D10();
extern "C" void ext_00519EC0();
extern "C" void ext_0051D130();
extern "C" void ext_0063EFE0();
extern "C" void ext_00665570();
extern "C" void ext_0067EE80();
extern "C" void ext_0067EFD0();
extern "C" void ext_0067F080();
extern "C" void ext_00694330();
extern "C" void ext_00694A70();
extern "C" int mem_00924FF4;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF0;
extern "C" int mem_009251F0;
extern "C" int mem_00A9FA00;
extern "C" int mem_00A9F508;
extern "C" int mem_00952174;

// [0x0051C5F0] NMData::QuatChannel::vfunc_0 (69 bytes)
extern "C" void* __fastcall fn_0051C5F0(void* self, int edx_unused, int a1) {
    unsigned char* p = static_cast<unsigned char*>(self);
    void* held = *reinterpret_cast<void**>(p + 0x30);
    if (held != 0) {
        reinterpret_cast<void (__cdecl*)(void*)>(ext_006A5C5C)(held);
    }
    *reinterpret_cast<int*>(p + 0x30) = 0;
    *reinterpret_cast<int*>(p + 0x34) = 0;
    *reinterpret_cast<int*>(p + 0x38) = 0;
    reinterpret_cast<void (__fastcall*)(void*)>(ext_00519CE0)(self);
    if (a1 & 1) {
        reinterpret_cast<void (__cdecl*)(void*)>(ext_006A5C5C)(self);
    }
    return self;
}

extern "C" void __fastcall fn_0051C7E0(void* self) {
    unsigned char* p = static_cast<unsigned char*>(self);
    void (*invalid_parameter)() = reinterpret_cast<void (*)()>(mem_00925134);
    unsigned int old_end = *reinterpret_cast<unsigned int*>(p + 0x34);
    if (*reinterpret_cast<unsigned int*>(p + 0x30) > old_end) {
        invalid_parameter();
    }
    unsigned int start = *reinterpret_cast<unsigned int*>(p + 0x30);
    if (start > *reinterpret_cast<unsigned int*>(p + 0x34)) {
        invalid_parameter();
    }
    if (start != old_end) {
        typedef void* (__cdecl *Fn)(unsigned int, unsigned int, unsigned int);
        Fn f = reinterpret_cast<Fn>(ext_00489A80);
        void* r = f(old_end, *reinterpret_cast<unsigned int*>(p + 0x34), start);
        *reinterpret_cast<void**>(p + 0x34) = r;
    }
}
