// Decompiled translation unit: src/classes/EffectorSkeletal.cpp

extern "C" void ext_00630370();
extern "C" void ext_00630DD0();
extern "C" void ext_006944D0();
extern "C" float* __fastcall ext_00630E60(void* self);
extern "C" void ext_006035D0();
extern "C" void ext_006304B0();
extern "C" void ext_006305A0();
extern "C" void ext_00630CB0();

// [0x00630D40] EffectorSkeletal::vfunc_12 (75 bytes)
// Stack arg a1 (ret 4). p = __RTDynamicCast(a1, 0, EffectorBaseData, EffectorSkeletalData, 1).
// r = sub_006035D0(this + 0x90, p + 0x44); sub_006035D0(this + 0x2c, r);
// sub_00630CB0(this, *(float*)(this + 0xf0)).
extern "C" void ext_006A6E9E();

// [0x00630A70] EffectorSkeletal::vfunc_22 (168 bytes)
extern "C" void ext_005DFAD0();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00979AF8;

// [0x00630F60] EffectorSkeletal::vfunc_16 (32 bytes)
extern "C" void ext_005DFBC0();
extern "C" void ext_00630D90();

// [0x006310C0] EffectorSkeletal::vfunc_14 (36 bytes)
extern "C" float* __fastcall fn_006310C0(void* self, int edx_unused, float* out) {
    float* src = ext_00630E60(self);
    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];
    out[3] = src[3];
    return out;
}
