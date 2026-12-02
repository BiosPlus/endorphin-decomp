// Decompiled translation unit: src/NMData/SecondaryTwistAndSwingConstraint.cpp

// [0x0061F990] NMData::SecondaryTwistAndSwingConstraint::vfunc_15 (102 bytes)
extern "C" void ext_005DF1F0();
extern "C" void ext_0061EFD0();
extern "C" void ext_0061EFF0();
extern "C" void ext_0061F010();

// [0x00611830] NMData::SecondaryTwistAndSwingConstraint::vfunc_14 (54 bytes)
extern "C" void ext_0058F6B0();
extern "C" void ext_00661650();

// [0x00612A20] NMData::SecondaryTwistAndSwingConstraint::vfunc_21 (310 bytes)
extern "C" void ext_00593910();
extern "C" void ext_00612650();
extern "C" void ext_0063F530();
extern "C" void ext_0067EFD0();
extern "C" int mem_00A9F24C;
extern "C" int mem_00B40640;
extern "C" int mem_00A9F34C;

// [0x0061EAB0] NMData::SecondaryTwistAndSwingConstraint::vfunc_17_off_C (99 bytes)
extern "C" void ext_0061D750();
extern "C" void ext_006A5C62();

extern "C" void ext_00593AE0();
extern "C" void ext_00611270();
extern "C" void ext_00640390();
extern "C" void ext_0067F040();
extern "C" int mem_00A9F24C;

struct Local12_006117D0 {
    int a;
    int b;
    int c;
};

// [0x0061D4A0] NMData::SecondaryTwistAndSwingConstraint::vfunc_34 (683 bytes)
extern "C" void ext_00493E40();
extern "C" void ext_00493E70();
extern "C" void ext_00528B90();
extern "C" void ext_005AC360();
extern "C" void ext_005B1870();
extern "C" void ext_005B18E0();
extern "C" void ext_005B5780();
extern "C" void ext_006A6C87();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00B40640;
extern "C" int mem_00B49088;
extern "C" int mem_00959050;
extern "C" int mem_0093247C;

// [0x006117D0] NMData::SecondaryTwistAndSwingConstraint::vfunc_22 (85 bytes)
extern "C" void* __fastcall fn_006117D0(void* self, int edx_unused, void* a1) {
    ((void (__thiscall*)(void*, void*))ext_00611270)(self, a1);
    Local12_006117D0 local;
    typedef void (__thiscall* VFunc68)(void*, Local12_006117D0*);
    (*(VFunc68**)self)[0x110 / 4](self, &local);
    void* b = ((void* (__thiscall*)(void*, int, int))ext_00640390)(a1, mem_00A9F24C, 0);
    ((void (__cdecl*)(void*, Local12_006117D0*))ext_0067F040)(b, &local);
    ((void (__thiscall*)(void*, void*))ext_00593AE0)(self, b);
    return a1;
}
