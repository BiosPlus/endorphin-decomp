
extern "C" void ext_005B11F0();

// [0x0053E240] Primitives::Animation::vfunc_25 (65 bytes)
extern "C" void ext_0053D2B0();

extern "C" void ext_0053A5E0();
extern "C" void ext_0053AD70();

// [0x0053B2B0] Primitives::Animation::vfunc_12 (112 bytes)
extern "C" void ext_0053B1F0();
extern "C" void ext_00661B10();

// [0x0053B320] Primitives::Animation::vfunc_22 (323 bytes)
extern "C" void ext_0053B130();
extern "C" void ext_00661C90();
extern "C" int mem_00AEE8A8;
extern "C" int mem_00AEED24;
extern "C" int mem_009253CC;
extern "C" int mem_0092546C;
extern "C" int mem_0092551C;
extern "C" int mem_00925438;
extern "C" int mem_009253F8;
extern "C" int mem_009253F4;
extern "C" int mem_009253F0;
extern "C" int mem_0092552C;
extern "C" int mem_00925524;

extern "C" void ext_0053ACF0();

// [0x0053ABF0] Primitives::Animation::vfunc_30 (85 bytes)
extern "C" void ext_0053A930();
extern "C" int mem_00AF053C;
extern "C" int mem_00AF0540;
extern "C" int mem_00AF0544;
extern "C" int mem_009324A4;
extern "C" int mem_00AF0548;

// [0x0053F410] Primitives::Animation::vfunc_28 (320 bytes)
extern "C" void ext_00466910();
extern "C" void ext_00466F00();
extern "C" void ext_0053B4F0();
extern "C" void ext_00661A00();
extern "C" void ext_00661E80();
extern "C" void ext_006622C0();
extern "C" int mem_00925520;
extern "C" int mem_00925490;
extern "C" int mem_00925498;
extern "C" int mem_00925134;
extern "C" int mem_00925488;

// [0x0053A650] Primitives::Animation::vfunc_27 (41 bytes)
extern "C" void __fastcall fn_0053A650(void* self, int edx_unused, float* out) {
    void* renderer = *(void**)((char*)self + 0x20);
    if (renderer) {
        typedef float* (__fastcall *GetFn)(void*);
        float* v = ((GetFn)ext_005B11F0)(renderer);
        out[0] = v[0];
        out[1] = v[1];
        out[2] = v[2];
        out[3] = v[3];
    }
}
