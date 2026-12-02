// Decompiled translation unit: src/NMData/SkeletalJointData.cpp

// [0x005E4C70] NMData::SkeletalJointData::vfunc_61 (15 bytes)
extern "C" void* ext_005E1D50();

// [0x005F02B0] NMData::SkeletalJointData::vfunc_59 (35 bytes)
// Returns a std::string by value (hidden return buffer is the stack arg, ret 0x4).
// Constructs the std::string in the hidden buffer from a C string pointer loaded from
// a global, via the imported basic_string(const char*, allocator) ctor, then returns
// the buffer in eax.
extern "C" int mem_00A9F280;
extern "C" int mem_00924FE4;

// [0x005E2A50] NMData::SkeletalJointData::vfunc_14 (52 bytes)
extern "C" void ext_005E29F0();
extern "C" void ext_00661650();

// [0x005E2340] NMData::SkeletalJointData::vfunc_41 (161 bytes)
extern "C" void ext_00587450();
extern "C" int mem_009849A8;
extern "C" int mem_00B40640;

// [0x005ED030] NMData::SkeletalJointData::vfunc_2 (464 bytes)
// Chain of string compares against constants at 0x0096B094..0x0096AFF4 (step -0x10).
// Each hit calls a sibling sub_005EC9xx/sub_005ECAxx with (this, a1) and returns a1;
// the final fallthrough forwards to FixedPathJointData::vfunc_2.
extern "C" void ext_005EC9B0();
extern "C" void ext_005EC9D0();
extern "C" void ext_005EC9F0();
extern "C" void ext_005ECA10();
extern "C" void ext_005ECA30();
extern "C" void ext_005ECA50();
extern "C" void ext_005ECA70();
extern "C" void ext_005ECA90();
extern "C" void ext_005ECAB0();
extern "C" void ext_005ECAD0();
extern "C" void ext_005ECAF0();
extern "C" void ext_005E24F0();
extern "C" int mem_00924FC0;

extern "C" void __fastcall ext_00588330(void* self, int edx_unused, void* a1, void* a2);
extern "C" void* __cdecl ext_006A6E9E(void* ptr, int vfDelta, void* srcType, void* dstType, int isReference);
extern "C" int mem_00A8F318;
extern "C" int mem_00A2E2BC;

extern "C" void ext_00587920();
extern "C" void ext_005EDFD0();

// [0x005E22C0] NMData::SkeletalJointData::vfunc_54 (128 bytes)
extern "C" void ext_005B5780();
extern "C" void ext_005E0380();
extern "C" void ext_006A6C87();
extern "C" int mem_00B45D6C;
extern "C" int mem_00B45D64;

extern "C" void ext_005A2F70();
extern "C" void ext_005A3500();
extern "C" void ext_005A7320();
extern "C" void ext_005DF5C0();
extern "C" void ext_006267B0();
extern "C" void ext_006A5C62();
extern "C" int mem_008A6722;
extern "C" int mem_00924FDC;
extern "C" int mem_00A9EE64;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FF4;
extern "C" int mem_00A8F2B4;
extern "C" int mem_00924FE0;
extern "C" int mem_00A8F2B8;

// [0x005F0620] NMData::SkeletalJointData::vfunc_17_off_C (830 bytes)
extern "C" int mem_008A6B2B;
extern "C" void ext_00505F00();
extern "C" void ext_00587920();
extern "C" void ext_005881D0();
extern "C" void ext_005B6610();
extern "C" void ext_005EFFF0();
extern "C" void ext_0065F280();
extern "C" void ext_0065F440();

// [0x005E4BB0] NMData::SkeletalJointData::vfunc_66 (182 bytes)
extern "C" void ext_00435D00();
extern "C" void ext_0067E9E0();
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E98;
extern "C" int mem_00B40640;

// [0x005EC0A0] NMData::SkeletalJointData::vfunc_22 (420 bytes)
extern "C" void ext_00427550();
extern "C" void ext_00582A70();
extern "C" void ext_005E0670();
extern "C" void ext_005EB5A0();
extern "C" void ext_00611270();
extern "C" void ext_00640110();
extern "C" void ext_006404E0();
extern "C" void ext_00640A80();
extern "C" void ext_0067F040();
extern "C" int mem_00A9F280;
extern "C" int mem_00A9F65C;
extern "C" int mem_00924FF0;
extern "C" int mem_00B40640;
extern "C" int mem_0094CE80;
extern "C" int mem_00A9F24C;
extern "C" int mem_00A9F34C;
extern "C" int mem_00A9F3C8;
extern "C" int mem_00A9F3F0;
extern "C" int mem_00A9F3EC;
extern "C" int mem_00A9F3F4;
extern "C" int mem_00A9F724;

extern "C" void ext_004275E0();
extern "C" void ext_005B11E0();
extern "C" void ext_005E0770();
extern "C" void ext_005F2970();
extern "C" void ext_0063EFE0();
extern "C" int mem_00924FE8;

// [0x005EE3F0] NMData::SkeletalJointData::vfunc_15 (143 bytes)
extern "C" void ext_005EC930();
extern "C" void ext_005EC950();
extern "C" void ext_005EC970();
extern "C" void ext_005EC990();
extern "C" void ext_005EE360();

extern "C" float __fastcall fn_005E4C70(void* self, int edx_unused, int idx) {
    float* base = (float*)ext_005E1D50();
    return base[idx];
}

// [0x005E0630] NMData::SkeletalJointData::vfunc_40 (52 bytes)
extern "C" void __fastcall fn_005E0630(void* self, int edx_unused, void* a1, void* a2) {
    if (*((unsigned char*)self + 0x179) != 0) {
        return;
    }
    ext_00588330(self, edx_unused, a1, a2);
    ext_006A6E9E(a1, 0, &mem_00A2E2BC, &mem_00A8F318, 0);
}
