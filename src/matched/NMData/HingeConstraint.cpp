// Decompiled translation unit: src/NMData/HingeConstraint.cpp

// [0x00611770] NMData::HingeConstraint::vfunc_59 (24 bytes)
extern "C" void ext_00610C60();

typedef void (__thiscall *HingeConstraintInnerFn)(void* self, int a1, int a3);

// [0x006114D0] NMData::HingeConstraint::vfunc_33 (28 bytes)
extern "C" void ext_006114B0();
extern "C" void ext_00610C10();

// [0x0061F940] NMData::HingeConstraint::vfunc_15 (80 bytes)
extern "C" void ext_005DF1F0();
extern "C" void ext_0061EF90();
extern "C" void ext_0061EFB0();

// [0x00611580] NMData::HingeConstraint::vfunc_69 (98 bytes)
// Stack args: (std::string* out, int kind). Constructs std::string(const char*) into
// out from one of three sources (kind==0: global A, kind==1: global B, else literal),
// returns out in eax. ret 0x8.
extern "C" int mem_00A9F058;
extern "C" int mem_00924FE4;
extern "C" int mem_00A9F380;

// [0x006115F0] NMData::HingeConstraint::vfunc_14 (85 bytes)
extern "C" void ext_0046F7D0();
extern "C" void ext_0058F6B0();
extern "C" void ext_00661650();

// [0x0061E9A0] NMData::HingeConstraint::vfunc_70 (38 bytes)
extern "C" void ext_0061E780();

// [0x0061F760] NMData::HingeConstraint::vfunc_21 (476 bytes)
extern "C" void ext_00612650();
extern "C" void ext_0063F530();
extern "C" void ext_0067EE80();
extern "C" void ext_0061F510();
extern "C" void ext_0063EFE0();
extern "C" void ext_00593910();
extern "C" void ext_00427640();
extern "C" int mem_00A9FAC0;
extern "C" int mem_00A9F34C;
extern "C" int mem_00A9F6D8;
extern "C" int mem_00A9F49C;
extern "C" int mem_00A9F008;
extern "C" int mem_00A9F604;

// [0x00612980] NMData::HingeConstraint::vfunc_68 (152 bytes)
extern "C" void ext_0067DAD0();
extern "C" void ext_00694B60();
extern "C" int mem_00B40640;
extern "C" double mem_00993830;

// [0x006116E0] NMData::HingeConstraint::vfunc_61 (81 bytes)
extern "C" void ext_0067E410();
extern "C" void ext_00594000();
extern "C" void ext_00493EE0();
extern "C" int mem_00B40640;

// [0x00611650] NMData::HingeConstraint::vfunc_66 (81 bytes)
extern "C" void ext_00468180();
extern "C" void ext_00586A50();
extern "C" void ext_00586AD0();
extern "C" void ext_00469530();
extern "C" int mem_00B40644;

// [0x0061E930] NMData::HingeConstraint::vfunc_17_off_C (99 bytes)
extern "C" void ext_0061D2A0();
extern "C" void ext_006A5C62();

// [0x006114F0] NMData::HingeConstraint::vfunc_22 (130 bytes)
extern "C" void ext_00611270();
extern "C" void ext_00593AE0();
extern "C" void ext_006112B0();
extern "C" void ext_00640110();
extern "C" void ext_006404E0();
extern "C" void ext_00640A80();
extern "C" void ext_0067EF60();
extern "C" int mem_00A9FAC0;
extern "C" int mem_00A9F604;

// [0x0061D3F0] NMData::HingeConstraint::vfunc_34 (170 bytes)
extern "C" void ext_00493E40();
extern "C" void ext_00528B90();
extern "C" void ext_00586A50();
extern "C" void ext_00586AD0();
extern "C" int mem_00B40640;
extern "C" int mem_00B40644;

extern "C" void __fastcall fn_00611770(void* self, int edx_unused, int a1, int a2, int a3) {
    HingeConstraintInnerFn f = (HingeConstraintInnerFn)ext_00610C60;
    f((unsigned char*)self + 0x164, a1, a3);
}

extern "C" void __fastcall fn_006114D0(void* self) {
    ((void (__fastcall *)(void*))ext_006114B0)(self);
    ((void (__fastcall *)(void*))ext_00610C10)((unsigned char*)self + 0x164);
    *((unsigned char*)self + 0x160) = 1;
}
