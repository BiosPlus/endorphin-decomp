// Decompiled translation unit: src/leaf/decompiled_4A0000.cpp

#include <string>
extern "C" void ext_004AE420();
extern "C" void ext_006A5C5C();
extern "C" void ext_004F21C0();
extern "C" void ext_00676C90();
extern "C" void ext_006775F0();
extern "C" void ext_0049AD40();
extern "C" void ext_0049B140();
extern "C" void ext_0049B310();
extern "C" void ext_0049D050();
extern "C" void ext_0049E4E0();
extern "C" void ext_004A0580();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925134;

extern "C" void ext_006A5C5C();

extern "C" int mem_00941484;

// [0x004A5BE0] sub_004A5BE0 (25 bytes)
extern "C" void ext_00644F30();
extern "C" void ext_006A5C5C();

// [0x004AECE0] sub_004AECE0 (25 bytes)
extern "C" void ext_00676C90();

// [0x004AED00] sub_004AED00 (25 bytes)
extern "C" void __fastcall ext_004F1D90(void* self);
extern "C" void ext_006A5C5C();

// [0x004A5860] sub_004A5860 (26 bytes)
extern "C" void __fastcall ext_00494050(void* self);

// [0x004AEF30] sub_004AEF30 (35 bytes)
extern "C" void ext_00493D90();

// [0x004A9720] sub_004A9720 (53 bytes)
extern "C" int mem_00ADF300;
extern "C" int mem_00928B5D;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FD4;

typedef void* (__thiscall *StrAssignFn)(void* self, const void* src);

// [0x004A96E0] sub_004A96E0 (60 bytes)
extern "C" int mem_00924FC4;

extern "C" void ext_00430EF0();

// [0x004A6020] sub_004A6020 (62 bytes)
extern "C" int mem_009251EC;

// [0x004A5FE0] sub_004A5FE0 (64 bytes)
// __fastcall-style, ret 0: allocates 0xB0 bytes via 0x006A5C62 (cdecl), zeroes the dwords at +0, +4 and +8
// (each store guarded by a null test), sets byte +0xAC to 1 and byte +0xAD to 0, and returns the block pointer.
extern "C" void* __cdecl ext_006A5C62(int size);

// [0x004A5A00] sub_004A5A00 (66 bytes)
// Walks a chain like fn_004685A0: __RTDynamicCast(obj, 0, 0xA2E2F8, 0xA2FB78, 0); if null,
// calls vtable slot 4 (thiscall, arg 0) on obj and repeats. Returns the cast result or NULL.
extern "C" void ext_006A6E9E();

// [0x004A9760] sub_004A9760 (67 bytes)
// __stdcall (ret 4): linear scan of a 0x1c-stride table at 0xADF238..0xADF28C comparing each
// entry against the std::string argument via the imported basic_string operator== (mem_00924FC4).
// Returns the index of the first match, or 1 if none matches.
extern "C" int mem_00924FC4;

extern "C" void ext_00493D90();
extern "C" void ext_006A5C5C();

// [0x004A73F0] sub_004A73F0 (73 bytes)
extern "C" int mem_00924EF4;

// [0x004AD970] sub_004AD970 (77 bytes)
extern "C" void ext_004026E0();
extern "C" int mem_00924FF4;

// [0x004AB880] sub_004AB880 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00ADFA04;
extern "C" int mem_00ADFA00;

// [0x004ABAA0] sub_004ABAA0 (30 bytes)
extern "C" void ext_004AB880();

// [0x004AB8E0] sub_004AB8E0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00ADFA0C;
extern "C" int mem_00ADFA08;

// [0x004ABAC0] sub_004ABAC0 (30 bytes)
extern "C" void ext_004AB8E0();

// [0x004A6060] sub_004A6060 (90 bytes)
extern "C" void ext_00644F20();

// [0x004AFE50] sub_004AFE50 (90 bytes)
extern "C" void ext_006A5C5C();
extern "C" void ext_00665810();

extern "C" void __cdecl ext_0059DE60(unsigned int* first, int holeIndex, int topIndex, unsigned int value, int comp);

// [0x004ABF10] sub_004ABF10 (74 bytes)
extern "C" void ext_004AB230();

// [0x004A5F70] sub_004A5F70 (98 bytes)
extern "C" void ext_00644F30();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;

// [0x004A6A90] sub_004A6A90 (90 bytes)
extern "C" void ext_004A5F70();
extern "C" void ext_00596660();
extern "C" int mem_00925134;

// [0x004A7440] sub_004A7440 (105 bytes)
extern "C" void ext_004A73F0();
extern "C" int mem_00925134;
extern "C" int mem_00924EF4;

extern "C" void ext_005F3E70();
extern "C" int mem_00925134;

// [0x004A2410] sub_004A2410 (114 bytes)
extern "C" void ext_006A6C87();
extern "C" int mem_00ADDAA0;
extern "C" int mem_00ADDA84;
extern "C" int mem_00ADDA88;
extern "C" int mem_00ADDA8C;
extern "C" int mem_00ADDA7C;
extern "C" int mem_00ADDA94;
extern "C" int mem_00ADDA98;
extern "C" int mem_00ADDA9C;

// [0x004ABFF0] sub_004ABFF0 (112 bytes)
extern "C" void ext_0049E2F0();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x004A0620] sub_004A0620 (63 bytes)
extern "C" void ext_0049ECB0();
extern "C" void ext_006A5C5C();

// [0x004A6A10] sub_004A6A10 (121 bytes)
extern "C" void ext_004A5F70();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;

extern "C" void ext_00593F20();
extern "C" void ext_00594000();
extern "C" int mem_00B58DFC;

// [0x004AFB60] sub_004AFB60 (138 bytes)
// Calls virtual slot 2 (+0x8) on the embedded polymorphic member at self+0x8 to get a container,
// then walks its element-pointer range [+0x4, +0x8) (MSVC iterator checks, failure -> invalid_parameter_noinfo).
// For each element it calls vtable slot 20 (+0x50); if bit 0x40 is clear it calls sub_00494070(0xC0, elem),
// and a non-zero result sets self+0x361 = 1 and returns. Otherwise self+0x361 = 0.
extern "C" void ext_00494070();
extern "C" int mem_00925134;

// [0x004AEAC0] sub_004AEAC0 (152 bytes)
extern "C" void ext_00555470();

// [0x004A5D20] sub_004A5D20 (154 bytes)
extern "C" int mem_00925134;

extern "C" void ext_00594000();
extern "C" void ext_00593F20();
extern "C" int mem_00B58DFC;

// [0x004AEE60] sub_004AEE60 (62 bytes)
extern "C" void ext_00673AB0();
extern "C" void ext_006A5C5C();

extern "C" void ext_004A6A90();
extern "C" void ext_004E81C0();
extern "C" void ext_00596660();
extern "C" int mem_00925134;

// [0x004A60C0] sub_004A60C0 (181 bytes)
extern "C" void ext_00492550();
extern "C" void ext_00594000();
extern "C" void ext_006AD940();
extern "C" void ext_00493370();
extern "C" int mem_00925134;

// [0x004AFBF0] sub_004AFBF0 (48 bytes)
extern "C" void ext_00466BA0();
extern "C" void ext_004E7EC0();

// [0x004A6810] sub_004A6810 (205 bytes)
extern "C" void ext_004A6060();
extern "C" void ext_00644F20();
extern "C" int mem_00925134;
extern "C" int mem_00924EF4;

// [0x004A6D20] sub_004A6D20 (242 bytes)
extern "C" void ext_004A5F70();
extern "C" int mem_00925134;
extern "C" int mem_009251EC;

// [0x004A6710] sub_004A6710 (256 bytes)
extern "C" void ext_00480920();
extern "C" void ext_00489320();
extern "C" void ext_00492A50();
extern "C" void ext_00594000();
extern "C" int mem_00925134;

// [0x004A5DC0] sub_004A5DC0 (95 bytes)
extern "C" void ext_00662610();
extern "C" void ext_006A6C87();
extern "C" void ext_008882AE();
extern "C" int mem_00ADEC00;
extern "C" int mem_00ADEBE4;
extern "C" int mem_00A3411C;
extern "C" int mem_00917E20;

// [0x004A5C00] sub_004A5C00 (95 bytes)
extern "C" void ext_0066AD10();
extern "C" void ext_006A6C87();
extern "C" int mem_00ADEBE0;
extern "C" int mem_00ADEBC4;

// [0x004A1390] sub_004A1390 (62 bytes)
extern "C" void ext_0049F8D0();
extern "C" void ext_006A5C5C();

// [0x004A1320] sub_004A1320 (104 bytes)
extern "C" void ext_0049F8D0();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;

extern "C" void ext_0049EB50();
extern "C" void ext_0049ED30();
extern "C" void ext_004A1320();
extern "C" int mem_00925134;

// [0x004A7690] sub_004A7690 (476 bytes)
extern "C" void ext_00494000();
extern "C" void ext_004A5FE0();
extern "C" void ext_004E7F30();
extern "C" void ext_004E9DB0();

extern "C" void ext_0041CCC0();
extern "C" void ext_0050E360();
extern "C" void ext_00593F20();
extern "C" void ext_00594000();
extern "C" int mem_00B58DFC;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x004ADD20] sub_004ADD20 (794 bytes)
extern "C" void ext_0046FF90();
extern "C" void ext_004EF730();
extern "C" void ext_00553E80();
extern "C" void ext_0059DE00();
extern "C" void ext_00667030();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;

extern "C" void ext_004A1860();
extern "C" void ext_004A1270();
extern "C" int mem_00940638;

// [0x004AFC20] sub_004AFC20 (53 bytes)
extern "C" void ext_004AFA00();
extern "C" void ext_004AFBF0();
extern "C" void ext_004E8340();
extern "C" void ext_004AFB60();
extern "C" void ext_004AF860();
extern "C" void ext_004AF8D0();

// [0x004A66D0] sub_004A66D0 (55 bytes)
extern "C" void ext_004A6180();
extern "C" void ext_006A6E9E();

// [0x004AEC10] sub_004AEC10 (76 bytes)
extern "C" void ext_00494000();
extern "C" void ext_004B07E0();

// [0x004AEEA0] sub_004AEEA0 (140 bytes)
extern "C" void ext_004AECC0();
extern "C" void ext_00494000();
extern "C" void ext_004B07E0();
extern "C" void ext_006A5C5C();

// [0x004AF870] sub_004AF870 (85 bytes)
extern "C" void ext_004E7970();
extern "C" void ext_004E8340();

// [0x004A7520] sub_004A7520 (59 bytes)
extern "C" void ext_004A6AF0();
extern "C" void ext_006A5C5C();

// [0x004AEA80] sub_004AEA80 (59 bytes)
extern "C" void ext_004AE420();
extern "C" void ext_006A5C5C();

// [0x004A5890] sub_004A5890 (77 bytes)
extern "C" void ext_005B0D90();
extern "C" int mem_00924FF4;

// [0x004A6350] sub_004A6350 (887 bytes)
extern "C" void ext_004A58E0();
extern "C" void ext_004A5900();
extern "C" void ext_004A5920();
extern "C" void ext_004A5C60();
extern "C" void ext_004A5CC0();
extern "C" void ext_005B0D90();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;

extern "C" void ext_00435C70();
extern "C" void ext_0043B6E0();
extern "C" void ext_00481C50();
extern "C" void ext_004959E0();
extern "C" void ext_006A5C5C();

struct Vec4_004AFF30 {
    int pad0;
    int* first;
    int* last;
    int* end;
};

typedef int* (__thiscall *ucopy_t_004AFF30)(void*, int*, int*, int*);
typedef bool (__thiscall *buy_t_004AFF30)(void*, unsigned int);
typedef void (__thiscall *clear_t_004AFF30)(void*);
typedef void (__cdecl *copy_t_004AFF30)(int*, int*, int*);
typedef void (__cdecl *free_t_004AFF30)(void*);

// [0x004A71F0] sub_004A71F0 (75 bytes)
extern "C" void ext_004A6E20();
extern "C" void ext_00596660();
extern "C" int mem_00925134;

// [0x004A5A80] sub_004A5A80 (111 bytes)
extern "C" void ext_006453B0();

// [0x004AD9C0] sub_004AD9C0 (81 bytes)
extern "C" int mem_00924FE0;
extern "C" void ext_00402800();

// [0x004ADA20] sub_004ADA20 (82 bytes)
extern "C" void ext_00402800();
extern "C" int mem_00924FE0;

// [0x004A82D0] sub_004A82D0 (82 bytes)
extern "C" void ext_0048C080();
extern "C" int mem_00924FE0;

// [0x004A0270] sub_004A0270 (94 bytes)
extern "C" void ext_0049FBF0();
extern "C" void ext_004A0270();
extern "C" int mem_00925134;

// [0x004A7630] sub_004A7630 (95 bytes)
extern "C" void ext_004A5A00();
extern "C" void ext_005A6300();
extern "C" int mem_00925134;

extern "C" void ext_0046B190();
extern "C" void ext_00594000();
extern "C" void ext_00596660();
extern "C" void ext_0059DED0();
extern "C" void ext_005A1600();
extern "C" void ext_00642680();
extern "C" void ext_0065C640();
extern "C" void ext_0065C650();
extern "C" void ext_00662100();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;

// [0x004A7C20] sub_004A7C20 (1026 bytes)
extern "C" void ext_0046B190();
extern "C" void ext_004A5F70();
extern "C" void ext_00586D00();
extern "C" void ext_00594000();
extern "C" void ext_005A13C0();
extern "C" void ext_005A1150();
extern "C" void ext_00645220();
extern "C" void ext_006452D0();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;
extern "C" int mem_009251EC;
extern "C" int mem_00B40640;

extern "C" int mem_008890B6;
extern "C" int mem_00941F44;
extern "C" void ext_005A6300();

// [0x004A02D0] sub_004A02D0 (118 bytes)
extern "C" void ext_0041A920();
extern "C" int mem_00925134;

// [0x004AF4D0] sub_004AF4D0 (151 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_00494000();
extern "C" void ext_004B07E0();
extern "C" void ext_006A5C5C();

// [0x004AF390] sub_004AF390 (152 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_00494000();
extern "C" void ext_004B07E0();
extern "C" void ext_006A5C5C();

// [0x004AC270] sub_004AC270 (566 bytes)
extern "C" void ext_0041FF30();
extern "C" void ext_0046F930();
extern "C" void ext_00472350();
extern "C" void ext_004ABFF0();
extern "C" void ext_004EC300();
extern "C" void ext_006690D0();
extern "C" void ext_00669B50();
extern "C" void ext_00682E00();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FC4;
extern "C" int mem_00AD89B8;
extern "C" int mem_00AD89B4;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FDC;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;
extern "C" int mem_00888AC5;
extern "C" int mem_00ADF5C4;
extern "C" int mem_0093F96C;
extern "C" int mem_0093F978;
extern "C" int mem_009D3748;
extern "C" int mem_00ADF9BC;
extern "C" int mem_00ADF9E0;
extern "C" int mem_004AC400;

// [0x004AC8B0] sub_004AC8B0 (313 bytes)
extern "C" void ext_006690D0();
extern "C" void ext_00669B50();
extern "C" void ext_004A9CE0();
extern "C" void ext_004A9E00();
extern "C" void ext_004AC270();
extern "C" int mem_00888C14;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FDC;
extern "C" int mem_00AE29D0;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;
extern "C" int mem_0093F96C;
extern "C" int mem_0093F978;

// [0x004AC5A0] sub_004AC5A0 (389 bytes)
extern "C" void ext_004A9A70();
extern "C" void ext_004AC270();
extern "C" void ext_004C31B0();
extern "C" void ext_004EC4A0();
extern "C" void ext_004ED750();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF4;

// [0x004ACA60] sub_004ACA60 (541 bytes)
extern "C" void ext_0041CCC0();
extern "C" void ext_004A9CE0();
extern "C" void ext_004A9E00();
extern "C" void ext_004AC8B0();
extern "C" void ext_0050E360();
extern "C" void ext_00593F20();
extern "C" void ext_00594000();
extern "C" int mem_00B58DFC;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FB0;

// [0x004AFD40] sub_004AFD40 (151 bytes)
extern "C" void ext_004E82C0();
extern "C" void ext_006657F0();

extern "C" void ext_004AFD40();
extern "C" void ext_00665870();
extern "C" void ext_00666670();
extern "C" int mem_008A7A5B;

// [0x004A5770] sub_004A5770 (127 bytes)
extern "C" void ext_004A5210();
extern "C" void ext_004A52C0();
extern "C" void ext_004A5370();
extern "C" void ext_004A5420();
extern "C" void ext_004A54D0();
extern "C" void ext_004A5580();
extern "C" void ext_004A5630();
extern "C" void ext_004A56E0();
extern "C" int mem_00A9F5E4;
extern "C" int mem_00A9F5D4;
extern "C" int mem_00A9F5E0;
extern "C" int mem_00A9F5DC;
extern "C" int mem_00A9F5D8;
extern "C" int mem_00A9F674;

// [0x004AC0D0] sub_004AC0D0 (332 bytes)
extern "C" void ext_004C2330();
extern "C" void ext_004EC580();
extern "C" void ext_004ED6B0();

// [0x004AF570] sub_004AF570 (131 bytes)
extern "C" void ext_004AF300();
extern "C" void ext_00596300();
extern "C" int mem_00925134;

// [0x004A6BC0] sub_004A6BC0 (148 bytes)
extern "C" void ext_004A5810();
extern "C" void ext_004E9540();
extern "C" void ext_004E9870();
extern "C" void ext_006A5C5C();
extern "C" int mem_0087BA98;

extern "C" void ext_00494000();
extern "C" void ext_004E7970();
extern "C" void ext_004E7EC0();
extern "C" void ext_004E7F30();
extern "C" void ext_004E8050();
extern "C" void ext_004E9910();
extern "C" void ext_006A6E9E();
extern "C" int mem_0088937B;
extern "C" int mem_00925134;
extern "C" int mem_00A2E2D8;
extern "C" int mem_00A2EFEC;

extern "C" void ext_00466BA0();
extern "C" void ext_00494000();
extern "C" void ext_004940D0();
extern "C" void ext_004AF8D0();
extern "C" void ext_004E7970();
extern "C" void ext_004E7EC0();

// [0x004AFA00] sub_004AFA00 (340 bytes)
extern "C" void ext_004E77E0();
extern "C" void ext_004E7F30();
extern "C" void ext_004E8050();
extern "C" void ext_004E9910();
extern "C" void ext_006A6E9E();
extern "C" int mem_00925134;

// [0x004A1860] sub_004A1860 (140 bytes)
extern "C" void ext_00474F00();
extern "C" void ext_00476360();
extern "C" void ext_00662610();
extern "C" int mem_00924FD4;
extern "C" int mem_00924FF4;

// [0x004AD820] sub_004AD820 (140 bytes)
extern "C" void ext_00474F00();
extern "C" void ext_00476360();
extern "C" void ext_00662610();
extern "C" int mem_00924FD4;
extern "C" int mem_00924FF4;

// [0x004AEF60] sub_004AEF60 (140 bytes)
extern "C" void ext_00451670();
extern "C" void ext_00676C90();
extern "C" void ext_006A5C5C();
extern "C" int mem_0088906B;
extern "C" int mem_00941F44;

// [0x004AF300] sub_004AF300 (141 bytes)
extern "C" void ext_004AF060();
extern "C" int mem_00925134;

// [0x004A68E0] sub_004A68E0 (141 bytes)
extern "C" void ext_004A68E0();
extern "C" void ext_005B0D90();
extern "C" void ext_006A5C5C();
extern "C" int mem_00924FF4;

// [0x004A6AF0] sub_004A6AF0 (203 bytes)
extern "C" void ext_004A5920();
extern "C" void ext_004A6350();
extern "C" void ext_004A68E0();
extern "C" int mem_00925134;

extern "C" void ext_004142E0();
extern "C" void ext_004A5C00();
extern "C" void ext_004A6060();
extern "C" void ext_0059A140();
extern "C" void ext_00644F20();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925134;
extern "C" int mem_00924FC4;

// [0x004A1270] sub_004A1270 (165 bytes)
extern "C" void ext_00475960();
extern "C" void ext_0067A670();
extern "C" int mem_00ADD840;
extern "C" int mem_00ADD83C;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x004A5210] sub_004A5210 (165 bytes)
extern "C" void ext_00475960();
extern "C" void ext_0067A670();
extern "C" int mem_00ADE110;
extern "C" int mem_00ADE10C;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x004A52C0] sub_004A52C0 (165 bytes)
extern "C" int mem_00ADE118;
extern "C" int mem_00ADE114;

// [0x004A5370] sub_004A5370 (165 bytes)
extern "C" int mem_00ADE120;
extern "C" int mem_00ADE11c;

// [0x004A5420] sub_004A5420 (165 bytes)
extern "C" int mem_00ADE128;
extern "C" int mem_00ADE124;

// [0x004A54D0] sub_004A54D0 (165 bytes)
extern "C" void ext_00475960();
extern "C" void ext_0067A670();
extern "C" int mem_00ADE130;
extern "C" int mem_00ADE12C;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x004A5580] sub_004A5580 (165 bytes)
extern "C" void ext_00475960();
extern "C" void ext_0067A670();
extern "C" int mem_00ADE138;
extern "C" int mem_00ADE134;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x004A5630] sub_004A5630 (165 bytes)
extern "C" void ext_00475960();
extern "C" void ext_0067A670();
extern "C" int mem_00ADE140;
extern "C" int mem_00ADE13C;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x004AD770] sub_004AD770 (165 bytes)
extern "C" void ext_00475960();
extern "C" void ext_0067A670();
extern "C" int mem_00ADFA14;
extern "C" int mem_00ADFA10;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

extern "C" void ext_004AD770();
extern "C" void ext_004AD820();
extern "C" void ext_004BE400();
extern "C" void ext_0067A670();
extern "C" int mem_00ADFA1C;
extern "C" int mem_00ADFA18;
extern "C" int mem_00A9F480;
extern "C" int mem_00A9FAD4;

// [0x004A6E20] sub_004A6E20 (225 bytes)
extern "C" void ext_0048B200();
extern "C" void ext_005A6300();
extern "C" int mem_00925134;

// [0x004A6180] sub_004A6180 (256 bytes)
extern "C" void ext_0041FF30();
extern "C" void ext_004A5DC0();
extern "C" void ext_005A17D0();
extern "C" void ext_006A6DD2();
extern "C" void ext_00594000();
extern "C" int mem_00B40640;
extern "C" int mem_00925134;

extern "C" void ext_004A8030();
extern "C" void ext_00644F50();
extern "C" void ext_00645350();

// [0x004A6970] sub_004A6970 (152 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_004A59A0();
extern "C" int mem_00925134;
extern "C" int mem_009251EC;

extern "C" void ext_0046B190();
extern "C" void ext_00480700();
extern "C" void ext_004A6970();
extern "C" void ext_00596660();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;

// [0x004AC0A0] sub_004AC0A0 (48 bytes)
extern "C" void ext_006A5C5C();
extern "C" void ext_004ED6B0();

// [0x004A8BA0] sub_004A8BA0 (190 bytes)
extern "C" void ext_004A8030();
extern "C" void ext_00644F50();
extern "C" void ext_006452E0();
extern "C" int mem_00925134;

// [0x004A7560] sub_004A7560 (194 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_0050ED40();
extern "C" void ext_00596660();
extern "C" void ext_006A6E9E();

// [0x004AE040] sub_004AE040 (195 bytes)
extern "C" void ext_004AE040();
extern "C" int mem_00924FF4;

// [0x004AE420] sub_004AE420 (203 bytes)
extern "C" void ext_004ADD20();
extern "C" void ext_004AE040();
extern "C" void ext_00667030();
extern "C" int mem_00925134;

// [0x004AE4F0] sub_004AE4F0 (208 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_00472730();
extern "C" void ext_004AD970();
extern "C" void ext_004AD9C0();
extern "C" void ext_004AE210();
extern "C" int mem_00925134;
extern "C" int mem_00924EF4;

// [0x004A7B40] sub_004A7B40 (209 bytes)
extern "C" void ext_00451670();
extern "C" void ext_004A7560();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;

extern "C" void ext_004AB990();
extern "C" void ext_004ABF10();
extern "C" void ext_004ED490();
extern "C" void ext_004ED5D0();

// [0x004A5AF0] sub_004A5AF0 (239 bytes)
extern "C" int mem_00888276;
extern "C" void ext_0048EFF0();
extern "C" void ext_0048F980();
extern "C" void ext_00594000();

// [0x004A90B0] sub_004A90B0 (242 bytes)
extern "C" void ext_004142E0();
extern "C" void ext_0048C080();
extern "C" void ext_004A5DC0();
extern "C" void ext_004A8FB0();
extern "C" void ext_005B0D90();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;
extern "C" int mem_00925134;

// [0x004AE110] sub_004AE110 (243 bytes)
extern "C" void ext_004ADB20();
extern "C" void ext_00666C00();
extern "C" int mem_00924EF4;

extern "C" void ext_004A6D20();
extern "C" void ext_004A7C20();
extern "C" void ext_005304A0();
extern "C" void ext_00594000();
extern "C" void ext_0059B5A0();
extern "C" void ext_0059C770();
extern "C" void ext_006426A0();
extern "C" void ext_006426C0();
extern "C" int mem_00925134;

// [0x004A8FB0] sub_004A8FB0 (248 bytes)
extern "C" void ext_004A5D20();
extern "C" void ext_004A8DA0();
extern "C" int mem_00924EF4;

// [0x004A0660] sub_004A0660 (279 bytes)
extern "C" int mem_00887320;

// [0x004A18F0] sub_004A18F0 (279 bytes)
extern "C" void ext_0049D0F0();
extern "C" void ext_004A17C0();
extern "C" int mem_00887520;

// [0x004A7A10] sub_004A7A10 (300 bytes)
extern "C" void ext_00466870();
extern "C" void ext_00466F00();
extern "C" void ext_00594000();
extern "C" void ext_005A17D0();
extern "C" void ext_005A3DF0();
extern "C" void ext_005B0CA0();
extern "C" void ext_005B0D90();
extern "C" void ext_006619D0();
extern "C" void ext_00662120();
extern "C" int mem_00B40640;

extern "C" void ext_004A5AF0();
extern "C" void ext_004A7A10();
extern "C" void ext_004A5E20();
extern "C" void ext_004A91B0();
extern "C" int mem_00925134;

extern "C" void ext_0059ACD0();
extern "C" void ext_00661B10();
extern "C" void ext_0048F1D0();
extern "C" void ext_00666320();
extern "C" void ext_006667D0();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x004AC750] sub_004AC750 (345 bytes)
extern "C" void ext_004A9A70();
extern "C" void ext_004AC270();
extern "C" void ext_004C32A0();
extern "C" void ext_004EC4A0();
extern "C" void ext_004ED750();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE8;

extern "C" void ext_00427A60();
extern "C" void ext_00499960();
extern "C" void ext_00499BA0();
extern "C" void ext_00499EF0();
extern "C" void ext_0049D050();
extern "C" void ext_0049E8D0();
extern "C" void ext_004A0580();
extern "C" int mem_00925134;
extern "C" int mem_00924FC0;

// [0x004A22A0] sub_004A22A0 (357 bytes)
extern "C" void ext_00427A60();
extern "C" void ext_0049D0F0();
extern "C" void ext_0049F8D0();
extern "C" void ext_0049FF90();
extern "C" void ext_004A1390();
extern "C" void ext_004A17C0();
extern "C" void ext_004A1A40();
extern "C" int mem_00925134;
extern "C" int mem_00924FC0;

// [0x004A7870] sub_004A7870 (413 bytes)
extern "C" void ext_004A6A10();
extern "C" void ext_004A6AF0();
extern "C" void ext_004E8050();
extern "C" void ext_0065F440();
extern "C" void ext_00678DE0();
extern "C" void ext_006A5C5C();

// [0x004A7240] sub_004A7240 (430 bytes)
extern "C" void ext_00481E60();
extern "C" void ext_00494100();
extern "C" void ext_004A5810();
extern "C" void ext_004A6F10();
extern "C" void ext_004E94C0();
extern "C" void ext_004E9870();
extern "C" void ext_004E99E0();

// [0x004A89E0] sub_004A89E0 (435 bytes)
extern "C" void ext_004A5A80();
extern "C" void ext_004A6D20();
extern "C" void ext_004A70D0();
extern "C" void ext_004A7630();
extern "C" void ext_004A7C20();
extern "C" void ext_004A8430();
extern "C" void ext_00596660();
extern "C" void ext_00644F30();
extern "C" void ext_00644F50();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;

// [0x004ADB20] sub_004ADB20 (508 bytes)
extern "C" void ext_004ADA80();
extern "C" void ext_0046FF90();
extern "C" void ext_004EF730();
extern "C" int mem_0088F4C2;
extern "C" int mem_0092C530;
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;
extern "C" int mem_00928ECC;
extern "C" int mem_00928ED8;
extern "C" int mem_009CDF20;

extern "C" void ext_00414510();
extern "C" void ext_004ADB20();
extern "C" void ext_004AE110();
extern "C" void ext_00666980();
extern "C" void ext_00666C00();
extern "C" void ext_00667030();
extern "C" int mem_00925134;
extern "C" int mem_00924EF4;

// [0x004A8DA0] sub_004A8DA0 (522 bytes)
extern "C" void ext_004A5C60();
extern "C" void ext_004A5CC0();
extern "C" void ext_004A8D00();
extern "C" void ext_006A6DD2();
extern "C" int mem_0088F4C2;
extern "C" int mem_0092C530;
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;
extern "C" int mem_00928ECC;
extern "C" int mem_00928ED8;
extern "C" int mem_009CDF20;

// [0x004A1590] sub_004A1590 (540 bytes)
extern "C" void ext_00402800();
extern "C" void ext_0049F7F0();
extern "C" void ext_004A13D0();
extern "C" void ext_004A1450();
extern "C" int mem_00924FE0;

// [0x004A0780] sub_004A0780 (593 bytes)
extern "C" void ext_0041CEB0();
extern "C" void ext_00435D00();
extern "C" void ext_0049ECB0();
extern "C" void ext_0049FD50();
extern "C" void ext_00682DE0();
extern "C" void ext_006A5C5C();
extern "C" int mem_00924E90;
extern "C" int mem_00924E98;
extern "C" int mem_00925134;
extern "C" int mem_00924E94;
extern "C" int mem_00B599BC;
extern "C" int mem_00924FF4;

extern "C" void ext_00405FB0();
extern "C" void ext_004148F0();
extern "C" void ext_004788D0();
extern "C" void ext_00493D90();
extern "C" void ext_004AEF30();
extern "C" void ext_00519D50();
extern "C" void ext_00599C10();
extern "C" void ext_005AD1C0();
extern "C" void ext_0069B640();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();

// [0x004A91B0] sub_004A91B0 (916 bytes)
extern "C" void ext_00594000();
extern "C" void ext_004E9BB0();
extern "C" void ext_0059B5A0();
extern "C" void ext_00473060();
extern "C" void ext_004A60C0();
extern "C" void ext_00642690();
extern "C" void ext_006426B0();
extern "C" void ext_005A6300();
extern "C" void ext_005304A0();
extern "C" void ext_004A68E0();
extern "C" void ext_005B0CA0();
extern "C" void ext_004A90B0();
extern "C" void ext_005B0D90();
extern "C" void ext_004A5DC0();
extern "C" void ext_0041FF30();
extern "C" void ext_006A6DD2();
extern "C" void ext_005A3DF0();
extern "C" void ext_005A0F70();
extern "C" void ext_00486E30();
extern "C" int mem_00925134;
extern "C" int mem_00B40640;

extern "C" void ext_004026E0();
extern "C" void ext_0040ECB0();
extern "C" void ext_0041CCC0();
extern "C" void ext_004AE040();
extern "C" void ext_004AE4F0();
extern "C" void ext_00663570();
extern "C" void ext_00665570();
extern "C" void ext_006655F0();
extern "C" void ext_006690D0();
extern "C" void ext_00669B50();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00925134;
extern "C" int mem_00A9F420;
extern "C" int mem_00924FC0;

extern "C" void ext_0041A920();
extern "C" void ext_0046B190();
extern "C" void ext_004A5A80();
extern "C" void ext_004A6810();
extern "C" void ext_004A70D0();
extern "C" void ext_004A71F0();
extern "C" void ext_004A7B40();
extern "C" void ext_004A7C20();
extern "C" void ext_005A1150();
extern "C" void ext_005E1350();
extern "C" void ext_005ECCA0();
extern "C" void ext_00644F30();
extern "C" void ext_00645220();
extern "C" void ext_006452C0();
extern "C" void ext_006452D0();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;
extern "C" int mem_00B40640;

// [0x004A59A0] sub_004A59A0 (91 bytes)
extern "C" void* __cdecl ext_006A5C62(int size);
extern "C" int mem_00925130;
extern "C" int mem_009CDF94;
extern "C" int mem_00928EC0;

// [0x004A13D0] sub_004A13D0 (125 bytes)
extern "C" void ext_0049CF20();
extern "C" void ext_0049E910();
extern "C" void ext_004A0660();

// [0x004A1450] sub_004A1450 (125 bytes)
extern "C" void ext_0049AD20();
extern "C" void ext_0049CF40();
extern "C" void ext_004A18F0();
extern "C" int mem_00887430;

// [0x004A0580] sub_004A0580 (147 bytes)
extern "C" void* __cdecl ext_006A5C62(int size);
extern "C" void ext_0049F300();

// [0x004A17C0] sub_004A17C0 (147 bytes)
extern "C" void ext_004A1590();
extern "C" void ext_006A5C5C();
extern "C" void* __cdecl ext_006A5C62(int size);
extern "C" void ext_006A6DD2();

// [0x004ADA80] sub_004ADA80 (147 bytes)
extern "C" void* __cdecl ext_006A5C62(int size);
extern "C" void ext_004ADA20();

// [0x004A8D00] sub_004A8D00 (156 bytes)
extern "C" void* __cdecl ext_006A5C62(int size);
extern "C" void ext_004A82D0();

extern "C" void __fastcall fn_004AED00(void* self) {
    void* esi = *(void**)self;
    if (esi) {
        ext_004F1D90(esi);
        ((void (*)(void*))ext_006A5C5C)(esi);
    }
}
extern "C" void __fastcall fn_004A5860(void* self) {
    ext_00494050((char*)self + 0x1fc);
    ext_00494050((char*)self + 0x208);
}

// Cdecl (int idx, std::string* dst): ret 0, args on stack.
// idx < 3 -> dst = table[idx] (28-byte std::string stride), else dst = literal.
extern "C" void* __cdecl fn_004A9720(int idx, void* dst) {
    if (idx < 3) {
        return ((StrAssignFn)mem_00924FDC)(dst, (char*)&mem_00ADF300 + 28 * idx);
    }
    return ((StrAssignFn)mem_00924FD4)(dst, (const void*)&mem_00928B5D);
}

extern "C" void* __fastcall fn_004A5FE0(void* self) {
    void* p = ext_006A5C62(0xB0);
    if (p) {
        *(int*)p = 0;
    }
    void* q = (char*)p + 4;
    if (q) {
        *(int*)q = 0;
    }
    void* r = (char*)p + 8;
    if (r) {
        *(int*)r = 0;
    }
    ((unsigned char*)p)[0xAC] = 1;
    ((unsigned char*)p)[0xAD] = 0;
    return p;
}

// [0x004AB940] sub_004AB940 (68 bytes)
extern "C" unsigned int* __cdecl fn_004AB940(unsigned int* first, unsigned int* last, const unsigned int* val) {
    int count = (int)(last - first);
    unsigned int* it = first;
    while (count > 0) {
        int half = count / 2;
        unsigned int* mid = it + half;
        if (*mid < *val) {
            it = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return it;
}

// [0x004A5C60] sub_004A5C60 (81 bytes)
extern "C" void __fastcall fn_004A5C60(void* self, int edx_unused, void* node) {
    char* n = (char*)node;
    char* s = (char*)self;
    char* p = *(char**)(n + 0x8);
    *(char**)(n + 0x8) = *(char**)p;
    char* q = *(char**)p;
    if (*(q + 0xad) == 0) {
        *(char**)(q + 0x4) = n;
    }
    *(char**)(p + 0x4) = *(char**)(n + 0x4);
    char* c = *(char**)(s + 0x4);
    if (n == *(char**)(c + 0x4)) {
        *(char**)(c + 0x4) = p;
        *(char**)p = n;
        *(char**)(n + 0x4) = p;
        return;
    }
    char* c2 = *(char**)(n + 0x4);
    if (n == *(char**)c2) {
        *(char**)c2 = p;
    } else {
        *(char**)(c2 + 0x8) = p;
    }
    *(char**)p = n;
    *(char**)(n + 0x4) = p;
}

// [0x004A5CC0] sub_004A5CC0 (85 bytes)
extern "C" void __fastcall fn_004A5CC0(char* self, int edx_unused, char* x) {
    char* n = *(char**)x;
    *(char**)x = *(char**)(n + 0x8);
    char* m = *(char**)(n + 0x8);
    if (m[0xad] == 0) {
        *(char**)(m + 0x4) = x;
    }
    *(char**)(n + 0x4) = *(char**)(x + 0x4);
    char* h = *(char**)(self + 0x4);
    if (x == *(char**)(h + 0x4)) {
        *(char**)(h + 0x4) = n;
        *(char**)(n + 0x8) = x;
        *(char**)(x + 0x4) = n;
        return;
    }
    char* q = *(char**)(x + 0x4);
    if (x == *(char**)(q + 0x8)) {
        *(char**)(q + 0x8) = n;
        *(char**)(n + 0x8) = x;
        *(char**)(x + 0x4) = n;
        return;
    }
    *(char**)q = n;
    *(char**)(n + 0x8) = x;
    *(char**)(x + 0x4) = n;
}

// [0x004AB230] sub_004AB230 (97 bytes)
extern "C" void __cdecl fn_004AB230(unsigned int* first, int holeIndex, int len, unsigned int value, int comp) {
    int topIndex = holeIndex;
    int idx = 2 * holeIndex + 2;
    while (idx < len) {
        if (first[idx] < first[idx - 1]) --idx;
        first[holeIndex] = first[idx];
        holeIndex = idx;
        idx = 2 * idx + 2;
    }
    if (idx == len) {
        first[holeIndex] = first[len - 1];
        holeIndex = len - 1;
    }
    ext_0059DE60(first, holeIndex, topIndex, value, comp);
}

// [0x004AB990] sub_004AB990 (63 bytes)
extern "C" void __cdecl fn_004AB990(unsigned int* first, unsigned int* last, int comp) {
    int len = last - first;
    for (int hole = len / 2; hole > 0; ) {
        --hole;
        fn_004AB230(first, hole, len, first[hole], comp);
    }
}

extern "C" void* __fastcall fn_004A66D0(void* self, int edx_unused, void* a1) {
    char* s = (char*)self;
    if (*(void**)(s + 0x258) != a1) {
        ext_004A6180();
    }
    typedef void* (__cdecl *rtdc_t)(void*, int, void*, void*, int);
    void* eax = ((rtdc_t)ext_006A6E9E)(a1, 0, (void*)0xa2e914, (void*)0xa2e93c, 0);
    *(void**)(s + 0x258) = eax;
    return eax;
}
