// Decompiled translation unit: src/classes/HasRelativeToBufferTMPtr.cpp

extern "C" void ext_004875A0();
extern "C" void ext_004F9950();
extern "C" void ext_00661B50();
extern "C" int mem_00AEE8A8;
extern "C" int mem_009253C8;
extern "C" int mem_009253D0;

struct BufferMgr {
    float* getMatrix(int id);
};

typedef void (__stdcall *glMultMatrixf_t)(const float* m);

struct Target {
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4(void*);
};

// [0x00532620] HasRelativeToBufferTMPtr::vfunc_3 (96 bytes)
extern "C" void ext_0067DAD0();

// [0x005322F0] HasRelativeToBufferTMPtr::vfunc_11 (37 bytes)
extern "C" void __fastcall fn_005322F0(void* self) {
    BufferMgr* mgr = *(BufferMgr**)&mem_00AEE8A8;
    float* m1 = mgr->getMatrix(*(int*)((char*)self + 4));
    glMultMatrixf_t glMult = *(glMultMatrixf_t*)&mem_009253C8;
    glMult(m1);
    glMult(*(float**)((char*)self + 8));
}

// [0x00532380] HasRelativeToBufferTMPtr::vfunc_10 (53 bytes)
extern "C" void __fastcall fn_00532380(void* self, int edx_unused, Target* target) {
    void** vtbl = *(void***)target;
    BufferMgr* mgr = *(BufferMgr**)&mem_00AEE8A8;
    float* m1 = mgr->getMatrix(*(int*)((char*)self + 4));
    typedef void (__thiscall *Func_t)(Target*, void*);
    ((Func_t)vtbl[4])(target, m1);
    target->vfunc_4(*(void**)((char*)self + 8));
}

// [0x005325F0] HasRelativeToBufferTMPtr::vfunc_2 (40 bytes)
extern "C" void* __fastcall fn_005325F0(void* self, int edx_unused, void* out) {
    BufferMgr* mgr = *(BufferMgr**)&mem_00AEE8A8;
    float* m1 = mgr->getMatrix(*(int*)((char*)self + 4));
    typedef void (__thiscall *Mul_t)(void*, void*, const float*);
    ((Mul_t)ext_004875A0)(*(void**)((char*)self + 8), out, m1);
    return out;
}

// [0x005325B0] HasRelativeToBufferTMPtr::vfunc_1 (58 bytes)
extern "C" void* __fastcall fn_005325B0(void* self, int edx_unused, void* out) {
    struct { int pad; float m[15]; } tmp;
    typedef void* (__thiscall *GetMat_t)(void*, int, void*);
    void* mgr = *(void**)&mem_00AEE8A8;
    void* m1 = ((GetMat_t)ext_00661B50)(mgr, *(int*)((char*)self + 4), out);
    typedef void* (__thiscall *Mul_t)(void*, void*, void*);
    void* res = ((Mul_t)ext_004875A0)(*(void**)((char*)self + 8), tmp.m, m1);
    typedef void (__thiscall *Norm_t)(void*);
    ((Norm_t)ext_004F9950)(res);
    return out;
}
