// Decompiled translation unit: src/leaf/decompiled_400000.cpp

#include <exception>
#include <new>
#include <string>
extern "C" void ext_0040E6F0();
extern "C" void ext_0040EBF0();

extern "C" void ext_0040EBF0();
extern "C" int mem_00928ECC;
extern "C" int mem_00924FF4;
extern "C" int mem_009251C0;

// [0x0040A910] sub_0040A910 (33 bytes)
extern "C" int mem_00924494;

// [0x00407730] sub_00407730 (13 bytes)
extern "C" void ext_006A5EA8();

// [0x00401040] sub_00401040 (14 bytes)
extern "C" void ext_006A5C5C(int);

// [0x00402CE0] sub_00402CE0 (15 bytes)
extern "C" void ext_004027B0();

// [0x00407830] sub_00407830 (17 bytes)
extern "C" void ext_006A6004();
extern "C" int mem_00925658;

// [0x00407850] sub_00407850 (17 bytes)
extern "C" void ext_006A5E00();
extern "C" int mem_00925650;

// [0x00403160] sub_00403160 (20 bytes)
extern "C" void ext_006A3442();

// [0x0040BF00] sub_0040BF00 (20 bytes)
extern "C" void ext_006A5EDE();
extern "C" void ext_006A60D6();

extern "C" void ext_0040B930();

// [0x0040D4E0] sub_0040D4E0 (23 bytes)
extern "C" void ext_0040C050();

// [0x0040D9C0] sub_0040D9C0 (23 bytes)
extern "C" void ext_0040C050();
extern "C" int mem_0092B50C;

// [0x0040E780] sub_0040E780 (24 bytes)
extern "C" void ext_0040C510();
extern "C" void ext_0040E420();

// [0x0040E7A0] sub_0040E7A0 (24 bytes)
extern "C" void ext_0040C510();
extern "C" void ext_0040E420();

// [0x0040E7C0] sub_0040E7C0 (24 bytes)
extern "C" void ext_0040C510();
extern "C" void ext_0040E420();

// [0x00401D80] sub_00401D80 (25 bytes)
extern "C" int mem_00928F28;
extern "C" void ext_00401C60();

// [0x00401E60] sub_00401E60 (25 bytes)
extern "C" int mem_00928ED8;
extern "C" void ext_00401E00();

// [0x004024E0] sub_004024E0 (25 bytes)
extern "C" void ext_00401E00();
extern "C" int mem_00928EE4;

// [0x00401DE0] sub_00401DE0 (25 bytes)
extern "C" void ext_00403400();

// [0x0040F0B0] sub_0040F0B0 (25 bytes)
extern "C" void ext_006A5C6E();
extern "C" void ext_0040EFA0();

// [0x00407870] sub_00407870 (27 bytes)
extern "C" void ext_006A6E92();

// [0x004064B0] sub_004064B0 (27 bytes)
extern "C" void ext_00406380();

// [0x0040DA90] sub_0040DA90 (27 bytes)
extern "C" void ext_0040C490();
extern "C" void ext_0040C510();
extern "C" int mem_00AC87DC;
extern "C" int mem_00AC853C;

// [0x00403400] sub_00403400 (30 bytes)
extern "C" void ext_006A3454();
extern "C" int mem_009240A8;

// [0x0040A8E0] sub_0040A8E0 (34 bytes)
extern "C" void ext_0065C640();

// [0x0040FEA0] sub_0040FEA0 (34 bytes)
extern "C" void ext_006A5EA8();

// [0x004026B0] sub_004026B0 (36 bytes)
extern "C" int mem_00924FF4;

// [0x004031E0] sub_004031E0 (36 bytes)
extern "C" void ext_00558920();
extern "C" int mem_009242F4;

// [0x00403350] sub_00403350 (36 bytes)
extern "C" void ext_00558920();
extern "C" int mem_009242F4;

// [0x0040AB30] sub_0040AB30 (36 bytes)
extern "C" int mem_00924FE0;

// [0x0040C300] sub_0040C300 (37 bytes)
extern "C" void ext_0042EE50();
extern "C" int mem_00925694;

// [0x0040FE70] sub_0040FE70 (37 bytes)
extern "C" void ext_006A5EA8();
extern "C" int mem_00925688;

extern "C" int mem_00925134;

// [0x00403530] sub_00403530 (38 bytes)
struct Dec403530Base { int pad[2]; unsigned int limit; };
struct Dec403530Cursor { Dec403530Base* base; unsigned int off; };

// [0x0040E1A0] sub_0040E1A0 (39 bytes)
// Fill [first, last) with copies of *value (std::string elements, 0x1c bytes each).
// Each element is assigned via the MSVCP80 import slot (operator=), matching the original call.
extern "C" int mem_00924FDC;

// [0x0040B220] sub_0040B220 (41 bytes)
// Returns " " + s via hidden sret pointer (a1); ecx slot is saved and zeroed as in the original.
extern "C" int mem_00924FCC;
extern "C" int mem_0092AB78;

// [0x0040BC40] sub_0040BC40 (43 bytes)
extern "C" void ext_006A5F50();
extern "C" int mem_00924FF0;

// [0x0040FDC0] sub_0040FDC0 (46 bytes)
extern "C" void ext_006A5C6E();

// [0x00408090] sub_00408090 (48 bytes)
// __cdecl(first, last, dest): n = (last - first) >> 2; dest -= 4*n; if (n > 0) memmove_s(dest, 4*n, first, 4*n); return dest.
// Naked: the body calls the MSVCR80!memmove_s IAT slot directly, and the original stack/register layout is kept.
extern "C" int mem_009251EC;

// [0x00403250] sub_00403250 (51 bytes)
extern "C" void ext_006A3448();

// [0x00405410] sub_00405410 (52 bytes)
extern "C" void ext_006A5F50();
extern "C" int mem_00925660;

// [0x00409080] sub_00409080 (52 bytes)
extern "C" void ext_00407730();
extern "C" void ext_006A608E();

// [0x00401080] sub_00401080 (53 bytes)
extern "C" int mem_00925694;

// [0x0040D9F0] sub_0040D9F0 (54 bytes)
extern "C" int mem_00925134;

// [0x00408050] sub_00408050 (54 bytes)
extern "C" void ext_006A6010();
extern "C" int mem_0093A0CC;

// [0x00403290] sub_00403290 (57 bytes)
extern "C" void ext_006A3430();
extern "C" void ext_006A3436();
extern "C" void ext_006A342A();

// [0x0040C010] sub_0040C010 (61 bytes)
extern "C" int mem_00925134;

// [0x00404770] sub_00404770 (64 bytes)
extern "C" int mem_00925694;

// [0x0040F2B0] sub_0040F2B0 (67 bytes)
extern "C" void ext_006A6118();
extern "C" int mem_009242F4;

// [0x004077E0] sub_004077E0 (69 bytes)
extern "C" int mem_0092431C;
extern "C" int mem_00924300;
extern "C" int mem_00924080;

// [0x0040EFA0] sub_0040EFA0 (69 bytes)
extern "C" int mem_00925680;

// [0x004053C0] sub_004053C0 (70 bytes)
extern "C" int mem_00925134;

// [0x0040B2B0] sub_0040B2B0 (72 bytes)
extern "C" int mem_00928B5D;
extern "C" int mem_00AC8884;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FE0;

// [0x0040C330] sub_0040C330 (73 bytes)
extern "C" int mem_00925694;

// [0x0040BE90] sub_0040BE90 (73 bytes)
extern "C" void ext_004102D0();
extern "C" void ext_00410310();
extern "C" int mem_0093A0C8;
extern "C" int mem_0093A0CC;

// [0x004060F0] sub_004060F0 (75 bytes)
extern "C" int mem_00924FDC;

// [0x00401A10] sub_00401A10 (78 bytes)
extern "C" int mem_00924FF4;

// [0x00404720] sub_00404720 (80 bytes)
extern "C" void ext_006A5EA2();
extern "C" int mem_00925688;

// [0x0040B710] sub_0040B710 (81 bytes)
extern "C" void ext_0040FD30();
extern "C" void ext_0040FD40();
extern "C" void ext_0040FD50();
extern "C" void ext_006A7BC0();
extern "C" int mem_0093A0C4;
extern "C" int mem_0093A0CC;
extern "C" int mem_0093A0C8;
extern "C" int mem_0093A0D0;

// [0x00401BB0] sub_00401BB0 (84 bytes)
extern "C" int mem_00924FF4;
extern "C" int mem_009251C0;

// [0x0040B6B0] sub_0040B6B0 (84 bytes)
extern "C" int mem_00924FC4;

extern "C" int mem_00924FDC;

// [0x00406090] sub_00406090 (88 bytes)
extern "C" int mem_00924FDC;

// [0x00406290] sub_00406290 (43 bytes)
extern "C" void ext_00406090();

// [0x0040E1D0] sub_0040E1D0 (88 bytes)
extern "C" int mem_00924FBC;

// [0x0040E6C0] sub_0040E6C0 (43 bytes)
extern "C" void ext_0040E1D0();

// [0x00401C60] sub_00401C60 (89 bytes)
extern "C" int mem_009251C8;
extern "C" int mem_00924FE0;

// [0x00401E00] sub_00401E00 (89 bytes)
extern "C" int mem_009251C8;
extern "C" int mem_00924FE0;

// [0x00406140] sub_00406140 (89 bytes)
extern "C" void ext_00404EA0();

// [0x00406350] sub_00406350 (43 bytes)
extern "C" void ext_00406140();

// [0x004080C0] sub_004080C0 (91 bytes)
extern "C" int mem_00925134;

// [0x0040AB60] sub_0040AB60 (91 bytes)
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE4;

// [0x0040ABC0] sub_0040ABC0 (91 bytes)
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE4;

// [0x00404CD0] sub_00404CD0 (93 bytes)
extern "C" int mem_00924FF4;

// [0x00404BE0] sub_00404BE0 (94 bytes)
extern "C" void ext_00404720();
extern "C" void ext_006A5C6E();

// [0x004019B0] sub_004019B0 (95 bytes)
extern "C" int mem_00924FE0;

// [0x00404F00] sub_00404F00 (96 bytes)
// Formats an int into a 30-byte local buffer via _snprintf, then constructs the std::string at a1 from it; returns a1.
extern "C" int mem_009251E0;
extern "C" int mem_00924FE4;

// [0x004030F0] sub_004030F0 (98 bytes)
extern "C" void ext_006A342A();
extern "C" void ext_006A3430();
extern "C" void ext_006A3436();
extern "C" void ext_006A343C();

// [0x00403560] sub_00403560 (104 bytes)
extern "C" int mem_00924FF0;
extern "C" int mem_00925130;
extern "C" int mem_00924FE0;
extern "C" int mem_00928EF0;

// [0x00404C60] sub_00404C60 (105 bytes)
extern "C" int mem_00924FE4;
extern "C" int mem_00924FE8;
extern "C" int mem_00928B5D;

// [0x0040B640] sub_0040B640 (108 bytes)
extern "C" void ext_006A5F4A();
extern "C" int mem_009242FC;
extern "C" int mem_00924300;
extern "C" int mem_00924FD4;
extern "C" int mem_009242F4;

// [0x0040B930] sub_0040B930 (108 bytes)
extern "C" void ext_006A5F4A();
extern "C" int mem_009242FC;
extern "C" int mem_00924300;
extern "C" int mem_00924FD4;
extern "C" int mem_009242F4;

// [0x0040CAC0] sub_0040CAC0 (40 bytes)
extern "C" void ext_0040B640();
extern "C" void ext_0040C300();

// [0x00404D70] sub_00404D70 (111 bytes)
extern "C" int mem_00924FE0;

// [0x00406380] sub_00406380 (111 bytes)
extern "C" int mem_00924FF4;

// [0x00403380] sub_00403380 (116 bytes)
extern "C" int mem_009240AC;
extern "C" void ext_006A344E();
typedef void* (__stdcall *CreateCompatibleDCFn)(void*);
typedef void* (__cdecl *DrawDibOpenFn)();

// [0x00402630] sub_00402630 (117 bytes)
struct Elem32_00402630 {
    int   a;
    float f1;
    float f2;
    float f3;
    int   b;
    int   c;
    int   d;
    unsigned short w;
    unsigned char  by;
};

// [0x0040C490] sub_0040C490 (119 bytes)
extern "C" void ext_0040B220();
extern "C" int mem_00924FF0;
extern "C" int mem_00925694;
extern "C" int mem_00924FF4;

// [0x004034B0] sub_004034B0 (123 bytes)
extern "C" int mem_00924090;
extern "C" void ext_006A343C();
extern "C" void ext_006A3436();
extern "C" void ext_006A342A();

// [0x00406510] sub_00406510 (125 bytes)
extern "C" int mem_00925134;
extern "C" int mem_00924FF4;
extern "C" void ext_00406090();

// [0x004065D0] sub_004065D0 (59 bytes)
extern "C" void ext_00406510();
extern "C" int mem_00925134;

// [0x0040F0F0] sub_0040F0F0 (126 bytes)
extern "C" void ext_006A5FF2();
extern "C" void ext_006A5FFE();
extern "C" int mem_00874F08;
extern "C" int mem_0092407C;
extern "C" int mem_00925648;
extern "C" int mem_0092A23C;
extern "C" int mem_0092A254;

// [0x00403420] sub_00403420 (130 bytes)
extern "C" void ext_006A345A();

// [0x0040AC20] sub_0040AC20 (131 bytes)
extern "C" void ext_00665010();
extern "C" int mem_00924FCC;
extern "C" int mem_00924FE0;
extern "C" int mem_00B59208;

// [0x004062C0] sub_004062C0 (141 bytes)
extern "C" void ext_00404CD0();
extern "C" void ext_00404D70();
extern "C" void ext_006A6DD2();

// [0x00406610] sub_00406610 (41 bytes)
extern "C" void ext_004062C0();

// [0x004063F0] sub_004063F0 (141 bytes)
// try { for (n = count; n; --n) { if (p) ctor(p, a); p += 0x58; } }
// catch (...) { destroy [begin, p); throw; }
// Naked: MSVC /EHsc treats extern "C" callees as nothrow, which drops the try block,
// so the SEH frame is written out by hand.
extern "C" void ext_00404CD0();
extern "C" void ext_00404D70();
extern "C" void ext_006A6DD2();

// [0x004064D0] sub_004064D0 (55 bytes)
extern "C" void ext_004063F0();

// [0x004023D0] sub_004023D0 (143 bytes)
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;

// [0x0040E6F0] sub_0040E6F0 (143 bytes)
// try { for (n = count; n; --n) { if (p) ctor(p, a); p += 0x1c; } }
// catch (...) { destroy [begin, p); throw; }
// Naked: same reason as fn_004063F0, the SEH frame is written out by hand.
extern "C" int mem_00924FE0;
extern "C" void ext_006A6DD2();

// [0x00406480] sub_00406480 (41 bytes)
extern "C" void ext_004023D0();

// [0x0040E890] sub_0040E890 (60 bytes)
extern "C" void ext_0040E6F0();

// [0x00403E80] sub_00403E80 (144 bytes)
extern "C" void ext_00403290();
extern "C" void ext_00403560();
extern "C" void ext_006A347E();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE4;

// [0x00401690] sub_00401690 (145 bytes)
extern "C" void ext_0041BB60();
extern "C" void ext_0044A0F0();
extern "C" void ext_0044A100();
extern "C" void ext_0044A110();
extern "C" void ext_0044A120();
extern "C" void ext_005434E0();
extern "C" void ext_006A5E6C();
extern "C" int mem_00928A88;

// [0x00402B60] sub_00402B60 (146 bytes)
extern "C" void ext_004026E0();
extern "C" int mem_00924FF4;

// [0x004093D0] sub_004093D0 (155 bytes)
extern "C" void ext_00458200();
extern "C" void ext_00531AE0();
extern "C" void ext_006A5FF2();
extern "C" void ext_006A601C();
extern "C" void ext_006A60B2();

// [0x0040D6E0] sub_0040D6E0 (161 bytes)
extern "C" void ext_0040B220();
extern "C" int mem_00924FF0;
extern "C" int mem_00925694;
extern "C" int mem_00924FF4;

// [0x0040B7B0] sub_0040B7B0 (164 bytes)
extern "C" void ext_0040FD30();
extern "C" void ext_0040FD40();
extern "C" void ext_0040FD50();
extern "C" void ext_006A7BC0();
extern "C" int mem_0093A0C4;
extern "C" int mem_0093A0CC;
extern "C" int mem_0093A0C8;
extern "C" int mem_0093A0D0;

extern "C" void ext_004090C0();

// [0x0040F170] sub_0040F170 (186 bytes)
extern "C" void ext_006A5FF2();
extern "C" void ext_006A5FFE();
extern "C" void ext_006A6100();
extern "C" void ext_006A6106();
extern "C" void ext_006A610C();
extern "C" int mem_008B7418;
extern "C" int mem_00924084;
extern "C" int mem_0092B93C;
extern "C" int mem_0092A23C;

// [0x0040E230] sub_0040E230 (187 bytes)
extern "C" void ext_006A6DD2();
extern "C" int mem_00874B9A;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FBC;
extern "C" int mem_00924FF4;

// [0x0040E860] sub_0040E860 (41 bytes)
extern "C" void ext_0040E230();

// [0x0040B5B0] sub_0040B5B0 (138 bytes)
extern "C" void ext_00664F50();
extern "C" void ext_006A5F50();
extern "C" int mem_00924FF0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x0040B300] sub_0040B300 (188 bytes)
extern "C" void ext_0040AC20();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF4;

// [0x00401860] sub_00401860 (191 bytes)
// Loads a library, resolves six procs into [self+0x00..0x14], flags [self+0x18]; frees on failure. Returns self.
extern "C" int mem_009241D4;
extern "C" int mem_009241D8;
extern "C" int mem_009241DC;

// [0x00401980] sub_00401980 (48 bytes)
extern "C" int mem_00AC624C;
extern "C" int mem_00AC622C;
extern "C" int mem_00913910;
extern "C" void __fastcall ext_00401860(void* self);
extern "C" void ext_006A6C87(void* arg);

// [0x004012F0] sub_004012F0 (197 bytes)
extern "C" void ext_006A5DFA();
extern "C" void ext_006A5E06();

// [0x00401A70] sub_00401A70 (79 bytes)
extern "C" void ext_005877B0();
extern "C" void ext_0065F2A0();

// [0x00401D20] sub_00401D20 (89 bytes)
extern "C" void ext_00401A70();
extern "C" void ext_006A6D5C();

// [0x0040CCC0] sub_0040CCC0 (204 bytes)
extern "C" void ext_006A6010();
extern "C" void ext_006A6E9E();
extern "C" int mem_0093A0CC;
extern "C" int mem_0093A0C8;
extern "C" int mem_0093A0C4;

// [0x004094D0] sub_004094D0 (211 bytes)
extern "C" void ext_004080C0();
extern "C" void ext_006A60C4();
extern "C" int mem_00925134;
extern "C" int mem_009251EC;

// [0x004095D0] sub_004095D0 (89 bytes)
extern "C" void ext_004094D0();
extern "C" void ext_00455C80();
extern "C" int mem_00925694;

// [0x0040BF20] sub_0040BF20 (240 bytes)
extern "C" void ext_006A5E60();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A60DC();
extern "C" int mem_009242FC;
extern "C" int mem_00924410;
extern "C" int mem_00924300;
extern "C" int mem_009242F4;

// [0x00402180] sub_00402180 (148 bytes)
extern "C" int mem_00872D34;
extern "C" int mem_00928F54;
extern "C" int mem_00928F48;
extern "C" void ext_004034B0();

// [0x0040C380] sub_0040C380 (272 bytes)
extern "C" void ext_0042ECC0();
extern "C" void ext_006A60E8();
extern "C" int mem_00925694;
extern "C" int mem_009242FC;
extern "C" int mem_0092449C;
extern "C" int mem_009242F4;

// [0x0040C6F0] sub_0040C6F0 (242 bytes)
extern "C" void ext_0040C380();
extern "C" void ext_00664C60();
extern "C" void ext_006A60E8();
extern "C" int mem_00924FE4;
extern "C" int mem_009242FC;
extern "C" int mem_00925694;
extern "C" int mem_00924300;
extern "C" int mem_00924FD4;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_009242F4;

// [0x0040D790] sub_0040D790 (111 bytes)
extern "C" void ext_0040BC40();
extern "C" void ext_0040C6F0();
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x0040C1D0] sub_0040C1D0 (289 bytes)
extern "C" void ext_0040EF90();
extern "C" void ext_0042EC80();
extern "C" void ext_006A5F38();
extern "C" void ext_006A5F6E();
extern "C" void ext_006A5FF2();
extern "C" int mem_00924FF4;

// [0x0040CE60] sub_0040CE60 (85 bytes)
extern "C" void ext_0040C1D0();
extern "C" void ext_0040FD00();

// [0x0040D5B0] sub_0040D5B0 (134 bytes)
extern "C" void ext_00410230();

// [0x0040D1F0] sub_0040D1F0 (150 bytes)
extern "C" void ext_0040C1D0();
extern "C" void ext_0040EF90();
extern "C" void ext_0040FD00();
extern "C" void ext_006A5F38();
extern "C" int mem_00924FF4;

// [0x0040F5D0] sub_0040F5D0 (293 bytes)
extern "C" void ext_0040F170();
extern "C" int mem_00925678;

// [0x00409320] sub_00409320 (170 bytes)
extern "C" void ext_00454BE0();
extern "C" void ext_00455F10();
extern "C" void ext_004581C0();
extern "C" void ext_006A609A();
extern "C" void ext_006A60B8();
extern "C" int mem_0093A0C4;
extern "C" int mem_0093A0C8;

// [0x004091D0] sub_004091D0 (324 bytes)
extern "C" void ext_004090C0();
extern "C" void ext_006A5E4E();
extern "C" void ext_006A5E72();
extern "C" void ext_006A5EC0();
extern "C" int mem_00925134;

// [0x00409470] sub_00409470 (94 bytes)
extern "C" void ext_004564A0();
extern "C" void ext_004091D0();
extern "C" void ext_00409120();
extern "C" void ext_006A5E00();
extern "C" int mem_00925650;
extern "C" int mem_00925688;

// [0x004013C0] sub_004013C0 (346 bytes)
extern "C" void ext_006A5C68(); extern "C" void ext_006A5E00(); extern "C" void ext_006A5E4E(); extern "C" void ext_006A5E54(); extern "C" int mem_00925694; extern "C" int mem_00925690;

// [0x0040D800] sub_0040D800 (346 bytes)
extern "C" void ext_0040BC40(); extern "C" void ext_0040D6E0(); extern "C" void ext_00664A80(); extern "C" void ext_006A5F4A(); extern "C" int mem_009242FC; extern "C" int mem_00924300; extern "C" int mem_00924FD4; extern "C" int mem_009242F4;

// [0x0040ACB0] sub_0040ACB0 (348 bytes)
extern "C" void ext_0040AC20();
extern "C" int mem_00924FCC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FE4;

// [0x00405E30] sub_00405E30 (371 bytes)
extern "C" void ext_006A5F4A();
extern "C" int mem_00925694;
extern "C" int mem_009242FC;
extern "C" int mem_00924FE8;
extern "C" int mem_00924300;
extern "C" int mem_00924FD4;
extern "C" int mem_00925134;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;
extern "C" int mem_009242F4;

// [0x00406640] sub_00406640 (391 bytes)
extern "C" void ext_00402B60();
extern "C" void ext_00406380();
// ext_006A5C5C is already declared earlier as void ext_006A5C5C(int);
extern "C" void ext_006A5DFA();
extern "C" void ext_006A5E84();
extern "C" void ext_006A5EFC();
extern "C" void ext_006A5F2C();
extern "C" void ext_006A5F38();
extern "C" void ext_006A5F6E();
extern "C" int mem_00AC6EB0;

// [0x004041F0] sub_004041F0 (447 bytes)
extern "C" void ext_00403560();
extern "C" void ext_006A3466();
extern "C" void ext_006A3484();
extern "C" void ext_006A348A();
extern "C" void ext_006A3490();
extern "C" void ext_006A3496();
extern "C" void ext_006A349C();
extern "C" void ext_006A6DD2();
extern "C" int mem_00873202;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924074;
extern "C" int mem_00924070;
extern "C" int mem_00929770;
extern "C" int mem_009CE04C;
extern "C" int mem_00928F28;
extern "C" int mem_00929750;

// [0x00403180] sub_00403180 (89 bytes)
extern "C" void ext_00558C10();
extern "C" int mem_009242FC;

// [0x004032D0] sub_004032D0 (110 bytes)
extern "C" void ext_00558C10();
extern "C" void ext_006A6E8C();
extern "C" int mem_009242FC;
extern "C" int mem_0092944C;

// [0x00401F10] sub_00401F10 (168 bytes)
extern "C" int mem_00872CFC;
extern "C" void ext_004032D0();
extern "C" void ext_00403380();
extern "C" void ext_006A5C62();

// [0x00406DC0] sub_00406DC0 (472 bytes)
extern "C" void ext_00557380();
extern "C" void ext_006A5C6E();
extern "C" void ext_006A5FC2();
extern "C" int mem_00AC6EB0;

// [0x0040AAB0] sub_0040AAB0 (115 bytes)
extern "C" void ext_00467670();
extern "C" int mem_00924FC8;
extern "C" int mem_0093A094;
extern "C" int mem_009242F0;
extern "C" int mem_00ACDB40;
extern "C" int mem_009242F4;

// [0x0040CAF0] sub_0040CAF0 (362 bytes)
extern "C" void ext_0040A910();
extern "C" void ext_0040AAB0();
extern "C" void ext_0040B5B0();
extern "C" void ext_0040C300();
extern "C" void ext_00419C20();
extern "C" void ext_00419CD0();
extern "C" void ext_00419E30();
extern "C" void ext_006629B0();
extern "C" int mem_00AC88BC;
extern "C" int mem_00924FF0;
extern "C" int mem_009242F0;
extern "C" int mem_009242F4;
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x0040AE20] sub_0040AE20 (487 bytes)
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF4;
extern "C" void ext_0040AC20();
extern "C" void ext_006629B0();

// [0x004035D0] sub_004035D0 (489 bytes)
extern "C" void ext_004030F0();
extern "C" void ext_00403560();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE4;

// [0x004043B0] sub_004043B0 (186 bytes)
extern "C" void ext_004035D0(); extern "C" void ext_006A3442(); extern "C" void ext_006A3460(); extern "C" void ext_006A3466(); extern "C" void ext_006A3484(); extern "C" void ext_006A3496(); extern "C" void ext_006A34A2(); extern "C" void ext_006A34A8(); extern "C" int mem_00924300;

// [0x004049F0] sub_004049F0 (490 bytes)
extern "C" void ext_006A5EA8();
extern "C" void ext_006A5EBA();
extern "C" void ext_006A5EC0();
extern "C" void ext_006A5EC6();
extern "C" void ext_006A5ECC();
extern "C" int mem_0092566C;
extern "C" int mem_00925670;
extern "C" int mem_00925694;

// [0x0040B010] sub_0040B010 (525 bytes)
extern "C" void ext_0040AC20();
extern "C" void ext_006629B0();
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF4;

// [0x0040BC70] sub_0040BC70 (540 bytes)
extern "C" void ext_0040AC20();
extern "C" int mem_00924FDC;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF4;

// [0x00403980] sub_00403980 (540 bytes)
extern "C" void ext_00403290();
extern "C" void ext_00403560();
extern "C" void ext_006A3460();
extern "C" void ext_006A3466();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;

// [0x0040D6A0] sub_0040D6A0 (58 bytes)
extern "C" void ext_0040AE20();
extern "C" void ext_0040B6B0();
extern "C" void ext_0040BC70();

// [0x00401740] sub_00401740 (184 bytes)
extern "C" void ext_004478C0();
extern "C" void ext_00468180();
extern "C" void ext_006A5E60();
extern "C" void ext_006A5E72();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FEC;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x00405730] sub_00405730 (552 bytes)
extern "C" void ext_006A5F4A();
extern "C" int mem_009242FC;
extern "C" int mem_00924FE8;
extern "C" int mem_00924300;
extern "C" int mem_00924FD4;
extern "C" int mem_00925134;
extern "C" int mem_00924FF0;
extern "C" int mem_009251E4;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_009242F4;

// [0x00408470] sub_00408470 (553 bytes)
extern "C" void ext_004153D0();
extern "C" void ext_00451670();
extern "C" void ext_00465B30();
extern "C" void ext_00482080();
extern "C" void ext_006A6016();

// [0x00406260] sub_00406260 (37 bytes)
extern "C" void ext_00405730();
extern "C" int mem_00925694;

// [0x004047B0] sub_004047B0 (564 bytes)
extern "C" void ext_006A5EA8();
extern "C" int mem_0092566C;
extern "C" int mem_00925694;
extern "C" int mem_0092567C;
extern "C" int mem_00925674;
extern "C" int mem_00925678;
extern "C" int mem_00925680;
extern "C" int mem_009242F0;
extern "C" int mem_0092431C;
extern "C" int mem_00924300;
extern "C" int mem_00924078;
extern "C" int mem_009242F4;
extern "C" int mem_00928B5D;

// [0x0040B9A0] sub_0040B9A0 (612 bytes)
extern "C" void ext_0040B8A0();
extern "C" void ext_006A5F56();
extern "C" void ext_006A5F5C();
extern "C" void ext_006A5F62();
extern "C" void ext_006A5F68();
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FEC;
extern "C" int mem_00924300;
extern "C" int mem_00924FD4;
extern "C" int mem_009242F4;
extern "C" int mem_008746FB;
extern "C" int mem_00AD7AC0;
extern "C" int mem_00AD7AA4;
extern "C" int mem_00AD7B84;
extern "C" int mem_00AD7BBC;
extern "C" int mem_00AD7C64;
extern "C" int mem_00AD7C48;
extern "C" int mem_00B59374;
extern "C" int mem_00AD7A88;
extern "C" int mem_00928B5D;
extern "C" int mem_00AC8964;

// [0x0040C7F0] sub_0040C7F0 (684 bytes)
extern "C" void ext_0040B2B0();
extern "C" void ext_0040B300();
extern "C" void ext_0040C380();
extern "C" void ext_006629B0();
extern "C" void ext_00664C60();
extern "C" void ext_006A60E8();
extern "C" int mem_00924FE4;
extern "C" int mem_009242FC;
extern "C" int mem_00925694;
extern "C" int mem_00924300;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FC4;
extern "C" int mem_00924FD0;
extern "C" int mem_009242F4;
extern "C" int mem_008749B0;
extern "C" int mem_00928B5D;
extern "C" int mem_00AC853C;
extern "C" int mem_00AC85AC;
extern "C" int mem_00AC88A0;

// [0x0040CEF0] sub_0040CEF0 (102 bytes)
extern "C" void ext_0040C7F0();
extern "C" int mem_00924FC8;
extern "C" int mem_00924FF4;

// [0x0040CF60] sub_0040CF60 (268 bytes)
extern "C" int mem_00924FC0;

// [0x00403BA0] sub_00403BA0 (727 bytes)
extern "C" void ext_00403290();
extern "C" void ext_00403560();
extern "C" void ext_006A346C();
extern "C" void ext_006A3472();
extern "C" void ext_006A3478();
extern "C" void ext_006A6DD2();
extern "C" void ext_006A6E8C();
extern "C" int mem_00924FE4;

// [0x00405450] sub_00405450 (735 bytes)
extern "C" void ext_00404F00();
extern "C" void ext_006A5F50();
extern "C" int mem_00925134;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF0;
extern "C" int mem_00925694;
extern "C" int mem_00925668;
extern "C" int mem_00924FF4;

// [0x00404470] sub_00404470 (474 bytes)
extern "C" void ext_00403250();
extern "C" void ext_00403290();
extern "C" void ext_00403980();
extern "C" void ext_00403BA0();
extern "C" void ext_00403E80();
extern "C" void ext_00528CA0();
extern "C" void ext_00529D70();
extern "C" void ext_006A5E60();
extern "C" int mem_00925134;
extern "C" int mem_00924FF0;
extern "C" int mem_009241D0;

// [0x00406230] sub_00406230 (37 bytes)
extern "C" void ext_00405450();
extern "C" int mem_00925694;

// [0x004067E0] sub_004067E0 (350 bytes)
extern "C" void ext_00404E40();
extern "C" void ext_00406380();
extern "C" int mem_00925134;
extern "C" int mem_00925668;

// [0x00405960] sub_00405960 (422 bytes)
extern "C" void ext_00405450();
extern "C" void ext_00405730();
extern "C" void ext_006A5F56();
extern "C" void ext_006A5F5C();
extern "C" void ext_006A5F62();
extern "C" void ext_006A5F68();
extern "C" int mem_00925694;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF0;
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_009242F4;
extern "C" int mem_00925134;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x00403F30] sub_00403F30 (540 bytes)
extern "C" void ext_00403250();
extern "C" void ext_00403290();
extern "C" void ext_00403980();
extern "C" void ext_00403BA0();
extern "C" void ext_00403E80();
extern "C" void ext_00468180();
extern "C" void ext_00468660();
extern "C" void ext_0046C2A0();
extern "C" void ext_0046F7F0();
extern "C" void ext_00553760();
extern "C" void ext_00594000();
extern "C" void ext_00661A30();
extern "C" void ext_00662120();
extern "C" void ext_006A6DE0();
extern "C" void ext_006A6E92();
extern "C" int mem_00924FF0;
extern "C" int mem_009242F8;
extern "C" int mem_00993828;
extern "C" int mem_009251D8;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

extern "C" int mem_008735E7;
extern "C" int mem_009242F0;
extern "C" int mem_009242F4;
extern "C" int mem_009242FC;
extern "C" int mem_00924300;
extern "C" int mem_00924FCC;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;
extern "C" int mem_00925134;
extern "C" int mem_00925694;
extern "C" int mem_00929F50;
extern "C" int mem_00929F5C;
extern "C" int mem_00AD7A88;
extern "C" int mem_00AD7AF8;
extern "C" int mem_00AD7B30;
extern "C" int mem_00AD7B84;
extern "C" int mem_00AD7BD8;
extern "C" int mem_00AD7BF4;
extern "C" void ext_00405450();
extern "C" void ext_00405730();
extern "C" void ext_00419940();
extern "C" void ext_004199B0();
extern "C" void ext_00665010();
extern "C" void ext_006A5F4A();

extern "C" int mem_00874B6E;
extern "C" int mem_00B59208;
extern "C" int mem_00AC88A0;
extern "C" int mem_00925120;
extern "C" int mem_00924FB4;
extern "C" int mem_00924FB0;
extern "C" void ext_00663C00();
extern "C" void ext_00664ED0();

// [0x00401520] sub_00401520 (336 bytes)
extern "C" void ext_00444660();
extern "C" void ext_0044A630();
extern "C" void ext_0045D270();
extern "C" void ext_00468180();
extern "C" void ext_0065C640();
extern "C" void ext_0065C650();
extern "C" void ext_006A5E60();
extern "C" void ext_006A5E66();
extern "C" int mem_0087E301;
extern "C" int mem_00924FE8;
extern "C" int mem_00925688;
extern "C" int mem_0092568C;
extern "C" int mem_00924FEC;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

extern "C" int (__cdecl *mem_009251F8)(void*, unsigned int, const void*, unsigned int);
extern "C" void __cdecl ext_0040EFF0(int);

// [0x0040F320] sub_0040F320 (549 bytes)
extern "C" void ext_0040F080(void* dst, unsigned int dstSize, const void* src, unsigned int srcSize);
extern "C" void ext_006A60EE();
extern "C" void* ext_006A611E(unsigned int size);

struct CArray40F320 {
    void* vftable;
    void** m_pData;
    int m_nSize;
    int m_nMaxSize;
    int m_nGrowBy;
};

// [0x0040F550] sub_0040F550 (110 bytes)
extern "C" void ext_0040F320();
extern "C" void ext_006A60EE();
extern "C" int mem_009244D4;
extern "C" int mem_009242F4;

// [0x0040F700] sub_0040F700 (94 bytes)
extern "C" void ext_0040F550();

// [0x0040DAB0] sub_0040DAB0 (39 bytes)
extern "C" void ext_0040C490();
extern "C" void ext_0040C510();
extern "C" int mem_00AC87DC;
extern "C" int mem_00AC853C;
extern "C" int mem_00AC85AC;

// [0x004025B0] sub_004025B0 (121 bytes)
extern "C" void ext_00402CE0();
extern "C" void ext_005C06E0();
extern "C" int mem_00925134;

// [0x004027B0] sub_004027B0 (79 bytes)
extern "C" void ext_004025B0();
extern "C" void ext_00673C20();
extern "C" int mem_00925134;

// [0x00402CF0] sub_00402CF0 (126 bytes)
extern "C" int mem_00875928;
extern "C" void ext_005AEC70();

// [0x00402D70] sub_00402D70 (94 bytes)
extern "C" void ext_00402CF0();
extern "C" void ext_00419F50();
extern "C" int mem_00925134;

// [0x00402DD0] sub_00402DD0 (126 bytes)
extern "C" int mem_00872E38;
extern "C" void ext_00402D70();
extern "C" void ext_005DF840();

// [0x00408B90] sub_00408B90 (69 bytes)
extern "C" void ext_005A6300();
extern "C" int mem_00925134;

// [0x00402480] sub_00402480 (81 bytes)
extern "C" void ext_00401E80();
extern "C" void ext_00405FB0();

// [0x00402800] sub_00402800 (176 bytes)
extern "C" void ext_004023D0();
extern "C" void ext_00402480();
extern "C" int mem_00925134;

// [0x00406940] sub_00406940 (386 bytes)
extern "C" void ext_00401AC0();
extern "C" void ext_00402480();
extern "C" void ext_004026B0();
extern "C" void ext_00406090();
extern "C" void ext_00406290();
extern "C" void ext_00406480();
extern "C" void ext_004065D0();

// [0x0040C510] sub_0040C510 (201 bytes)
extern "C" void ext_0040B220();
extern "C" void ext_0042F050();
extern "C" int mem_00925694;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;
extern "C" int mem_00928B5D;

// [0x0040C5E0] sub_0040C5E0 (265 bytes)
extern "C" void ext_0042F050();
extern "C" void ext_006A60E8();
extern "C" int mem_00925694;
extern "C" int mem_009242FC;
extern "C" int mem_0092449C;
extern "C" int mem_009242F4;

// [0x00406FC0] sub_00406FC0 (423 bytes)
extern "C" void ext_00406940();
extern "C" int mem_00924FDC;

extern "C" void ext_0040B250();
extern "C" void ext_0040C5E0();
extern "C" void ext_0040DAE0();
extern "C" void ext_006629B0();
extern "C" int mem_00925694;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FF0;
extern "C" int mem_009241C4;
extern "C" int mem_009241C8;
extern "C" int mem_009241CC;

// [0x00402970] sub_00402970 (491 bytes)
extern "C" void ext_00402800();
extern "C" int mem_00924FE0;

// [0x0040CE00] sub_0040CE00 (82 bytes)
extern "C" void ext_0040C050();
extern "C" void ext_0040FDC0();
extern "C" int mem_00874A18;
extern "C" int mem_0092AE0C;

// [0x00409730] sub_00409730 (211 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_004225E0();
extern "C" void ext_006A5C62();

// [0x00409640] sub_00409640 (232 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_004225E0();
extern "C" void ext_006A5C62();
extern "C" void ext_006A6088();
extern "C" int mem_00924FF0;

// [0x0040A9B0] sub_0040A9B0 (247 bytes)
extern "C" void ext_00430FC0();
extern "C" void ext_006690D0();
extern "C" void ext_006629B0();
extern "C" void ext_00669180();
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_0093A094;
extern "C" int mem_009242F0;
extern "C" int mem_00ACDB40;
extern "C" int mem_009242F4;
extern "C" int mem_00924FC8;
extern "C" int mem_00924FD4;

// [0x00408850] sub_00408850 (249 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_00422660();
extern "C" void ext_006A5C62();
extern "C" void ext_006A6088();
extern "C" int mem_008B789A;
extern "C" int mem_00928B5D;

// [0x00405080] sub_00405080 (213 bytes)
extern "C" void ext_00468180();
extern "C" void ext_00468660();
extern "C" void ext_00468B70();
extern "C" void ext_0046FF50();
extern "C" int mem_00925134;
extern "C" int mem_00924FF0;
extern "C" int mem_00925664;

// [0x004086E0] sub_004086E0 (365 bytes)
extern "C" void ext_00407730();
extern "C" void ext_0041A920();
extern "C" void ext_006A5E54();
extern "C" void ext_006A6088();
extern "C" void ext_006A608E();
extern "C" int mem_00925694;
extern "C" int mem_00925134;
extern "C" int mem_00925690;
extern "C" int mem_0092A478;
extern "C" int mem_0092A468;
extern "C" int mem_0092A44C;
extern "C" int mem_0092A43C;

// [0x0040C050] sub_0040C050 (375 bytes)
extern "C" void ext_0040A9B0();
extern "C" void ext_0040F0B0();
extern "C" void ext_0042EE90();
extern "C" void ext_006A5C6E();
extern "C" void ext_006A5FC2();
extern "C" void ext_006A5FFE();
extern "C" int mem_00924FE4;
extern "C" int mem_0093A0C4;
extern "C" int mem_0092407C;
extern "C" int mem_0093A0C8;

extern "C" void ext_0040C050();
extern "C" void ext_004101B0();
extern "C" void ext_006A5C6E();
extern "C" int mem_00924FE4;

// [0x0040D140] sub_0040D140 (166 bytes)
extern "C" void ext_0040C050();
extern "C" void ext_0040F0B0();
extern "C" void ext_0040FDC0();
extern "C" void ext_006A5C6E();
extern "C" int mem_00924FE4;

// [0x00408950] sub_00408950 (412 bytes)
extern "C" void ext_00408850();

// [0x0040B3C0] sub_0040B3C0 (487 bytes)
extern "C" int mem_00928B5D;
extern "C" int mem_00AC853C;
extern "C" int mem_00AC884C;
extern "C" int mem_00AC85AC;
extern "C" int mem_00AC8884;
extern "C" int mem_00AC88A0;
extern "C" int mem_00924FC0;
extern "C" int mem_00924FC4;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" void ext_0040AC20();
extern "C" void ext_006690D0();
extern "C" void ext_00669180();

// [0x00408AF0] sub_00408AF0 (148 bytes)
extern "C" void ext_006A6094();
extern "C" void ext_00408950();
extern "C" int mem_00925694;

// [0x0040DF30] sub_0040DF30 (122 bytes)
extern "C" void ext_0040B3C0();
extern "C" void ext_0040C7F0();

extern "C" void ext_00409640();
extern "C" void ext_00409730();
extern "C" void ext_004091D0();
extern "C" void ext_00430370();
extern "C" void ext_00430380();
extern "C" int mem_00ACDB40;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00874234;

// [0x00407BB0] sub_00407BB0 (417 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00465B40();
extern "C" void ext_004686A0();
extern "C" void ext_0046FA50();
extern "C" void ext_0056B670();
extern "C" void ext_00666320();
extern "C" void ext_006667D0();
extern "C" void ext_006A5F4A();
extern "C" int mem_009242FC;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00924300;
extern "C" int mem_009251E4;
extern "C" int mem_009251F0;
extern "C" int mem_0092A208;
extern "C" int mem_009242F4;

// [0x00401100] sub_00401100 (495 bytes)
extern "C" void ext_006A5E12();
extern "C" void ext_006A5C6E();
extern "C" void ext_006A5C62();
extern "C" void ext_0044A820();
extern "C" void ext_00447680();
extern "C" void ext_0041BBF0();
extern "C" void ext_0045AF50();
extern "C" void ext_006A5E0C();

// [0x00402730] sub_00402730 (117 bytes)
extern "C" void ext_00402500();

// [0x00408BE0] sub_00408BE0 (1143 bytes)
extern "C" void ext_00408B90();
extern "C" void ext_004153E0();
extern "C" void ext_0041A920();
extern "C" void ext_00458C00();
extern "C" void ext_00465B30();
extern "C" void ext_005A6300();
extern "C" void ext_006A5C62();
extern "C" void ext_006A5C6E();
extern "C" void ext_006A5FFE();
extern "C" void ext_006A609A();
extern "C" void ext_006A60A0();
extern "C" int mem_00ACDB40;
extern "C" int mem_0093A0C4;
extern "C" int mem_0092407C;

// [0x004061A0] sub_004061A0 (135 bytes)
extern "C" int __fastcall ext_004053C0(void* self);
extern "C" void __fastcall ext_004051A0(void* self);
extern "C" void __fastcall ext_0065F260(void* self);
extern "C" unsigned char __fastcall ext_00405160(void* self);
extern "C" void __fastcall ext_00405080(void* self);
extern "C" void __fastcall ext_00405410(void* self);
extern "C" int mem_00AC6EB0;
extern "C" int mem_00925660;

// [0x0040F230] sub_0040F230 (49 bytes)
extern "C" int mem_00925688;

// [0x004073C0] sub_004073C0 (161 bytes)
extern "C" void ext_004063F0();
extern "C" void ext_00407170();

// [0x00407170] sub_00407170 (173 bytes)
extern "C" void ext_00406AD0();
extern "C" int mem_00925134;

// [0x00403040] sub_00403040 (173 bytes)
extern "C" void ext_00402E50();
extern "C" void ext_004032D0();
extern "C" void ext_00403380();
extern "C" void ext_006A5C62();
extern "C" int mem_00872E7C;
extern "C" int mem_00928F54;
extern "C" int mem_00928F48;

// [0x0040EBF0] sub_0040EBF0 (184 bytes)
extern "C" void ext_0040E8D0();
extern "C" int mem_00925134;

// [0x004075D0] sub_004075D0 (259 bytes)
extern "C" void ext_00404C60();
extern "C" void ext_00404CD0();
extern "C" void ext_00404F00();
extern "C" void ext_00405450();
extern "C" void ext_00405730();
extern "C" void ext_004073C0();
extern "C" void ext_006A5F3E();
extern "C" int mem_00925694;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x00407220] sub_00407220 (408 bytes)
extern "C" void ext_00405730();
extern "C" void ext_00406FC0();
extern "C" void ext_00417990();
extern "C" void ext_00417CD0();
extern "C" void ext_00468660();
extern "C" void ext_0047A6C0();
extern "C" void ext_00594000();
extern "C" void ext_006A5F4A();
extern "C" void ext_006A5F50();
extern "C" void ext_006A5FA4();
extern "C" int mem_00925694;
extern "C" int mem_009242FC;
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_009242F0;
extern "C" int mem_009242F4;

// [0x0040ED60] sub_0040ED60 (430 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_0040B3C0();
extern "C" void ext_0040C7F0();
extern "C" void ext_0040E2F0();
extern "C" void ext_0040ECB0();
extern "C" void ext_00468180();
extern "C" void ext_00468660();
extern "C" void ext_0047A6C0();
extern "C" void ext_00594000();
extern "C" void ext_0065C640();
extern "C" void ext_0065C650();
extern "C" int mem_00924FC8;
extern "C" int mem_00925134;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FB0;
extern "C" int mem_00924FF4;

extern "C" void ext_00403160();
extern "C" void ext_00529190();
extern "C" void ext_00662650();
extern "C" void ext_00662B20();
extern "C" void ext_006A5E60();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF0;

// [0x00402E50] sub_00402E50 (457 bytes)
extern "C" void ext_004019B0();
extern "C" void ext_00402800();
extern "C" void ext_004028E0();
extern "C" void ext_00402970();
extern "C" void ext_00402C00();
extern "C" void ext_0058F2F0();
extern "C" int mem_00924FE0;

// [0x004051A0] sub_004051A0 (531 bytes)
extern "C" void ext_00468180();
extern "C" void ext_00468660();
extern "C" void ext_0047A6C0();
extern "C" void ext_00558A20();
extern "C" void ext_00594000();
extern "C" void ext_00662B70();
extern "C" void ext_006A5F4A();
extern "C" int mem_00925134;
extern "C" int mem_00924FEC;
extern "C" int mem_00924FD8;
extern "C" int mem_009242FC;
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_009242F4;

// [0x00406AD0] sub_00406AD0 (747 bytes)
extern "C" void ext_00404CD0();
extern "C" void ext_00404D50();
extern "C" void ext_00404D70();
extern "C" void ext_00405FB0();
extern "C" void ext_00406030();
extern "C" void ext_004060F0();
extern "C" void ext_004062C0();
extern "C" void ext_00406350();
extern "C" void ext_00406380();
extern "C" void ext_004064B0();
extern "C" void ext_004064D0();
extern "C" void ext_00406610();
// ext_006A5C5C and ext_006A6DD2 are declared elsewhere or can be declared
#ifndef EXT_006A6DD2_DECLARED
#define EXT_006A6DD2_DECLARED
extern "C" void ext_006A6DD2();
#endif

// [0x0040E8D0] sub_0040E8D0 (786 bytes)
extern "C" void ext_00401AC0();
extern "C" void ext_00401E80();
extern "C" void ext_004026B0();
extern "C" void ext_0040E1A0();
extern "C" void ext_0040E6C0();
extern "C" void ext_0040E860();
extern "C" void ext_0040E890();

// [0x004028B0] sub_004028B0 (17 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_006A6DD2();

// [0x00406030] sub_00406030 (87 bytes)
// Takes one stack argument (count); allocates count*0x58 bytes via ext_006A5C62,
// with an overflow check that throws through ext_006A6DD2.
extern "C" void ext_006A5C62();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925130;

// [0x00401E80] sub_00401E80 (97 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925130;
extern "C" int mem_009CDF94;
extern "C" int mem_00928EC0;

// [0x00405FB0] sub_00405FB0 (112 bytes)
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;

// [0x004028E0] sub_004028E0 (130 bytes)
extern "C" void ext_00402730();
extern "C" void ext_0043D780();
extern "C" void ext_0053FB40();
extern "C" void ext_006A6DD2();
extern "C" int mem_00872DC0;

// [0x00402500] sub_00402500 (167 bytes)
extern "C" void ext_00402500();
extern "C" void ext_004EF970();
extern "C" void ext_005DF270();
extern "C" void ext_006A6DD2();

// [0x0040EFF0] sub_0040EFF0 (34 bytes)
extern "C" void ext_006A60EE();
extern "C" void ext_006A60F4();

// [0x00402C00] sub_00402C00 (221 bytes)
extern "C" void ext_00402630();
extern "C" void ext_00405FB0();
extern "C" void ext_00436F30();
extern "C" void ext_005C35E0();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925134;

// [0x0040F9F0] sub_0040F9F0 (234 bytes)
extern "C" void ext_0040F2B0();
extern "C" void ext_006A60EE();
extern "C" int mem_00924494;
extern "C" int mem_0092431C;
extern "C" int mem_00924300;
extern "C" int mem_009242F4;

// [0x0040F7D0] sub_0040F7D0 (541 bytes)
extern "C" void ext_0040F290();
extern "C" void ext_0040F550();
extern "C" void ext_0040F700();
extern "C" void ext_006A6010();
extern "C" void ext_0040FA9F();
extern "C" int mem_00925644;
extern "C" int mem_009244F0;
extern "C" int mem_009244EC;
extern "C" int mem_00924494;
extern "C" int mem_009242F4;
extern "C" int mem_009244E8;
extern "C" int mem_0092431C;
extern "C" int mem_00924300;
extern "C" int mem_00924080;

// [0x00401AC0] sub_00401AC0 (33 bytes)
extern "C" int __fastcall fn_00401AC0(void* self) {
    char** p = (char**)self;
    char* begin = p[1];
    if (begin == 0) {
        return 0;
    }
    return (int)(p[2] - begin) / 28;
}

extern "C" int __fastcall fn_00407730(void* self, int edx_unused, int a1, int a2) {
    ext_006A5EA8();
    return 1;
}

extern "C" void __fastcall fn_00401040(void* self, int edx_unused, int a1) {
    ext_006A5C5C(a1);
}

extern "C" void* __fastcall fn_00403160(void* self, int edx_unused, int a1) {
    typedef void* (__stdcall *GetFrameFn)(void*, int);
    return ((GetFrameFn)ext_006A3442)(*(void**)((char*)self + 0x57c), a1);
}

// [0x0040BC10] sub_0040BC10 (21 bytes)
extern "C" void __fastcall fn_0040BC10(void* self) {
    ext_0040B930();
    void** vtbl = *(void***)self;
    typedef void (__fastcall *Fn)(void*);
    ((Fn)vtbl[0x168 / 4])(self);
}
extern "C" void* __fastcall fn_0040D4E0(void* self) {
    typedef void (__thiscall *Fn)(void*, int);
    ((Fn)ext_0040C050)(self, 0x24f);
    *(unsigned int*)self = 0x92b1ac;
    return self;
}

extern "C" void __fastcall fn_0040FEA0(void* self, int edx_unused, int a1, int a2, int a3) {
    int* flag = (int*)((char*)self + 0x54);
    *flag = (*flag == 0);
    ext_006A5EA8();
    *flag = (*flag == 0);
}
extern "C" void __fastcall fn_004026B0(void* self, int edx_unused, void* first, void* last) {
    typedef void (__thiscall *dtor_t)(void*);
    char* p = (char*)first;
    while (p != (char*)last) {
        reinterpret_cast<dtor_t>(mem_00924FF4)(p);
        p += 0x1c;
    }
}

extern "C" void __fastcall fn_00403350(void* self) {
    char* p = (char*)self;
    *(int*)p = 0x0092945c;
    *(int*)(p + 4) = 0x00929454;
    typedef void (__fastcall *ctor_fn)(void*);
    ((ctor_fn)(*(int*)&mem_009242F4))(p + 0x504);
    ((void (__fastcall *)(void*))ext_00558920)(self);
}

extern "C" void* __fastcall fn_00403530(Dec403530Cursor* self) {
    typedef void (__cdecl *InvalidParamFn)();
    InvalidParamFn invalid_param = (InvalidParamFn)mem_00925134;
    if (self->base == 0) {
        invalid_param();
    }
    if (self->off >= self->base->limit) {
        invalid_param();
    }
    self->off += 0x1c;
    return self;
}

// [0x00401050] sub_00401050 (43 bytes)
extern "C" void __fastcall fn_00401050(void* self, int edx_unused, int a1, int a2, int a3, int a4) {
    char* p = (char*)self;
    *(int*)(p + 0x164) = a1;
    *(int*)(p + 0x168) = a2;
    *(int*)(p + 0x16c) = a3;
    *(int*)(p + 0x170) = a4;
}

extern "C" void __fastcall fn_0040BC40(void* self) {
    typedef const char* (__thiscall *CStrFn)(void*);
    typedef void (__thiscall *AssignFn)(void*, const char*);
    unsigned char* p = (unsigned char*)self;
    p[0x35c] = 0;
    const char* s = ((CStrFn)mem_00924FF0)(p + 0x340);
    ((AssignFn)ext_006A5F50)(p + 0x428, s);
    p[0x35c] = 1;
}
extern "C" void __fastcall fn_00403250(void* self, int edx_unused, long lStart, void** p) {
    typedef long (__stdcall *AVIStreamWrite_t)(void*, long, long, void*, long, unsigned long, long*, long*);
    unsigned char* y = *(unsigned char**)p;
    unsigned long cb = *(unsigned long*)(y + 0x14);
    unsigned char* buf = y + *(unsigned long*)y + 4 * *(unsigned long*)(y + 0x20);
    void* stream = *(void**)((unsigned char*)self + 0x500);
    ((AVIStreamWrite_t)ext_006A3448)(stream, lStart, 1, buf, (long)cb, 0x10, 0, 0);
}

extern "C" void __fastcall fn_00405410(void* self) {
    unsigned char* p = (unsigned char*)self;
    typedef void (__stdcall *KillTimerFn)(void*, int);
    ((KillTimerFn)mem_00925660)(*(void**)(p + 0x20), *(int*)(p + 0x680));
    typedef void (__thiscall *AssignFn)(void*, int);
    ((AssignFn)ext_006A5F50)(p + 0x2c0, 0x00929f4c);
    *(int*)(p + 0x684) = 0;
    p[0x688] = 0;
}

extern "C" int __fastcall fn_0040D9F0(int* self, int edx_unused, int* other) {
    if (self[0] == 0 || self[0] != other[0]) {
        (*(void (__cdecl**)())&mem_00925134)();
    }
    return (self[1] - other[1]) / 28;
}

extern "C" void __fastcall fn_0040F2B0(void* self) {
    char* p = (char*)self;
    *(int*)p = 0x0092b954;
    if (*(int*)(p + 4) != 0) {
        int i = 0;
        if (*(int*)(p + 8) > 0) {
            do {
                char* base = *(char**)(p + 4);
                ((void (__fastcall *)(void*))mem_009242F4)(base + 4 * i);
                ++i;
            } while (i < *(int*)(p + 8));
        }
        int buf = *(int*)(p + 4);
        ((void (__cdecl *)(int))ext_006A6118)(buf);
    }
}

extern "C" void __fastcall fn_0040EFA0(void* self) {
    typedef int (__stdcall *GetSysColorFn)(int);
    GetSysColorFn getSysColor = (GetSysColorFn)mem_00925680;
    char* p = (char*)self;
    *(int*)(p + 0x54) = getSysColor(0x12);
    *(int*)(p + 0x58) = getSysColor(0x0f);
    *(int*)(p + 0x5c) = getSysColor(0x11);
    *(int*)(p + 0x60) = getSysColor(0x0f);
    *(int*)(p + 0x64) = getSysColor(0x16);
    *(int*)(p + 0x68) = getSysColor(0x14);
    *(int*)(p + 0x6c) = getSysColor(0x10);
    *(int*)(p + 0x70) = getSysColor(0x15);
}
extern "C" void* __fastcall fn_00403380(void* self) {
    char* s = (char*)self;
    *(int*)(s + 0x8c) = 0;
    *(int*)(s + 0x90) = 0;
    *(int*)(s + 0xbc) = 0;
    *(int*)(s + 0xc0) = 0;
    *(int*)(s + 0xc4) = 0;
    *(int*)(s + 0xc8) = 0;
    *(int*)(s + 0xcc) = 0;
    *(int*)(s + 0xd0) = 0x100;
    *(int*)(s + 0xd4) = 0x100;
    *(int*)(s + 0xd8) = 0;
    *(int*)(s + 0xe0) = 0;
    *(int*)(s + 0xe4) = 0;
    *(int*)(s + 0xe8) = 0;
    *(void**)(s + 0xe4) = ((CreateCompatibleDCFn)mem_009240AC)(0);
    *(void**)(s + 0xdc) = ((DrawDibOpenFn)ext_006A344E)();
    return self;
}

extern "C" int __fastcall fn_00403420(char* self, int edx_unused, int frame) {
    typedef void* (__stdcall *GetFrameFn)(void*, int);
    typedef int (__stdcall *DrawDibDrawFn)(void*, void*, int, int, int, int, void*, void*, int, int, int, int, unsigned int);
    if (frame < *(int*)(self + 0xc4)) {
        unsigned char* hdr = (unsigned char*)((GetFrameFn)ext_006A3442)(*(void**)(self + 0x90), frame);
        unsigned char* lpBits = hdr + *(int*)hdr + 4 * *(int*)(hdr + 0x20);
        *(unsigned char**)(self + 0xbc) = lpBits;
        ((DrawDibDrawFn)ext_006A345A)(*(void**)(self + 0xdc), *(void**)(self + 0xe4), 0, 0,
                     *(int*)(self + 0xd0), *(int*)(self + 0xd4),
                     hdr, lpBits, 0, 0,
                     *(int*)(self + 0xc8), *(int*)(self + 0xcc), 0);
        *(int*)(self + 0xd8) = *(int*)(self + 0xc0) * frame;
    }
    return *(int*)(self + 0xe8);
}

extern "C" void* __fastcall fn_00401980(void* self) {
    if (!(mem_00AC624C & 1)) {
        mem_00AC624C |= 1;
        ext_00401860(&mem_00AC622C);
        ext_006A6C87(&mem_00913910);
    }
    return &mem_00AC622C;
}

extern "C" void* __fastcall fn_004032D0(void* self, int edx_unused, int a1) {
    char* p = (char*)self;
    typedef void (__thiscall *ThisFn)(void*);
    typedef void* (__cdecl *MemsetFn)(void*, int, unsigned int);

    ((ThisFn)ext_00558C10)(self);
    *(int*)(p + 0x0) = 0x92945c;
    *(int*)(p + 0x4) = 0x929454;
    ((ThisFn)mem_009242FC)(p + 0x504);
    *(int*)(p + 0x470) = 0;
    *(int*)(p + 0x500) = 0;
    *(int*)(p + 0x46c) = 0;
    *(int*)(p + 0x508) = a1;
    ((MemsetFn)ext_006A6E8C)(p + 0x474, 0, 0x8c);
    *(float*)(p + 0x174) = *(float*)&mem_0092944C;
    *(int*)(p + 0x50c) = 0;
    return self;
}

extern "C" int __fastcall fn_004043B0(void* self) {
    char* p = (char*)self;
    ((void (__stdcall*)())ext_006A3466)();
    int hr = ((int (__stdcall*)(void*, const char*, unsigned int, void*))ext_006A3460)(p + 0x47c, (*(const char* (__thiscall**)(void*))(&mem_00924300))(p + 0x478), 2, 0);
    ((void (__thiscall*)(void*, int))ext_004035D0)(self, hr);
    hr = ((int (__stdcall*)(void*, void*, unsigned int, int))ext_006A34A8)(*(void**)(p + 0x47c), p + 0x480, 0x73646976, 0);
    ((void (__thiscall*)(void*, int))ext_004035D0)(self, hr);
    *(void**)(p + 0x57c) = ((void* (__stdcall*)(void*, void*))ext_006A3484)(*(void**)(p + 0x480), 0);
    ((int (__stdcall*)(void*, void*, int))ext_006A34A2)(*(void**)(p + 0x47c), p + 0x484, 0x6c);
    ((int (__stdcall*)(void*, void*, int))ext_006A3496)(*(void**)(p + 0x480), p + 0x4f0, 0x8c);
    *(int*)(p + 0x46c) = *(int*)(p + 0x498);
    *(int*)(p + 0x470) = *(int*)(p + 0x49c);
    *(int*)(p + 0x474) = *(int*)(p + 0x4a8);
    ((void* (__stdcall*)(void*, int))ext_006A3442)(*(void**)(p + 0x57c), 0);
    return 0;
}

extern "C" void __fastcall fn_00406260(void* self, int edx_unused, int a1, int a2) {
    typedef int (__stdcall *SendFn)(void*, unsigned int, unsigned int, unsigned int);
    typedef void (__thiscall *ThisFn)(void*, int);
    int r = ((SendFn)mem_00925694)(*(void**)((char*)self + 0x190), 0x130b, 0, 0);
    ((ThisFn)ext_00405730)(self, r);
}

extern "C" void __fastcall fn_00406230(void* self, int edx_unused, int a1, int a2) {
    typedef int (__stdcall *SendFn)(void*, unsigned int, unsigned int, unsigned int);
    typedef void (__thiscall *ThisFn)(void*, int);
    int r = ((SendFn)mem_00925694)(*(void**)((char*)self + 0x190), 0x130b, 0, 0);
    ((ThisFn)ext_00405450)(self, r);
}

// [0x0040F080] sub_0040F080 (36 bytes)
extern "C" void __cdecl fn_0040F080(void* dst, unsigned int dstSize, const void* src, unsigned int srcSize) {
    ext_0040EFF0(mem_009251F8(dst, dstSize, src, srcSize));
}

extern "C" void __fastcall fn_004061A0(void* self, int edx_unused, int a1, int a2, int a3, int a4) {
    int* esi = ((int* (__cdecl *)())ext_00468180)();
    int* eax = *(int**)((char*)esi + 0x14);
    int edi = eax[4];
    if (edi >= ext_004053C0((void*)mem_00AC6EB0)) {
        typedef void (__stdcall *KillTimerFn)(int, int);
        ((KillTimerFn)mem_00925660)(*(int*)((char*)mem_00AC6EB0 + 0x20), 0);
        int* obj = ((int* (__fastcall *)(void*))ext_00468660)(esi);
        typedef void (__fastcall *VFn)(void*);
        ((VFn)(*(int**)obj)[0x8c / 4])(obj);
        ext_004051A0((void*)mem_00AC6EB0);
        int base = ((int (__cdecl *)())ext_00594000)();
        ext_0065F260((void*)(base + 0xfc));
        if (ext_00405160((void*)mem_00AC6EB0)) {
            ext_00405080((void*)mem_00AC6EB0);
        } else {
            ext_00405410((void*)mem_00AC6EB0);
        }
    }
}

extern "C" void __fastcall fn_0040F230(void* self, int /*edx*/, int a1, int a2, int a3, int a4) {
    int* p = (int*)self;
    p[0x54 / 4] = a1;
    p[0x58 / 4] = a2;
    p[0x5c / 4] = a3;
    p[0x60 / 4] = a4;
    void* hwnd = *(void**)((char*)self + 0x20);
    if (hwnd) {
        ((int (__stdcall *)(void*, const void*, int))mem_00925688)(hwnd, 0, 1);
    }
}
