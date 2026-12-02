// Decompiled translation unit: src/leaf/decompiled_410000.cpp

#include <iostream>

// [0x0041D830] sub_0041D830 (19 bytes)
extern "C" void ext_006A7CA0();

struct TailTarget {
    void tail(int a1);
};
typedef void (TailTarget::*TailFn)(int);

// [0x004137F0] sub_004137F0 (23 bytes)
extern "C" int mem_009242F4;
extern "C" void ext_00454BA0();

// [0x00415F97] sub_00415F97 (28 bytes)
extern "C" int mem_00925680;

// [0x0041CCA0] sub_0041CCA0 (29 bytes)
extern "C" int mem_009242F4;
extern "C" void ext_00454BA0();

// [0x0041FEF0] sub_0041FEF0 (31 bytes)
extern "C" void ext_006A5E00();
extern "C" int mem_00925694;

// [0x0041FD10] sub_0041FD10 (10 bytes)
extern "C" void ext_006A608E();

// [0x00418CD0] sub_00418CD0 (10 bytes)
extern "C" void ext_00418BE0();

// [0x00415420] sub_00415420 (11 bytes)
// Calls thunk_MFC80_ord_1903 (ext_006A5EA8), then ORs eax with 0x80 and returns.
// eax is the value left by the callee, so the body is written in naked asm to preserve it.
extern "C" void ext_006A5EA8();

extern "C" void ext_0041D7B0();

extern "C" void ext_006A5C6E();

// [0x00415ED0] sub_00415ED0 (20 bytes)
extern "C" void ext_00404BE0();

// [0x0041CE20] sub_0041CE20 (22 bytes)
extern "C" void ext_00672080();

// [0x004151B0] sub_004151B0 (25 bytes)
extern "C" void ext_00401C60();

// [0x0041FF10] sub_0041FF10 (26 bytes)
extern "C" void ext_006A5E00();
extern "C" int mem_00925694;

// [0x0041CBD0] sub_0041CBD0 (27 bytes)
extern "C" void ext_006AD180();

// [0x0041DE10] sub_0041DE10 (27 bytes)
extern "C" void ext_0041DD40();

// [0x004135A0] sub_004135A0 (28 bytes)
extern "C" int mem_009244D4;
extern "C" void ext_004133F0();

// [0x00419990] sub_00419990 (28 bytes)
extern "C" void ext_00419960();

// [0x0041CA90] sub_0041CA90 (32 bytes)
extern "C" void ext_006AD180();

// [0x00419960] sub_00419960 (35 bytes)
extern "C" int mem_00924300;
extern "C" int mem_00925694;

// [0x00419DF0] sub_00419DF0 (35 bytes)
extern "C" int mem_00924300;
extern "C" int mem_00925694;

// [0x0041A070] sub_0041A070 (35 bytes)
extern "C" int mem_00925134;

// [0x00414880] sub_00414880 (38 bytes)
extern "C" int mem_00925134;

// [0x0041A160] sub_0041A160 (38 bytes)
// __cdecl(first, last, dest): n = last - first; dest -= n; if (n > 0) memmove_s(dest, n, first, n); return dest.
// Naked: the body calls the MSVCR80!memmove_s IAT slot directly, and the original stack/register layout is kept.
extern "C" int mem_009251EC;

// [0x00416AF0] sub_00416AF0 (39 bytes)
extern "C" int mem_00925694;

// [0x00413990] sub_00413990 (40 bytes)
extern "C" int mem_009242E4;
extern "C" int mem_00924F9C;
extern "C" void ext_006A5C5C();

// [0x00413C40] sub_00413C40 (40 bytes)
extern "C" int mem_00924F48;

// [0x0041FEC0] sub_0041FEC0 (41 bytes)
extern "C" int mem_00925694;

// [0x00410D10] sub_00410D10 (42 bytes)
extern "C" int mem_00925134;

// [0x004148F0] sub_004148F0 (43 bytes)
struct Pair8 {
    int a;
    int b;
};

// [0x00414EC0] sub_00414EC0 (41 bytes)
extern "C" void ext_004148F0();

// [0x00416AC0] sub_00416AC0 (45 bytes)
extern "C" int mem_00925694;

// [0x00419BF0] sub_00419BF0 (46 bytes)
extern "C" int mem_0092553C;
extern "C" void ext_006A6304();

// [0x004152D0] sub_004152D0 (48 bytes)
extern "C" int mem_009241E4;
extern "C" int mem_009241E0;

// [0x0041DDA0] sub_0041DDA0 (50 bytes)
extern "C" void ext_006A5C5C();
extern "C" int mem_00924FF4;

// [0x00416F70] sub_00416F70 (51 bytes)
extern "C" void ext_00416E00();
extern "C" int mem_00925694;

// [0x00414260] sub_00414260 (52 bytes)
extern "C" int mem_0092431C;
extern "C" int mem_00924300;

// [0x004142A0] sub_004142A0 (52 bytes)
extern "C" int mem_0092431C;
extern "C" int mem_00924300;

// [0x0041CB40] sub_0041CB40 (52 bytes)
// Ignores ecx-this; takes one stack arg (a1 at [esp+4]). If a1 is null, returns 0.
// Otherwise calls 0x006AD180(a1) with ecx=a1, calls 0x006616C0 on (result + 0x10),
// then returns __RTDynamicCast(result, 0, 0xA2E2D8, 0xA2EFEC, 0) (ret 4).
extern "C" void ext_006AD180();
extern "C" void ext_006616C0();
extern "C" void ext_006A6E9E();

// [0x00414DC0] sub_00414DC0 (54 bytes)
struct Pair8_00414DC0 { unsigned int lo; unsigned int hi; };

// [0x00411590] sub_00411590 (54 bytes)
extern "C" void ext_006A5C5C();
extern "C" void ext_00413480();

// [0x0041B540] sub_0041B540 (54 bytes)
extern "C" void ext_006A6010();
extern "C" int mem_0093A0E4;

// [0x004148B0] sub_004148B0 (56 bytes)
extern "C" int mem_00925134;

// [0x00412E20] sub_00412E20 (57 bytes)
extern "C" int mem_00925134;

// [0x0041CDE0] sub_0041CDE0 (57 bytes)
extern "C" int mem_00924FDC;

// [0x00416B20] sub_00416B20 (59 bytes)
extern "C" int mem_00925694;
extern "C" int mem_00925688;

// [0x004155A0] sub_004155A0 (60 bytes)
extern "C" int mem_009241F8;

// [0x00413810] sub_00413810 (60 bytes)
extern "C" void ext_006A6178();
extern "C" int mem_00924FA0;
extern "C" int mem_00924FA4;
extern "C" int mem_00924FA8;
extern "C" int mem_00924FAC;

// [0x00418830] sub_00418830 (62 bytes)
extern "C" void ext_006A5FDA();
extern "C" int mem_00925694;

// [0x004102D0] sub_004102D0 (62 bytes)
extern "C" void ext_006A5FF2();
extern "C" void ext_006A5FFE();
extern "C" int mem_0092407C;
extern "C" int mem_00925668;

// [0x0041CB00] sub_0041CB00 (64 bytes)
extern "C" void ext_006AD180();

// [0x004180E0] sub_004180E0 (66 bytes)
extern "C" void ext_006A617E();
extern "C" void ext_00417340();
extern "C" int mem_0093A0C0;
extern "C" int mem_0093A0B0;
extern "C" int mem_00925694;

// [0x0041CAB0] sub_0041CAB0 (68 bytes)
extern "C" void ext_006AD180();

// [0x0041CCC0] sub_0041CCC0 (69 bytes)
extern "C" int mem_00925134;

// [0x0041CD10] sub_0041CD10 (69 bytes)
extern "C" int mem_00925134;

// [0x004141D0] sub_004141D0 (70 bytes)
extern "C" void ext_006A6010();
extern "C" int mem_0093A0CC;
extern "C" int mem_0093A0C4;

// [0x0041FD20] sub_0041FD20 (72 bytes)
extern "C" int mem_009245A8;
extern "C" int mem_00924208;
extern "C" int mem_009241D4;

// [0x0041FD70] sub_0041FD70 (42 bytes)
// Lazily resolves GetProcAddress(ext_0041FD20(self), 0x92E180) into [self+0x2c], then stores it to *out.
extern "C" void ext_0041FD20();
extern "C" int mem_009241D8;

// [0x00419B90] sub_00419B90 (81 bytes)
extern "C" void ext_006A6304();
extern "C" int mem_00925540;

// [0x0041C820] sub_0041C820 (86 bytes)
// Constructor with an SEH frame (try level -1, handler 0x8a7a5b): stores the vtable
// 0x92db90 at this+0, zeroes this+8, allocates 0x10 bytes via ext_006A5C62 (cdecl
// operator new), zeroes the first three dwords of the block (NULL if allocation failed),
// stores the block at this+4, restores the previous SEH link and returns this in eax.
extern "C" void ext_006A5C62();

// [0x00410230] sub_00410230 (88 bytes)
extern "C" void ext_006A5EFC();
extern "C" void ext_006A5FF2();

// [0x00410390] sub_00410390 (89 bytes)
extern "C" int mem_00924FC0;
extern "C" int mem_00924FC4;

// [0x00410420] sub_00410420 (36 bytes)
extern "C" void ext_00410390();

// [0x00412E60] sub_00412E60 (93 bytes)
extern "C" int mem_00925134;

// [0x0041DD40] sub_0041DD40 (96 bytes)
// __cdecl(first, last): SEH-framed (state -1/0) loop over 0x38-byte elements, destroying the
// std::string at +0x1c then the one at +0 via the MSVCP80 ~basic_string import.
extern "C" int mem_00924FF4;

// [0x0041E070] sub_0041E070 (96 bytes)
extern "C" void ext_0041DCF0();

// [0x00415430] sub_00415430 (100 bytes)
extern "C" void ext_006A5E00();
extern "C" void ext_006A5EC0();
extern "C" int mem_00925650;
extern "C" int mem_0092561C;
extern "C" int mem_00925694;

// [0x00415540] sub_00415540 (61 bytes)
extern "C" void ext_006A5EA8();

// [0x004155E0] sub_004155E0 (103 bytes)
extern "C" void ext_00458E10();
extern "C" void ext_00458FE0();
extern "C" int mem_009242E4;
extern "C" int mem_00924EF0;

// [0x0041DA50] sub_0041DA50 (71 bytes)
extern "C" void ext_00660280();
extern "C" void ext_00465B30();
extern "C" void ext_00469170();
extern "C" int mem_00925134;

// [0x0041A190] sub_0041A190 (105 bytes)
struct TreeNode_0041A190 {
    TreeNode_0041A190* left;
    TreeNode_0041A190* parent;
    TreeNode_0041A190* right;
    unsigned int key;
    unsigned char pad[4];
    unsigned char color;
    unsigned char isnil;
};

struct TreePair_0041A190 {
    void* first;
    TreeNode_0041A190* second;
};

// [0x0041A4F0] sub_0041A4F0 (60 bytes)
extern "C" void ext_0048EF80();
extern "C" int mem_00925134;

// [0x00416C30] sub_00416C30 (107 bytes)
extern "C" void ext_006A5F4A();
extern "C" int mem_009242FC;
extern "C" int mem_00924300;
extern "C" int mem_009251E4;
extern "C" int mem_009242F4;

// [0x00419F50] sub_00419F50 (108 bytes)
extern "C" int mem_00925134;

// [0x00414E60] sub_00414E60 (94 bytes)
extern "C" void ext_004153A0();
extern "C" void ext_00419F50();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;

// [0x00414E00] sub_00414E00 (94 bytes)
extern "C" void ext_004153A0();
extern "C" void ext_00673C20();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;

// [0x0041A530] sub_0041A530 (110 bytes)
extern "C" void ext_0041A190();

// [0x00419840] sub_00419840 (114 bytes)
extern "C" void ext_0040EF90();
extern "C" void ext_006A5FF2();
extern "C" void ext_006A624A();

// [0x004167A0] sub_004167A0 (117 bytes)
extern "C" void ext_006A5F4A();
extern "C" int mem_009242FC;
extern "C" int mem_00924300;
extern "C" int mem_009251E4;
extern "C" int mem_009242F4;

// [0x0041BA60] sub_0041BA60 (119 bytes)
extern "C" void ext_006A5F4A();
extern "C" int mem_009242FC;
extern "C" int mem_00924300;
extern "C" int mem_009251E4;
extern "C" int mem_009242F4;

// [0x0041BAE0] sub_0041BAE0 (119 bytes)
extern "C" void ext_006A5F4A();
extern "C" int mem_009242FC;
extern "C" int mem_00924300;
extern "C" int mem_009251E4;
extern "C" int mem_009242F4;

// [0x004101B0] sub_004101B0 (122 bytes)
extern "C" void ext_006A5C6E();
extern "C" void ext_006A5FFE();
extern "C" int mem_00925680;
extern "C" int mem_0092407C;

// [0x00412C20] sub_00412C20 (127 bytes)
extern "C" void ext_00594000();
extern "C" void ext_00594620();
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x0041B960] sub_0041B960 (128 bytes)
extern "C" void ext_006A5F4A();
extern "C" int mem_009242FC;
extern "C" int mem_00924300;
extern "C" int mem_009251F0;
extern "C" int mem_009242F4;

// [0x0041B9E0] sub_0041B9E0 (128 bytes)
extern "C" void ext_006A5F4A();
extern "C" int mem_009242FC;
extern "C" int mem_00924300;
extern "C" int mem_009251F0;
extern "C" int mem_009242F4;

// [0x00412EC0] sub_00412EC0 (129 bytes)
extern "C" int mem_00925134;
extern "C" int mem_00925628;

// [0x00412F50] sub_00412F50 (46 bytes)
extern "C" void ext_00412EC0();
extern "C" void ext_0043B400();

// [0x0041B480] sub_0041B480 (130 bytes)
extern "C" void ext_0040FD00();

// [0x00416710] sub_00416710 (133 bytes)
extern "C" void ext_006A5DFA();
extern "C" void ext_006A5F2C();
extern "C" void ext_006A5F38();
extern "C" void ext_006A61D2();

// [0x00410D40] sub_00410D40 (136 bytes)
extern "C" int mem_00925134;
extern "C" int mem_009244D4;

// [0x00412CE0] sub_00412CE0 (139 bytes)
// SEH-framed (state -1/0): calls sub_00594000 for an object, builds a temporary std::string from a
// MFC80 ord_876 C-string, passes it to sub_00594620; on success stores a derived count at +0x4e8.
extern "C" void ext_00594000();
extern "C" void ext_00594620();
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x00413850] sub_00413850 (142 bytes)
extern "C" void ext_006A611E();
extern "C" int mem_00924F94;
extern "C" int mem_00924F98;
extern "C" int mem_009241C0;

// [0x00413AF0] sub_00413AF0 (144 bytes)
extern "C" int mem_00924F40;
extern "C" int mem_00924F44;

// [0x00415300] sub_00415300 (145 bytes)
extern "C" void ext_004152D0();
extern "C" void ext_006A6118();
extern "C" int mem_009241EC;
extern "C" int mem_009241E8;
extern "C" int mem_00924090;

// [0x004197A0] sub_004197A0 (147 bytes)
extern "C" void ext_0040F0B0();
extern "C" void ext_006A5FFE();
extern "C" void ext_006A6250();
extern "C" int mem_0093A0E8;
extern "C" int mem_0092407C;

// [0x004198C0] sub_004198C0 (91 bytes)
extern "C" void ext_004197A0();
extern "C" void ext_006A5C62();

// [0x0041FC70] sub_0041FC70 (147 bytes)
extern "C" void ext_006A5DFA();
extern "C" void ext_006A5F6E();
extern "C" void ext_006A60B2();
extern "C" void ext_006A63C4();
extern "C" int mem_00924FF4;

// [0x00416B90] sub_00416B90 (149 bytes)
extern "C" void ext_006A5DFA();
extern "C" void ext_006A5F38();
extern "C" void ext_006A61D2();

// [0x0041AD60] sub_0041AD60 (151 bytes)
extern "C" void ext_006A5C5C();
extern "C" void ext_006A5FF2();
extern "C" int mem_00925134;

// [0x0041AFF0] sub_0041AFF0 (121 bytes)
extern "C" void ext_0041AD60();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;

// [0x0041DE30] sub_0041DE30 (151 bytes)
extern "C" void ext_006A7BF0();

// [0x00412F80] sub_00412F80 (152 bytes)
extern "C" int mem_00925134;

// [0x00419E30] sub_00419E30 (152 bytes)
extern "C" void ext_00419B90();
extern "C" void ext_006A6304();
extern "C" void ext_006A6310();
extern "C" int mem_00925540;
extern "C" int mem_009242F4;

// [0x00413230] sub_00413230 (153 bytes)
extern "C" int mem_00925134;
extern "C" void ext_00412F80();

// [0x004160F0] sub_004160F0 (154 bytes)
extern "C" int mem_0092431C;
extern "C" int mem_00924558;
extern "C" int mem_00925608;
extern "C" int mem_00924554;
extern "C" int mem_00924300;
extern "C" int mem_00924080;

// [0x0041DDE0] sub_0041DDE0 (41 bytes)
extern "C" void ext_00472870();

// [0x004132D0] sub_004132D0 (126 bytes)
extern "C" void ext_00412C20();
extern "C" void ext_00413230();
extern "C" int mem_00925134;

// [0x004133F0] sub_004133F0 (132 bytes)
extern "C" void ext_00594000();
extern "C" void ext_00594620();
extern "C" void ext_004132D0();
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x00413350] sub_00413350 (154 bytes)
extern "C" void ext_00412CE0();
extern "C" void ext_00413230();
extern "C" int mem_00925134;
extern "C" int mem_009251EC;

// [0x00415E30] sub_00415E30 (156 bytes)
extern "C" void ext_006A6DE0();

// [0x00416FB0] sub_00416FB0 (158 bytes)
extern "C" void ext_00404F00();
extern "C" void ext_00416C30();
extern "C" void ext_006A5F50();
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x00417050] sub_00417050 (158 bytes)
extern "C" void ext_00404F00();
extern "C" void ext_00416C30();
extern "C" void ext_006A5F50();
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x004170F0] sub_004170F0 (158 bytes)
extern "C" void ext_00404F00();
extern "C" void ext_00416C30();
extern "C" void ext_006A5F50();
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x00419C20] sub_00419C20 (163 bytes)
extern "C" void ext_00419BF0();
extern "C" void ext_006A5C6E();
extern "C" int mem_009242FC;
extern "C" int mem_00924494;

// [0x00412D70] sub_00412D70 (164 bytes)
extern "C" int mem_00925134;

// [0x00419FC0] sub_00419FC0 (168 bytes)
extern "C" int mem_00924E38;

// [0x00416820] sub_00416820 (168 bytes)
extern "C" void ext_006A5C6E();
extern "C" void ext_006A6220();

// [0x00410540] sub_00410540 (168 bytes)
extern "C" void ext_00468660();
extern "C" void ext_00594000();
extern "C" void ext_006A6DE0();
extern "C" void ext_006A6E92();
extern "C" int mem_00993828;

// [0x0041B3D0] sub_0041B3D0 (170 bytes)
extern "C" void ext_0040FDC0();
extern "C" void ext_006A6250();
extern "C" int mem_0093A0E8;
extern "C" int mem_0092407C;

// [0x0041B610] sub_0041B610 (91 bytes)
extern "C" void ext_0041B3D0();
extern "C" void ext_006A5C62();

// [0x00415720] sub_00415720 (174 bytes)
extern "C" void ext_006A5C5C();
extern "C" void ext_006A611E();
extern "C" void ext_006A6EC0();
extern "C" int mem_009241FC;

// [0x0041A430] sub_0041A430 (181 bytes)
extern "C" void ext_0048EF80();
extern "C" int mem_00925134;

// [0x0041B860] sub_0041B860 (193 bytes)
extern "C" void ext_006A5FF2();
extern "C" void ext_006A6196();
extern "C" void ext_006A619C();
extern "C" int mem_009240F8;

// [0x00416CA0] sub_00416CA0 (195 bytes)
extern "C" void ext_006A5C6E();
extern "C" void ext_006A6220();

// [0x0041B070] sub_0041B070 (204 bytes)
extern "C" void ext_0043D780();

// [0x00413F90] sub_00413F90 (210 bytes)
extern "C" void ext_00454BA0();
extern "C" void ext_006A5F38();
extern "C" void ext_006A5FF2();
extern "C" int mem_009242F4;

// [0x004199B0] sub_004199B0 (222 bytes)
extern "C" void ext_006A62FE();
extern "C" int mem_00925540;
extern "C" int mem_00925544;
extern "C" int mem_00925548;
extern "C" int mem_009242F8;

// [0x0041FDA0] sub_0041FDA0 (223 bytes)
extern "C" void ext_0041FD70();
extern "C" void ext_0041FE49();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A60EE();
extern "C" void ext_006A63CA();
extern "C" void ext_006A63D0();
extern "C" int mem_00924204;
extern "C" int mem_0092420C;

// [0x00415FB3] sub_00415FB3 (67 bytes)
extern "C" int mem_0092C8BC;
extern "C" void ext_00415D50();

extern "C" int mem_0092C8C4;

extern "C" void ext_006A6304();
extern "C" void ext_006A630A();
extern "C" int mem_00924204;
extern "C" int mem_009242F0;
extern "C" int mem_009242F4;

// [0x00414410] sub_00414410 (248 bytes)
extern "C" void ext_00403560();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF4;

// [0x00417650] sub_00417650 (255 bytes)
extern "C" void ext_00410390();
extern "C" void ext_00594000();
extern "C" void ext_00594630();
extern "C" void ext_00664840();
extern "C" void ext_006A5F50();
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FF0;

// [0x00419CD0] sub_00419CD0 (279 bytes)
extern "C" void ext_00419A90();
extern "C" void ext_00419B90();
extern "C" void ext_006A6304();
extern "C" int mem_00925540;
extern "C" int mem_0092464C;
extern "C" int mem_00924300;
extern "C" int mem_00925544;
extern "C" int mem_00924554;
extern "C" int mem_00925548;

// [0x00413480] sub_00413480 (282 bytes)
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;
extern "C" int mem_00924FF4;
extern "C" int mem_009242F4;

// [0x0041D980] sub_0041D980 (95 bytes)
extern "C" void ext_0066AD10();
extern "C" void ext_006A6C87();
extern "C" int mem_00ACC540;
extern "C" int mem_00ACC524;

// [0x0041CDA0] sub_0041CDA0 (60 bytes)
extern "C" void ext_0066AC90();
extern "C" int mem_00925354;
extern "C" int mem_00924FE4;

extern "C" void ext_00403560();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF4;

// [0x0041FF30] sub_0041FF30 (314 bytes)
// __thiscall (ret 0x8): SEH-framed (state -1/0) builds several std::string temporaries via
// MSVCP80 ctor/concat imports, calls sub_00403560 with the result, destroys the temporaries,
// and finally constructs a std::string copy at this+0x28 with vtable 0x92e2e0 at this+0.
extern "C" void ext_00403560();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FE0;

// [0x004174F0] sub_004174F0 (319 bytes)
extern "C" void ext_006629B0();
extern "C" void ext_006A5FDA();

// [0x00418870] sub_00418870 (67 bytes)
extern "C" void ext_004174F0();
extern "C" void ext_00417650();
extern "C" int mem_00925694;

// [0x0041D890] sub_0041D890 (161 bytes)
extern "C" void ext_004545D0();
extern "C" void ext_00455F10();
extern "C" void ext_00454BE0();
extern "C" void ext_00454560();
extern "C" void ext_006A63B2();
extern "C" int mem_0093A0C4;
extern "C" int mem_0093A0CC;
extern "C" int mem_0093A0D8;
extern "C" int mem_0093A0D4;
extern "C" int mem_0093A0E0;
extern "C" int mem_0093A0DC;

// [0x00414070] sub_00414070 (352 bytes)
extern "C" void ext_00401080();
extern "C" void ext_00454560();
extern "C" void ext_00454BE0();
extern "C" void ext_00455C80();
extern "C" void ext_00455F10();
extern "C" void ext_006A617E();
extern "C" void ext_006A6184();
extern "C" int mem_0093A0BC;
extern "C" int mem_0093A0B0;
extern "C" int mem_00925694;
extern "C" int mem_00924FA0;
extern "C" int mem_00924FA4;
extern "C" int mem_00924FA8;
extern "C" int mem_00924FAC;
extern "C" int mem_0093A0C4;
extern "C" int mem_0093A0CC;
extern "C" int mem_0093A0D8;
extern "C" int mem_0093A0D4;
extern "C" int mem_0093A0E0;
extern "C" int mem_0093A0DC;

// [0x00416E00] sub_00416E00 (364 bytes)
extern "C" void ext_00404F00();
extern "C" void ext_006A5F50();
extern "C" void ext_006A5FDA();
extern "C" int mem_00925694;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x0041D7B0] sub_0041D7B0 (127 bytes)
extern "C" void ext_0041D330();
extern "C" void ext_00503A00();
extern "C" void ext_006A7CA0();
extern "C" void ext_006A7D00();
extern "C" void ext_006A7D20();
extern "C" void ext_006A7D40();
extern "C" void ext_006A7D60();
extern "C" int mem_00925688;
extern "C" int mem_0092568C;

// [0x00417420] sub_00417420 (193 bytes)
extern "C" void ext_006639E0();
extern "C" void ext_006A5F50();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FC8;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x00417340] sub_00417340 (215 bytes)
extern "C" void ext_006639E0();
extern "C" void ext_006A5F50();
extern "C" int mem_00924300;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FF0;

// [0x004145C0] sub_004145C0 (501 bytes)
extern "C" int mem_0092C518;
extern "C" int mem_00924E38;

// [0x00418130] sub_00418130 (542 bytes)
extern "C" void ext_006629B0();
extern "C" void ext_00663580();
extern "C" int mem_00924FD4;
extern "C" int mem_0092449C;
extern "C" int mem_00924FE8;
extern "C" int mem_00924300;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FF0;

// [0x0041A5A0] sub_0041A5A0 (172 bytes)
extern "C" void ext_00414410();
extern "C" void ext_0041A530();
extern "C" void ext_0045E770();
extern "C" void ext_006A6DD2();
extern "C" int mem_00A2EDD4;
extern "C" int mem_00924FE4;

extern "C" void ext_0041A5A0();
extern "C" void ext_006A610C();
extern "C" void ext_006A6148();

// [0x0041A650] sub_0041A650 (172 bytes)
extern "C" void ext_00414410();
extern "C" void ext_0041A530();
extern "C" void ext_0045E770();
extern "C" void ext_006A6DD2();
extern "C" int mem_00A2EDD8;
extern "C" int mem_00924FE4;

extern "C" void ext_0041A650();
extern "C" void ext_006A61A8();
extern "C" void ext_006A61AE();

// [0x00417CD0] sub_00417CD0 (561 bytes)
extern "C" void ext_006A5DFA();
extern "C" void ext_006A5EFC();
extern "C" void ext_006A5F2C();
extern "C" void ext_006A5F38();
extern "C" void ext_006A5F6E();
extern "C" void ext_006A5FF2();
extern "C" int mem_00924FF4;
extern "C" int mem_009242F4;

// [0x00417750] sub_00417750 (573 bytes)
extern "C" void ext_00417340();
extern "C" void ext_00417420();
extern "C" void ext_00664ED0();
extern "C" void ext_006A5F56();
extern "C" void ext_006A5F5C();
extern "C" void ext_006A5F62();
extern "C" void ext_006A5F68();
extern "C" void ext_006A6232();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FD4;
extern "C" int mem_00924FF0;
extern "C" int mem_00924300;
extern "C" int mem_009242F4;
extern "C" int mem_00924FC4;
extern "C" int mem_00924FF4;

// [0x0041D090] sub_0041D090 (660 bytes)
extern "C" void ext_00419940();
extern "C" void ext_004199B0();
extern "C" void ext_00662B20();
extern "C" void ext_00665010();
extern "C" void ext_006A5F56();
extern "C" void ext_006A5F5C();
extern "C" void ext_006A5F62();
extern "C" void ext_006A5F68();
extern "C" void ext_006AD180();
extern "C" void ext_006B4440();
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_009242F4;
extern "C" int mem_00924FD4;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FF0;
extern "C" int mem_009242F0;
extern "C" int mem_00924494;

// [0x00417990] sub_00417990 (818 bytes)
extern "C" void ext_00417630();
extern "C" void ext_006A5C6E();
extern "C" void ext_006A5FC2();
extern "C" int mem_00924494;
extern "C" int mem_009242F0;
extern "C" int mem_00924FE8;

// [0x00415820] sub_00415820 (936 bytes)
extern "C" void ext_004155A0();
extern "C" void ext_006A6EC0();
extern "C" int mem_00924ED4;
extern "C" int mem_009242E0;
extern "C" int mem_00924ED8;
extern "C" int mem_009241BC;
extern "C" int mem_00925694;
extern "C" int mem_0092560C;
extern "C" int mem_00AC9CD4;
extern "C" int mem_00924EDC;
extern "C" int mem_00925610;
extern "C" int mem_00925614;
extern "C" int mem_00924EE0;
extern "C" int mem_00924EF0;

// [0x00415C70] sub_00415C70 (48 bytes)
extern "C" void ext_00415820();
extern "C" int mem_00925660;

// [0x0041CE40] sub_0041CE40 (100 bytes)
extern "C" void ext_006720E0();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x0041D410] sub_0041D410 (505 bytes)
extern "C" int mem_00B599BC;
extern "C" int mem_00991074;
extern "C" int mem_00991070;
extern "C" int mem_00924300;
extern "C" int mem_009242F4;
extern "C" int mem_00991078;
extern "C" int mem_00991080;
extern "C" void ext_00401CC0();
extern "C" void ext_0041CE20();
extern "C" void ext_0041CE40();
extern "C" void ext_0041CF00();
extern "C" void ext_0041CF50();
extern "C" void ext_006720A0();
extern "C" void ext_006720C0();
extern "C" void ext_006AD180();
extern "C" void ext_006AD970();
extern "C" void ext_006B4440();

// [0x0041C9F0] sub_0041C9F0 (114 bytes)
extern "C" void ext_006A9510();
extern "C" void ext_006A9590();
extern "C" void ext_006A95E0();
extern "C" void ext_006AC1D0();
extern "C" void ext_006AC230();

// [0x0041DBC0] sub_0041DBC0 (297 bytes)
extern "C" void ext_0041C9F0();
extern "C" void ext_0041D7B0();
extern "C" void ext_00448280();
extern "C" void ext_006A5C62();
extern "C" void ext_006A617E();
extern "C" void ext_006A63B8();
extern "C" void ext_006A7BF0();
extern "C" int mem_0093A0BC;
extern "C" int mem_0093A0B0;
extern "C" int mem_00877664;
extern "C" int mem_0092DF48;
extern "C" int mem_0092DF38;

extern "C" int __cdecl ext_00414950(int a1, int a2, int a3, int a4, int a5, int a6);

// [0x00419EF0] sub_00419EF0 (36 bytes)
extern "C" int __cdecl ext_00414D90(int, int, int, int, int);

// [0x00410DD0] sub_00410DD0 (997 bytes)
extern "C" void ext_00419EF0();
extern "C" void ext_00596660();
extern "C" void ext_0059D740();
extern "C" void ext_006A6DE0();
extern "C" void ext_006A6E92();
extern "C" int mem_00993828;
extern "C" int mem_0092BD70;
extern "C" int mem_00925134;
extern "C" int mem_00993CA0;

// [0x00419F20] sub_00419F20 (41 bytes)
extern "C" void ext_004147C0();

// [0x00413710] sub_00413710 (49 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_00413230();
extern "C" void ext_00412CE0();

// [0x004111C0] sub_004111C0 (191 bytes)
extern "C" void ext_00410D40();
extern "C" void ext_00412CC0();
extern "C" void ext_00412E60();
extern "C" void ext_00413710();
extern "C" void ext_0043BB40();
extern "C" void ext_0043DC90();
extern "C" void ext_006A5C62();
extern "C" int mem_00925688;
extern "C" int mem_0092568C;
extern "C" int mem_008A7A5B;

// [0x004151D0] sub_004151D0 (126 bytes)
extern "C" int mem_00872E38;
extern "C" void ext_00414E60();
extern "C" void ext_005DF840();
extern "C" void ext_006A5C5C();

// [0x0041ACE0] sub_0041ACE0 (126 bytes)
extern "C" int mem_00872E38;
extern "C" void ext_0041A200();
extern "C" void ext_005DF840();
extern "C" void ext_006A5C5C();

// [0x0041B140] sub_0041B140 (180 bytes)
extern "C" void ext_0041ACE0();
extern "C" void ext_0041AFF0();
extern "C" void ext_006A5C5C();

// [0x0041CB80] sub_0041CB80 (72 bytes)
extern "C" void ext_006AD180();
extern "C" void ext_006616C0();
extern "C" void ext_006A6E9E();
extern "C" void ext_00465B30();
extern "C" void ext_00469080();
extern "C" void ext_00469020();
extern "C" int mem_00A2EFEC;
extern "C" int mem_00A2E2D8;

// [0x00415BD0] sub_00415BD0 (120 bytes)
extern "C" int mem_00875C24;
extern "C" int mem_0092C744;
extern "C" int mem_00924ED4;
extern "C" int mem_009241C0;
extern "C" void ext_00458DF0();
extern "C" void ext_004157D0();

// [0x00413DF0] sub_00413DF0 (404 bytes)
extern "C" void ext_004545D0();
extern "C" void ext_006A5C6E();
extern "C" void ext_006A5C62();
extern "C" void ext_00415BD0();
extern "C" void ext_00413850();
extern "C" void ext_00413AF0();
extern "C" void ext_006A5FFE();
extern "C" int mem_0093A0C4;
extern "C" int mem_0092407C;

// [0x00415250] sub_00415250 (126 bytes)
extern "C" int mem_00875928;
extern "C" void ext_00414E00();
extern "C" void ext_005AEC70();
extern "C" void ext_006A5C5C();

// [0x0041C9A0] sub_0041C9A0 (65 bytes)
extern "C" void ext_0041C7C0();
extern "C" void ext_004B69A0();

extern "C" void ext_0041CB40();
extern "C" void ext_006A89B0();
extern "C" void ext_006ACFB0();

// [0x0041C7C0] sub_0041C7C0 (89 bytes)
extern "C" void ext_0067F5B0();
extern "C" int mem_00925134;

// [0x0041E540] sub_0041E540 (90 bytes)
extern "C" void ext_0041E4C0();
extern "C" void ext_006A6C87();
extern "C" int mem_00ACC568;

extern "C" void ext_0041CB40();
extern "C" void ext_0041D040();
extern "C" void ext_00465B30();
extern "C" void ext_00468660();
extern "C" void ext_00469080();
extern "C" void ext_006A89B0();

// [0x0041A8B0] sub_0041A8B0 (100 bytes)
extern "C" int mem_00925134;
extern "C" void ext_0041A700();

// [0x0041A920] sub_0041A920 (106 bytes)
extern "C" void ext_0059A140();

// [0x0041B300] sub_0041B300 (174 bytes)
extern "C" void ext_004653B0();
extern "C" void ext_006690D0();
extern "C" void ext_00669180();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

extern "C" void ext_00458C00();

extern "C" void ext_0040ECB0();
extern "C" void ext_0041CDA0();
extern "C" int mem_0087ACB7;
extern "C" int mem_00924FF4;
extern "C" int mem_0092DF84;
extern "C" int mem_00B5962C;

// [0x00412690] sub_00412690 (131 bytes)
extern "C" void ext_004115D0();
extern "C" void ext_00596300();
extern "C" int mem_00925134;

// [0x0041E0D0] sub_0041E0D0 (131 bytes)
extern "C" void ext_00475710();
extern "C" void ext_00503B20();
extern "C" int mem_00925134;

// [0x0041A700] sub_0041A700 (134 bytes)
extern "C" void ext_0041A260();
extern "C" int mem_00925134;

// [0x0041AB80] sub_0041AB80 (349 bytes)
extern "C" void ext_0041A700();
extern "C" void ext_0041A790();
extern "C" void ext_006A6322();

// [0x0041A990] sub_0041A990 (483 bytes)
extern "C" void ext_0041A700();
extern "C" void ext_006A610C();
extern "C" void ext_006A6322();
extern "C" int mem_00925134;

// [0x0041DAD0] sub_0041DAD0 (137 bytes)
extern "C" void ext_0041D410();

// [0x004115D0] sub_004115D0 (141 bytes)
extern "C" void ext_00411280();
extern "C" int mem_00925134;

// [0x0041DFC0] sub_0041DFC0 (168 bytes)
extern "C" void ext_004115D0();
extern "C" void ext_00477A30();
extern "C" int mem_00925134;

// [0x0041E160] sub_0041E160 (161 bytes)
extern "C" void ext_004142E0();
extern "C" void ext_0041D980();
extern "C" void ext_0041DFC0();
extern "C" void ext_00664C30();
extern "C" void ext_006A6DD2();

// [0x0041AE00] sub_0041AE00 (217 bytes)
extern "C" void ext_004115D0();
extern "C" void ext_00477A30();
extern "C" int mem_00925134;

// [0x00413750] sub_00413750 (146 bytes)
extern "C" void ext_00412CE0();
extern "C" void ext_00413230();
extern "C" void ext_0041A920();
extern "C" void ext_0059A140();
extern "C" int mem_00925134;

extern "C" int mem_00924084;
extern "C" void ext_0041AE00();

// [0x004118A0] sub_004118A0 (473 bytes)
extern "C" void ext_00410D40();
extern "C" void ext_00413350();
extern "C" void ext_0043DC90();
extern "C" void ext_0043F520();
extern "C" void ext_0059A140();
extern "C" void ext_006A5C5C();
extern "C" int mem_0087BA98;
extern "C" int mem_00925134;
extern "C" int mem_00925688;
extern "C" int mem_0092568C;

extern "C" void ext_00410D40();
extern "C" void ext_00413750();
extern "C" void ext_0043BB40();
extern "C" void ext_0043DC90();
extern "C" void ext_0043F520();
extern "C" void ext_0059A140();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A5C62();
extern "C" int mem_00925134;
extern "C" int mem_00925688;
extern "C" int mem_0092568C;

// [0x0041DF10] sub_0041DF10 (161 bytes)
extern "C" void ext_00406510();
extern "C" void ext_0040ECB0();
extern "C" int mem_00925134;

extern "C" void ext_00414530();
extern "C" void ext_006A5FF2();
extern "C" void ext_006A6100();
extern "C" void ext_006A6106();
extern "C" void ext_006A610C();

// [0x004114D0] sub_004114D0 (183 bytes)
extern "C" void ext_00410D40();
extern "C" void ext_004135C0();
extern "C" void ext_00413710();
extern "C" void ext_0043BB40();
extern "C" void ext_006A5C62();

// [0x00418BE0] sub_00418BE0 (240 bytes)
extern "C" void ext_00418960();
extern "C" void ext_00418A60();
extern "C" void ext_006A5F50();

// [0x00418960] sub_00418960 (244 bytes)
extern "C" void ext_00558220();

// [0x00418CE0] sub_00418CE0 (254 bytes)
extern "C" void ext_0040AB60();
extern "C" void ext_0040ABC0();
extern "C" void ext_0040D9C0();
extern "C" void ext_0040D9E0();
extern "C" void ext_004174F0();
extern "C" void ext_00418BE0();
extern "C" void ext_006A5FA4();
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x004135C0] sub_004135C0 (276 bytes)
extern "C" void ext_00406510();
extern "C" void ext_0040ECB0();
extern "C" void ext_004133F0();
extern "C" int mem_00924494;
extern "C" int mem_00925134;
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x00418A60] sub_00418A60 (378 bytes)
extern "C" void ext_005584C0();
extern "C" void ext_006A6238();

// [0x0041A260] sub_0041A260 (451 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_0041A100();
extern "C" void ext_0041A160();
extern "C" void ext_00576240();
extern "C" void ext_00577AE0();
extern "C" void ext_0065D540();
extern "C" void ext_006A5C5C();

// [0x00411280] sub_00411280 (585 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_004148F0();
extern "C" void ext_004788D0();
extern "C" void ext_00519D50();
extern "C" void ext_00599C10();
extern "C" void ext_005AD1C0();
extern "C" void ext_0069B640();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();

// [0x00414EF0] sub_00414EF0 (698 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_00410D10();
extern "C" void ext_00414880();
extern "C" void ext_004148B0();
extern "C" void ext_004148F0();
extern "C" void ext_00414DC0();
extern "C" void ext_00414EC0();
extern "C" void ext_004788D0();
extern "C" void ext_00519D50();
extern "C" void ext_00599C10();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925134;

extern "C" void ext_004145C0();
extern "C" void ext_0056B670();
extern "C" void ext_0066A180();
extern "C" void ext_006A6190();
extern "C" void ext_006A61A2();
extern "C" int mem_009240A0;
extern "C" int mem_00925624;
extern "C" int mem_009240AC;
extern "C" int mem_0092408C;
extern "C" int mem_0092C4A0;
extern "C" int mem_00924E3C;
extern "C" int mem_009240A4;

extern "C" void ext_00412690();
extern "C" void ext_00419FC0();
extern "C" void ext_0047CB30();
extern "C" void ext_006A6172();
extern "C" int mem_00925134;
extern "C" int mem_0092BD70;
extern "C" int mem_0092C180;

// [0x0041A100] sub_0041A100 (84 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925130;

// [0x0041D9E0] sub_0041D9E0 (99 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925130;
extern "C" int mem_009CDF94;
extern "C" int mem_00928EC0;

// [0x00414530] sub_00414530 (118 bytes)
extern "C" void ext_0066A180();
extern "C" void ext_006A5FFE();
extern "C" int mem_00924084;

extern "C" void __fastcall fn_0041D830(void* self, int edx_unused, int a1) {
    unsigned char* p = (unsigned char*)self;
    *(int*)(p + 0x30) = a1;
    TailTarget* next = *(TailTarget**)(p + 0xc);
    TailFn f;
    *(void**)&f = (void*)ext_006A7CA0;
    (next->*f)(a1);
}

// [0x0041D850] sub_0041D850 (15 bytes)
extern "C" void __fastcall fn_0041D850(void* self, int edx_unused, int a1) {
    *(int*)((char*)self + 0x34) = a1;
    ext_0041D7B0();
}

// [0x0041D860] sub_0041D860 (15 bytes)
extern "C" void __fastcall fn_0041D860(void* self, int edx_unused, int a1) {
    *(int*)((char*)self + 0x38) = a1;
    ext_0041D7B0();
}

// [0x0041D870] sub_0041D870 (15 bytes)
extern "C" void __fastcall fn_0041D870(void* self, int edx_unused, int a1) {
    *(int*)((char*)self + 0x3C) = a1;
    ext_0041D7B0();
}

// [0x0041D880] sub_0041D880 (15 bytes)
extern "C" void __fastcall fn_0041D880(void* self, int edx_unused, int a1) {
    *(int*)((char*)self + 0x40) = a1;
    ext_0041D7B0();
}

// [0x004153E0] sub_004153E0 (18 bytes)
extern "C" void* __fastcall fn_004153E0(void* self) {
    ext_006A5C6E();
    *(unsigned int*)self = 0x0092C5ACu;
    return self;
}

extern "C" void* __fastcall fn_0041CE20(void* self, int edx_unused, float a1) {
    typedef void (__thiscall *Fn)(void*, float);
    Fn f = (Fn)ext_00672080;
    f(self, a1);
    return self;
}

extern "C" void* __fastcall fn_004151B0(void* self, int edx_unused, int a1) {
    typedef void (__fastcall *Callee)(void*, int, int);
    ((Callee)ext_00401C60)(self, edx_unused, a1);
    *(int*)self = 0x92c4c4;
    return self;
}

extern "C" void __fastcall fn_004135A0(void* self, int edx_unused, int a1) {
    typedef void (__thiscall *MfcFn)(void*, int);
    MfcFn f = (MfcFn)mem_009244D4;
    f((char*)self + 0x18, a1);
    ((void (__thiscall *)(void*))ext_004133F0)(self);
}

extern "C" void __fastcall fn_0041CA90(void* self, int edx_unused, void* a1, void* a2) {
    typedef void* (__fastcall *CalleeFn)(void*);
    typedef void (__thiscall *VFn)(void*, void*, void*);
    void* r = ((CalleeFn)ext_006AD180)(a1);
    void* p = *(void**)((char*)self + 4);
    void** vt = *(void***)p;
    ((VFn)vt[2])(p, r, a2);
}

// [0x0041DCF0] sub_0041DCF0 (34 bytes)
extern "C" void __fastcall fn_0041DCF0(void* self) {
    unsigned char* p = (unsigned char*)self;
    unsigned int zero = 0;
    *(unsigned int*)(p + 0x30) = 0x8f8f8f;
    *(unsigned int*)(p + 0x34) = 0xafafaf;
    *(unsigned int*)(p + 0x38) = zero;
    *(unsigned int*)(p + 0x3c) = 0x6f6f6f;
    *(unsigned int*)(p + 0x40) = zero;
    ext_0041D7B0();
}
extern "C" void __fastcall fn_00419960(void* self) {
    int* s = (int*)self;
    if (s[1] != 0) {
        int r = ((int (__cdecl*)())mem_00924300)();
        ((int (__stdcall*)(int, int, int, int))mem_00925694)(s[1], 0x466, 1, r);
    }
}
extern "C" void __fastcall fn_00419DF0(void* self, int edx_unused, int a1) {
    typedef int (__fastcall *FnOrd876)(int);
    typedef int (__stdcall *FnSendMessageA)(int, unsigned int, unsigned int, int);
    int v = ((FnOrd876)mem_00924300)(a1);
    int hwnd = *(int*)((char*)self + 0x20);
    ((FnSendMessageA)mem_00925694)(hwnd, 0x466, 1, v);
}

extern "C" void __fastcall fn_00416AF0(void* self) {
    typedef int (__stdcall *FnSendMessageA)(int, unsigned int, unsigned int, int);
    unsigned char* p = (unsigned char*)self;
    int r = ((FnSendMessageA)mem_00925694)(*(int*)(p + 0x150), 0x147, 0, 0);
    unsigned char* q = *(unsigned char**)(p + 0x184);
    *(int*)(q + 0x180) = r;
}

extern "C" Pair8* __cdecl fn_004148F0(Pair8* first, Pair8* last, Pair8* dest) {
    while (first != last) {
        if (dest) {
            dest->a = first->a;
            dest->b = first->b;
        }
        ++first;
        ++dest;
    }
    return dest;
}

extern "C" void __fastcall fn_00416AC0(void* self) {
    typedef int (__stdcall *FnSendMessageA)(int, unsigned int, unsigned int, int);
    unsigned char* p = (unsigned char*)self;
    int r = ((FnSendMessageA)mem_00925694)(*(int*)(p + 0xa8), 0xF0, 0, 0);
    unsigned char* q = *(unsigned char**)(p + 0x184);
    *(unsigned char*)(q + 0x178) = (r == 1) ? 1 : 0;
}

extern "C" void __fastcall fn_00416F70(void* self) {
    unsigned char* p = (unsigned char*)self;
    typedef int (__stdcall *SendMessageFn)(void*, unsigned int, unsigned int, long);
    int r = ((SendMessageFn)mem_00925694)(*(void**)(p + 0x154), 0xf0, 0, 0);
    unsigned char* edx = *(unsigned char**)(p + 0x88);
    edx[0x165] = (unsigned char)(r == 1);
    typedef void (__fastcall *TailFn)(void*);
    ((TailFn)ext_00416E00)(self);
}
extern "C" void* __cdecl fn_00414DC0(void* a1, void* first, void* a3, void* last, void* dest) {
    Pair8_00414DC0* f = (Pair8_00414DC0*)first;
    Pair8_00414DC0* l = (Pair8_00414DC0*)last;
    Pair8_00414DC0* d = (Pair8_00414DC0*)dest;
    Pair8_00414DC0* end = d + (l - f);
    while (f != l) {
        *d++ = *f++;
    }
    return end;
}

extern "C" void __cdecl fn_004148B0(unsigned int* c, int n) {
    void (*invalid)() = (void (*)())mem_00925134;
    if (c[0] == 0) {
        invalid();
    }
    unsigned int* r = (unsigned int*)c[0];
    unsigned int step = (unsigned int)n << 3;
    unsigned int e = c[1] + step;
    if (e > r[2] || e < r[1]) {
        invalid();
    }
    c[1] += step;
}

extern "C" void __fastcall fn_004102D0(void* self, int edx_unused, int a1) {
    unsigned char* p = (unsigned char*)self;
    void* field = p + 0x54;
    *(int*)(p + 0x5c) = a1;
    ((void (__thiscall*)(void*))ext_006A5FF2)(field);
    void* brush = ((void* (__stdcall*)(int))mem_0092407C)(a1);
    ((void (__thiscall*)(void*, void*))ext_006A5FFE)(field, brush);
    int hwnd = *(int*)(p + 0x20);
    ((int (__stdcall*)(int, int, int, int))mem_00925668)(hwnd, 0, 0, 0x105);
}

// [0x0041A0A0] sub_0041A0A0 (82 bytes)
extern "C" void __fastcall fn_0041A0A0(void* self, int edx_unused, void* a1) {
    char* node = (char*)a1;
    char* eax = *(char**)node;
    char* esi = *(char**)(eax + 8);
    *(char**)node = esi;
    esi = *(char**)(eax + 8);
    if (*(unsigned char*)(esi + 0x15) == 0) {
        *(char**)(esi + 4) = node;
    }
    esi = *(char**)(node + 4);
    *(char**)(eax + 4) = esi;
    char* ecx = *(char**)((char*)self + 4);
    if (node == *(char**)(ecx + 4)) {
        *(char**)(ecx + 4) = eax;
        *(char**)(eax + 8) = node;
        *(char**)(node + 4) = eax;
        return;
    }
    ecx = *(char**)(node + 4);
    if (node == *(char**)(ecx + 8)) {
        *(char**)(ecx + 8) = eax;
        *(char**)(eax + 8) = node;
        *(char**)(node + 4) = eax;
        return;
    }
    *(char**)ecx = eax;
    *(char**)(eax + 8) = node;
    *(char**)(node + 4) = eax;
}

extern "C" void __fastcall fn_00415300(void* self) {
    int* p = (int*)self;
    ((void (__fastcall *)(void*))ext_004152D0)(self);
    if (p[5] == 1) {
        ((void (__cdecl *)(int))ext_006A6118)(p[3]);
    } else if (p[5] == 2) {
        ((void (__stdcall *)(int))mem_009241EC)(p[4]);
        ((void (__stdcall *)(int))mem_009241E8)(p[4]);
    }
    if (p[6] == 1) {
        ((void (__cdecl *)(int))ext_006A6118)(p[2]);
    }
    int zero = 0;
    int (__stdcall *delobj)(int) = (int (__stdcall *)(int))mem_00924090;
    if (p[12] != zero) {
        delobj(p[12]);
    }
    if (p[1] != zero) {
        delobj(p[1]);
    }
    p[6] = zero;
    p[5] = zero;
    p[4] = zero;
    p[3] = zero;
    p[2] = zero;
    p[0] = zero;
    p[8] = zero;
    p[7] = zero;
    p[11] = zero;
    p[10] = zero;
    p[9] = zero;
    p[1] = zero;
    p[12] = zero;
}

extern "C" void __fastcall fn_00410540(void* self, int edx_unused, void* a1, void* a2) {
    float f = *(float*)((char*)((void*(*)())ext_00594000)() + 0x234);
    void* sub = (char*)a2 + 4;
    typedef float (__thiscall *GetValFn)(void*);
    double d = ((GetValFn)(*(void***)sub)[0xe0 / 4])(sub) * f;
    float fl = (float)((double (*)(double))ext_006A6E92)((float)(d + *(double*)&mem_00993828));
    int rounded = (int)fl;
    void* obj1 = ((void* (__fastcall*)(void*))ext_00468660)(a1);
    typedef void* (__thiscall *FuncE4)(void*, void*, int, int, int, int, int);
    void* res1 = ((FuncE4)(*(void***)obj1)[0xe4 / 4])(obj1, a2, 0, 0, 0, 0, 0);
    typedef void (__thiscall *Func138)(void*, int);
    ((Func138)(*(void***)res1)[0x138 / 4])(res1, 0);
    void* obj2 = ((void* (__fastcall*)(void*))ext_00468660)(a1);
    ((FuncE4)(*(void***)obj2)[0xe4 / 4])(obj2, a2, 0, rounded, 0, 0, 0);
}

extern "C" void __fastcall fn_00415C70(void* self, int edx_unused, int a1) {
    char* p = (char*)self;
    if (a1 != *(int*)(p + 0x20)) {
        return;
    }
    if (((char (__stdcall*)(int))ext_00415820)(1) == 0) {
        return;
    }
    (*(int (__stdcall**)(int, int))&mem_00925660)(*(int*)(p + 0x1c), *(int*)(p + 0x20));
    *(int*)(p + 0x20) = 0;
}

// [0x00414D90] sub_00414D90 (35 bytes)
extern "C" int __cdecl fn_00414D90(int a1, int a2, int a3, int a4, int a5) {
    return ext_00414950(a1, a2, a3, a3, a4, a5);
}
extern "C" int __fastcall fn_00419EF0(void* self, int edx_unused, int a1, int a2, int a3, int a4, int a5) {
    return ext_00414D90(a1, a2, a3, a4, a5);
}

extern "C" bool __fastcall fn_00413710(void* self, int edx_unused, void* a1) {
    if (!a1) {
        return false;
    }
    ((void (__thiscall*)(void*, void*))ext_0041A920)((char*)self + 4, &a1);
    ((void (__thiscall*)(void*))ext_00413230)(self);
    ((void (__thiscall*)(void*))ext_00412CE0)(self);
    return true;
}

extern "C" bool __fastcall fn_0041C9A0(void* self, int edx_unused, int a1, int a2) {
    void* m4 = *(void**)((char*)self + 4);
    ((void (__thiscall*)(void*, int, int))ext_004B69A0)(m4, a1 + 1, 0);
    if (*((int* (__thiscall*)(void*, int))ext_0041C7C0)(*(void**)((char*)self + 4), a1) != 0) {
        return false;
    }
    *((int* (__thiscall*)(void*, int))ext_0041C7C0)(*(void**)((char*)self + 4), a1) = a2;
    return true;
}

// [0x0041D040] sub_0041D040 (65 bytes)
extern "C" void* __fastcall fn_0041D040(void* self, int edx_unused, void* a1) {
    if (!a1) {
        return 0;
    }
    for (int i = ((int (__thiscall*)(void*))ext_006ACFB0)(a1) - 1; i >= 0; --i) {
        void* item = ((void* (__thiscall*)(void*, int))ext_006A89B0)(*(void**)((char*)self + 0xC), i);
        void* res = ((void* (__thiscall*)(void*, void*))ext_0041CB40)(self, item);
        if (res) {
            return res;
        }
    }
    return 0;
}
