
typedef unsigned char (__thiscall *JT_VCallBool)(void* self);
typedef void (__thiscall *JT_VCallVoid)(void* self);
typedef int (__thiscall *JT_VCallArg)(void* self, float* p);

// [0x00545850] JointTool::vfunc_31 (134 bytes)
extern "C" int mem_00925414;
extern "C" int mem_009253CC;
extern "C" int mem_009324A4;
extern "C" int mem_009254D0;
extern "C" int mem_009253D0;
extern "C" int mem_00925524;
extern "C" int mem_00925404;
extern "C" void ext_005434C0();

// [0x005458E0] JointTool::vfunc_17 (93 bytes)
extern "C" int __fastcall fn_005458E0(void* self, int edx_unused, int a1, int a2) {
    float v[4];
    v[3] = 0.0f;
    v[2] = 0.0f;
    v[1] = 0.0f;
    v[0] = 0.0f;
    if (a2 & 2) {
        v[0] = 1.0f;
    }
    if (((JT_VCallBool)(*(void***)self)[14])(self)) {
        if (*(void**)((char*)self + 0x88) != 0) {
            ((JT_VCallArg)(*(void***)(*(void**)((char*)self + 0x88)))[30])(*(void**)((char*)self + 0x88), v);
        }
    }
    ((JT_VCallVoid)(*(void***)self)[29])(self);
    return 0;
}
