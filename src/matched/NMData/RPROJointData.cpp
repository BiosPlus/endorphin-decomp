// Decompiled translation unit: src/NMData/RPROJointData.cpp

// [0x005EC2A0] NMData::RPROJointData::vfunc_63 (34 bytes)
extern "C" void ext_005EB920();

// [0x00584FD0] NMData::RPROJointData::vfunc_59 (35 bytes)
extern "C" int mem_00A9F1E4;
extern "C" int mem_00924FE4;

// [0x005F3330] NMData::RPROJointData::vfunc_21 (63 bytes)
extern "C" void ext_00427640();
extern "C" void ext_005F2970();
extern "C" void ext_0063EFE0();
extern "C" int mem_00A9F718;

// [0x005EC250] NMData::RPROJointData::vfunc_22 (80 bytes)
extern "C" void ext_006404E0();
extern "C" void ext_005EB5A0();
extern "C" void ext_00640110();
extern "C" void ext_00640A80();
extern "C" int mem_00A9F1E4;
extern "C" int mem_00A9F718;

// [0x005F0A20] NMData::RPROJointData::vfunc_17_off_C (186 bytes)
extern "C" void ext_005881D0();
extern "C" void ext_005F0960();
extern "C" void ext_0065F280();
extern "C" void ext_006A5C62();

// [0x005E23F0] NMData::RPROJointData::vfunc_54 (128 bytes)
extern "C" void ext_005B5780();
extern "C" void ext_005E0380();
extern "C" void ext_006A6C87();
extern "C" int mem_00B45DBC;
extern "C" int mem_00B45DB4;

extern "C" void __fastcall fn_005F3330(void* self, int edx_unused, void* a1) {
    ((void (__thiscall*)(void*, void*))ext_005F2970)(self, a1);
    int val = ((int (__thiscall*)(void*, int))ext_0063EFE0)(a1, mem_00A9F718);
    ((void (__cdecl*)(void*, int*))ext_00427640)((char*)self + 0x2f8, &val);
    *((unsigned char*)self + 0x178) = 1;
}
