// Decompiled translation unit: src/NMData/InertialBodyData.cpp

// [0x005CE870] NMData::InertialBodyData::vfunc_1_off_4 (58 bytes)
typedef void (__thiscall *Vec4Fn)(void* self, float* v);

// [0x005CF8D0] NMData::InertialBodyData::vfunc_15 (57 bytes)
extern "C" void ext_005CF4A0();
extern "C" void ext_00671F30();

// [0x005CE760] NMData::InertialBodyData::vfunc_14 (64 bytes)
extern "C" void ext_0046F7D0();
extern "C" void ext_00661650();

// [0x005CE7A0] NMData::InertialBodyData::vfunc_0_off_4 (205 bytes)
extern "C" void ext_00528B60();
extern "C" void ext_005866C0();
extern "C" void ext_00594000();
extern "C" void ext_005B11F0();

extern "C" void __fastcall fn_005CE870(void* self, int edx_unused, const float* src) {
    float tmp[4];
    tmp[0] = src[0];
    void* obj = (char*)*(void**)((char*)self + 0xac) + 0xc;
    tmp[1] = src[1];
    tmp[2] = src[2];
    tmp[3] = 1.0f;
    void** vtbl = *(void***)obj;
    Vec4Fn fn = (Vec4Fn)vtbl[5];
    fn(obj, tmp);
}
