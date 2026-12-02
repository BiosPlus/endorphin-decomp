// Decompiled translation unit: src/leaf/decompiled_690000.cpp

#include <math.h>

extern "C" void ext_0041A8B0();
extern "C" void ext_004276B0();
extern "C" void ext_006999F0();
extern "C" void ext_0069A9D0();
extern "C" void __fastcall ext_00680800(void* self);
extern "C" void ext_006989B0();
extern "C" void ext_0069B0C0();
extern "C" void ext_0069B100();
extern "C" void ext_00693D40();
extern "C" int __cdecl ext_007BFDF0(void*);
extern "C" int __cdecl ext_007BFF40(void*, int);
extern "C" void ext_00435D00();
extern "C" int mem_00924FA0;

extern "C" int mem_00924FA0;
extern "C" void ext_00403560();
extern "C" void ext_00697DD0();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924EAC;
extern "C" int mem_00924FFC;
extern "C" int mem_00924FE4;
extern "C" int mem_00925058;
extern "C" int mem_0092500C;

extern "C" void ext_00697DD0();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924EAC;
extern "C" int mem_00924FFC;
extern "C" int mem_00924FE4;
extern "C" int mem_00925058;
extern "C" int mem_0092500C;
extern "C" void ext_00412690();
extern "C" void ext_0048FB60();
extern "C" void ext_004ECA40();
extern "C" void ext_0067F910();
extern "C" void ext_0069B680();
extern "C" void ext_0069C4A0();
extern "C" void ext_006A2B20();
extern "C" void ext_0069BD80();
extern "C" int mem_00925134;
extern "C" int mem_00A1A86C;

extern "C" void ext_0048FB60();
extern "C" void ext_004ECA40();
extern "C" void ext_0067F910();
extern "C" void ext_0069B680();
extern "C" void ext_0069C4A0();
extern "C" void ext_006A2B20();
extern "C" void ext_0069BD80();
extern "C" int mem_00925134;
extern "C" int mem_00A1A86C;

// [0x00695420] sub_00695420 (20 bytes)
extern "C" void ext_006953F0();
extern "C" void ext_00695390();

// [0x006936A0] sub_006936A0 (21 bytes)
extern "C" void ext_0067BA20();

// [0x00698A90] sub_00698A90 (22 bytes)
extern "C" void ext_006989E0();

// [0x0069B560] sub_0069B560 (25 bytes)
extern "C" void ext_00401C60();

// [0x006955D0] sub_006955D0 (35 bytes)
extern "C" int mem_00B5C790;
extern "C" int mem_00B5BDB8;
extern "C" void ext_00695440();

// [0x006997E0] sub_006997E0 (38 bytes)
extern "C" void ext_006A6E9E();

// [0x00697650] sub_00697650 (49 bytes)
extern "C" int mem_0092F678;

// [0x00698B50] sub_00698B50 (49 bytes)
extern "C" void ext_00698AB0();

// [0x0069B640] sub_0069B640 (51 bytes)
extern "C" void ext_00596300();

// [0x00698200] sub_00698200 (54 bytes)
extern "C" int mem_00924FDC;

// [0x006968D0] sub_006968D0 (58 bytes)
// Reads chars from the stream at a1 (via get) until '\n' or 0xFF is seen; returns true on that,
// false if the stream is in a fail state. Stack argument (ret 0); ecx is not used as input.
extern "C" int mem_009250BC;
extern "C" int mem_009250C0;

// [0x00699360] sub_00699360 (60 bytes)
extern "C" int mem_00925134;

// [0x006999B0] sub_006999B0 (60 bytes)
extern "C" void ext_006A6C87();
extern "C" int mem_00B5C9A4;
extern "C" int mem_00B599BC;
extern "C" int mem_00B5C99C;
extern "C" int mem_00B5C9A0;

// [0x00692B50] sub_00692B50 (79 bytes)
extern "C" void ext_00661980();

// [0x006981A0] sub_006981A0 (83 bytes)
// Copy-constructor for a two-std::string struct (strings at +0x0 and +0x1c, copied from a1):
// installs an SEH frame (handler 0x872c79), copy-constructs both members via the imported
// MSVCP80 basic_string copy ctor, restores the previous SEH frame and returns this.
extern "C" int mem_00924FE0;

// [0x00699950] sub_00699950 (54 bytes)
extern "C" void ext_0041CF50();
extern "C" int mem_00925134;

// [0x00696B70] sub_00696B70 (86 bytes)
extern "C" int mem_009250E4;
extern "C" int mem_009250E8;
extern "C" int mem_009250EC;

// [0x00695CE0] sub_00695CE0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B5C7A0;
extern "C" int mem_00B5C79C;

// [0x00695E00] sub_00695E00 (30 bytes)
extern "C" void ext_00695CE0();

// [0x00695E20] sub_00695E20 (31 bytes)
extern "C" void ext_00695E00();

// [0x00696BD0] sub_00696BD0 (88 bytes)
extern "C" int mem_009250E4;
extern "C" int mem_00924EA8;
extern "C" int mem_00924EC0;

// [0x006996C0] sub_006996C0 (88 bytes)
// Reads its single stack argument (ret 0). Returns 0 if arg or arg->[0x48] is null. Otherwise
// __RTDynamicCast(arg->[0x4C], 0, 0xAA1808, 0xA31114, 0); if non-null, calls vtable slot 0x60
// of arg->[0x4C] with (esi=&arg->[0x48]), 0xAA3D80, 0xA2E2F8, 0 and passes the result to
// __RTDynamicCast again (ret 0), returning its result.
extern "C" void ext_006A6E9E();

// [0x006992E0] sub_006992E0 (89 bytes)
extern "C" void ext_006991F0();

// [0x0069C1C0] sub_0069C1C0 (90 bytes)
// Constructor-style: SEH prologue (scope table 0x008B6814), two std::string member
// default-constructions via the imported basic_string ctor, zeroes the fields in between.
extern "C" int mem_00924FE8;

// [0x006998D0] sub_006998D0 (82 bytes)
extern "C" void ext_00699870();
extern "C" int mem_00924FE0;

// [0x00696910] sub_00696910 (100 bytes)
extern "C" int mem_009250BC;
extern "C" int mem_009250C0;
extern "C" int mem_009250E8;
extern "C" void ext_006968D0();

// [0x00693CC0] sub_00693CC0 (115 bytes)
extern "C" void ext_006A7250();

// [0x00692D90] sub_00692D90 (60 bytes)
extern "C" void ext_00490960();
extern "C" int mem_00925134;

// [0x00697840] sub_00697840 (125 bytes)
// Stack-argument thiscall (ret 0xc): a1 = struct ref (std::string at +4, ints at +0x50/+0x54/+0x58),
// a2 = index into a const char* table, a3 = const std::string&.
// this+0xc = std::string assigned from table[a2]; replace the 2-char marker found in it.
extern "C" int mem_00AA3D0C;
extern "C" int mem_0098F6C0;
extern "C" int mem_009548E8;
extern "C" int mem_00924FD4;
extern "C" int mem_00925014;
extern "C" int mem_00925020;

// [0x00693C30] sub_00693C30 (130 bytes)
extern "C" int mem_0092C510;

// [0x006947B0] sub_006947B0 (135 bytes)
extern "C" int __cdecl ext_0056B670(double, double, double);
extern "C" double mem_00957788;

// [0x00699A50] sub_00699A50 (141 bytes)
extern "C" int mem_00924FDC;

// [0x00692BA0] sub_00692BA0 (147 bytes)
extern "C" void ext_0048A120();
extern "C" void ext_0065C660();
extern "C" void ext_0065F440();
extern "C" void ext_006A5C5C();

#include <math.h>

// [0x00693F40] sub_00693F40 (148 bytes)
extern "C" void ext_00693C30();

// [0x00697690] sub_00697690 (154 bytes)
extern "C" int mem_00925134;

// [0x00698240] sub_00698240 (142 bytes)
extern "C" void ext_00664A80();
extern "C" int mem_00925134;
extern "C" int mem_00924FF0;

// [0x00699AE0] sub_00699AE0 (157 bytes)
extern "C" int mem_00924FDC;

// [0x00699E30] sub_00699E30 (89 bytes)
extern "C" void ext_00699AE0();

// [0x0069A090] sub_0069A090 (85 bytes)
extern "C" void ext_00699BD0();

// [0x0069A130] sub_0069A130 (43 bytes)
extern "C" void ext_00699E30();

// [0x0069A160] sub_0069A160 (89 bytes)
extern "C" void ext_00672C20();
extern "C" void ext_0069A090();
extern "C" int mem_00925134;


// [0x0069A260] sub_0069A260 (59 bytes)
extern "C" void ext_0069A160();
extern "C" int mem_00925134;

extern "C" int mem_00B5BDB4;

// [0x006953F0] sub_006953F0 (34 bytes)
extern "C" void ext_006952F0();
extern "C" int mem_00925310;
extern "C" int mem_00925314;

// [0x0069A7B0] sub_0069A7B0 (104 bytes)
extern "C" void ext_0067FA00();

// [0x00695390] sub_00695390 (92 bytes)
extern "C" void ext_00695240();

// [0x006920D0] sub_006920D0 (176 bytes)
extern "C" void ext_00692010();
extern "C" void ext_00692070();

struct Pair006920D0 {
    int* first;
    int* second;
    Pair006920D0() {}
    Pair006920D0(int* f, int* s) : first(f), second(s) {}
};

extern "C" void ext_00692000();
extern "C" void ext_00691FC0();
extern "C" int mem_00B5AE98;
extern "C" int mem_00B5BCA8;

// [0x0069B920] sub_0069B920 (192 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_00672D10();

// [0x00697290] sub_00697290 (172 bytes)
extern "C" void ext_004F04A0();
extern "C" void ext_006775F0();
extern "C" void ext_00678100();

// [0x00694720] sub_00694720 (131 bytes)
extern "C" void ext_00487A30();

// [0x006940C0] sub_006940C0 (212 bytes)
extern "C" void ext_00693CC0();
extern "C" void ext_006A7250();
extern "C" void ext_006A7256();
extern "C" float mem_0098F374;

// [0x0069A830] sub_0069A830 (212 bytes)
extern "C" void ext_0048B4C0();

// [0x00696A90] sub_00696A90 (215 bytes)
extern "C" int mem_00924FE8;
extern "C" int mem_00924FB0;
extern "C" int mem_009250EC;
extern "C" int mem_009250C0;
extern "C" int mem_00924FF4;

// [0x00699D50] sub_00699D50 (216 bytes)
// try { for (n = count; n; --n, dst += 0x2c) { if (dst) { ctor(dst, src); dst->i = src->i; dst->j = src->j;
//       fetch src->obj virtual value into dst->k; dst->obj = src->obj; } } }
// catch (...) { destroy [begin, dst) strings; throw; }
// Naked: MSVC /EHsc treats extern "C" callees as nothrow, which drops the try block,
// so the SEH frame is written out by hand (same pattern as fn_006887E0).
extern "C" int mem_00924FE0;
extern "C" void ext_00672590();
extern "C" void ext_006A6DD2();

// [0x00699C70] sub_00699C70 (218 bytes)
// try { for (src = begin; src != end; ++src, ++dst) { ctor(dst, src); dst->i = src->i; dst->j = src->j;
//       fetch src->obj virtual value into dst->k; dst->obj = src->obj; } } return dst_end;
// catch (...) { destroy [dst_begin, dst) strings; throw; }
// Naked: same SEH frame pattern as fn_00699D50 (MSVC /EHsc drops try for extern "C" callees).
extern "C" int mem_00924FE0;
extern "C" void ext_00672590();
extern "C" void ext_006A6DD2();

// [0x0069A1C0] sub_0069A1C0 (41 bytes)
extern "C" void ext_00699C70();

// [0x0069A0F0] sub_0069A0F0 (55 bytes)
extern "C" void ext_00699D50();

// [0x00693FE0] sub_00693FE0 (222 bytes)
extern "C" void ext_006A7250();
extern "C" int mem_0098F398;

// [0x006946C0] sub_006946C0 (88 bytes)
extern "C" void ext_00693FE0();
extern "C" int mem_0093F7B0;

// [0x00699FA0] sub_00699FA0 (232 bytes)
extern "C" int mem_00925134;

// [0x00696980] sub_00696980 (267 bytes)
extern "C" int mem_0092500C;
extern "C" int mem_00924FF4;
extern "C" void ext_006968D0();

// [0x006999F0] sub_006999F0 (95 bytes)
extern "C" void ext_0066AD10();
extern "C" void ext_006A6C87();
extern "C" int mem_00B5C9C4;
extern "C" int mem_00B5C9A8;

// [0x00698960] sub_00698960 (76 bytes)
extern "C" void ext_006A3200();
extern "C" int mem_00925134;
extern "C" int mem_009250B0;

// [0x00696C30] sub_00696C30 (352 bytes)
extern "C" int mem_00924EA8; extern "C" int mem_00924FE8; extern "C" int mem_009250E4; extern "C" int mem_009250A8; extern "C" int mem_00925134; extern "C" int mem_00924E44; extern "C" int mem_009250E8; extern "C" int mem_009250EC; extern "C" int mem_00924FC4; extern "C" int mem_00924FD8; extern "C" int mem_00924EC0; extern "C" int mem_00924FF4;
extern "C" void ext_008B56F9();

// [0x00694C10] sub_00694C10 (355 bytes)
extern "C" void ext_00554420();
extern "C" void ext_00658880();
extern "C" void ext_0067C3D0();
extern "C" void ext_0067DD40();
extern "C" void ext_006947B0();
extern "C" int mem_00B5BD5C;
extern "C" int mem_0098C630;
extern "C" int mem_00B5BD58;
extern "C" int mem_0098F3E8;
extern "C" int mem_00B5BD54;
extern "C" int mem_0098F3E0;
extern "C" int mem_00993868;

// [0x00695460] sub_00695460 (365 bytes)
extern "C" int mem_0094FF78; extern "C" int mem_0092C510; extern "C" int mem_0093BD38; extern "C" int mem_009548F0;
extern "C" void ext_00695240(); extern "C" void ext_006A7250(); extern "C" void ext_006A73C6();

// [0x00693DB0] sub_00693DB0 (396 bytes)
extern "C" void ext_0053B470();
extern "C" void ext_00547080();
extern "C" void ext_006A6EB0();
extern "C" void ext_006A7256();
extern "C" int mem_0093F7B8;
extern "C" int mem_009453D8;

// [0x006941A0] sub_006941A0 (399 bytes)
extern "C" void ext_006A7250();
extern "C" int mem_0092A270;
extern "C" int mem_00993828;
extern "C" int mem_0098F3A0;

// [0x00694330] sub_00694330 (126 bytes)
extern "C" void ext_0067DA60();
extern "C" void ext_0067DB10();
extern "C" void ext_006941A0();

extern "C" void ext_00694330();

// [0x00694880] sub_00694880 (51 bytes)
extern "C" void ext_006946C0();

// [0x006948C0] sub_006948C0 (56 bytes)
extern "C" void ext_006940C0();

// [0x006944D0] sub_006944D0 (79 bytes)
extern "C" void ext_0067DAD0();
extern "C" void ext_00694330();

extern "C" int mem_00924EAC;
extern "C" int mem_00924FC0;
extern "C" int mem_00A9F420;
extern "C" int mem_00A9F428;
extern "C" int mem_00A9F430;


// [0x006978C0] sub_006978C0 (463 bytes)
extern "C" void ext_00435D00();
extern "C" int mem_008B627C;
extern "C" int mem_00941F08;
extern "C" int mem_00925014;
extern "C" int mem_00924FE8;
extern "C" int mem_00925120;
extern "C" int mem_00924EC4;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924E4C;
extern "C" int mem_00924E90;
extern "C" int mem_0092B4A8;
extern "C" int mem_0098FA18;
extern "C" int mem_0098FA0C;
extern "C" int mem_0098F9FC;
extern "C" int mem_00924E94;
extern "C" int mem_00924E5C;
extern "C" int mem_00924E98;
extern "C" int mem_00924E54;
extern "C" int mem_00924E58;


// [0x00695070] sub_00695070 (302 bytes)
extern "C" void ext_005E0C10();
extern "C" void ext_0067D840();
extern "C" int mem_0092C510;
extern "C" int mem_00AA3BB0;

// [0x006951A0] sub_006951A0 (57 bytes)
extern "C" void ext_00695070();

// [0x00694480] sub_00694480 (80 bytes)
extern "C" void ext_0067E880();
extern "C" void ext_006943B0();

// [0x006951E0] sub_006951E0 (81 bytes)
extern "C" void ext_00693F40();

// [0x00697A90] sub_00697A90 (572 bytes)
extern "C" void ext_00435D00();
extern "C" void ext_00872730();
extern "C" int mem_008B62E3;
extern "C" int mem_00924E4C;
extern "C" int mem_00924E54;
extern "C" int mem_00924E58;
extern "C" int mem_00924E5C;
extern "C" int mem_00924E90;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;
extern "C" int mem_00924EAC;
extern "C" int mem_00924EC4;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF4;
extern "C" int mem_00925014;
extern "C" int mem_00925120;
extern "C" int mem_009251C4;
extern "C" int mem_00928EF0;
extern "C" int mem_0092B4A8;
extern "C" int mem_00941F08;
extern "C" int mem_009849C8;
extern "C" int mem_0098FA0C;
extern "C" int mem_0098FA18;
extern "C" int mem_0098FA24;


// [0x00696E10] sub_00696E10 (599 bytes)
extern "C" void ext_00404F00();
extern "C" void ext_006A6C87();
extern "C" int mem_00B5C870;
extern "C" int mem_00B5C854;
extern "C" int mem_00924FE8;
extern "C" int mem_00924EA8;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x00694D80] sub_00694D80 (556 bytes)
extern "C" void ext_0067B7F0();
extern "C" void ext_0067BA20();
extern "C" void ext_0067C170();
extern "C" void ext_006A7250();
extern "C" int mem_00993868;
extern "C" int mem_009324A4;
extern "C" int mem_0098C630;
extern "C" int mem_0098F3D8;
extern "C" int mem_00993830;
extern "C" int mem_00955090;
extern "C" int mem_009576E8;

// [0x0069B290] sub_0069B290 (671 bytes)
extern "C" int mem_00924FE4;
extern "C" int mem_0092501C;
extern "C" int mem_0092506C;
extern "C" int mem_00924FD0;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FF4;

// [0x00696440] sub_00696440 (698 bytes)
extern "C" void ext_006A6EA4();
extern "C" void ext_006A7250();

// [0x0069B220] sub_0069B220 (100 bytes)
extern "C" void ext_006A2B20();
extern "C" void ext_006A6DD2();
extern "C" int mem_00A1A86C;

// [0x00694B60] sub_00694B60 (166 bytes)
extern "C" void ext_00696440();

// [0x00695F90] sub_00695F90 (719 bytes)
extern "C" void ext_006A6EAA();
extern "C" void ext_006A6EB0();
extern "C" char mem_0098F5F0[];
extern "C" char mem_0098F5F1[];
extern "C" char mem_0098F5F8[];

extern "C" void ext_00695F90();
extern "C" int mem_0092F678;

// [0x00693820] sub_00693820 (1040 bytes)
extern "C" void ext_0067B7F0();
extern "C" void ext_006A6DE0();
extern "C" void ext_006A7250();
extern "C" int mem_0098F398;
extern "C" int mem_00993838;
extern "C" int mem_0092C510;
extern "C" int mem_00955090;
extern "C" int mem_0093F7B8;
extern "C" int mem_0098F380;

// [0x00694520] sub_00694520 (403 bytes)
extern "C" void ext_00575350();
extern "C" void ext_0067B7F0();
extern "C" void ext_00693820();
extern "C" void ext_006940C0();
extern "C" void ext_006A7250();

// [0x0069E850] sub_0069E850 (41 bytes)
extern "C" void ext_0069E6C0();

// [0x00697DA0] sub_00697DA0 (42 bytes)
extern "C" void ext_006A5C5C();
extern "C" void ext_007C15A0();
extern "C" void ext_007C2010();

// [0x0069E7E0] sub_0069E7E0 (43 bytes)
extern "C" void ext_0069E660();

// [0x00699000] sub_00699000 (52 bytes)
extern "C" void ext_00698F30();

// [0x0069E810] sub_0069E810 (56 bytes)
extern "C" void ext_0069E750();

// [0x00698F30] sub_00698F30 (68 bytes)
extern "C" void __stdcall ext_00536600(unsigned int size, int zero);
extern "C" int mem_00925134;

extern "C" void ext_00405FB0();
extern "C" void ext_00699810();

// [0x0069A590] sub_0069A590 (366 bytes)
extern "C" void ext_00672C20();
extern "C" void ext_00672E50();
extern "C" void ext_00675DB0();
extern "C" void ext_00699B80();
extern "C" void ext_0069A090();
extern "C" void ext_0069A1C0();
extern "C" void ext_0069A260();
extern "C" void ext_006A5C5C();

// [0x0069E600] sub_0069E600 (86 bytes)
extern "C" void ext_0069A590();

// [0x0069D4E0] sub_0069D4E0 (88 bytes)
extern "C" void ext_0069A590();

// [0x0069E660] sub_0069E660 (92 bytes)
extern "C" void ext_0069D4E0();

// [0x00698ED0] sub_00698ED0 (82 bytes)
extern "C" int mem_00925134;

// [0x006989E0] sub_006989E0 (85 bytes)
extern "C" void ext_0067F5B0();
extern "C" int mem_00925134;

// [0x00698AD0] sub_00698AD0 (115 bytes)
extern "C" void ext_006989E0();
extern "C" int mem_00924FE4;
extern "C" int mem_00924EAC;

// [0x006977E0] sub_006977E0 (88 bytes)
extern "C" void ext_00697730();

// [0x00698E60] sub_00698E60 (88 bytes)
extern "C" void ext_006A3340();
extern "C" int mem_00924FFC;

extern "C" void ext_0041CDA0();
extern "C" void ext_0041E540();
extern "C" void ext_004C6F60();
extern "C" void ext_004C7200();
extern "C" void ext_00505D50();
extern "C" void ext_0066AC90();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE0;

// [0x00697EE0] sub_00697EE0 (90 bytes)
extern "C" void ext_00697CD0();
extern "C" void ext_006A6C87();
extern "C" int mem_00B5C8D4;

// [0x00692C40] sub_00692C40 (329 bytes)
extern "C" void ext_00403560();
extern "C" void ext_0041CDA0();
extern "C" void ext_004C2290();
extern "C" void ext_00692B50();
extern "C" void ext_006A5C62();
extern "C" void ext_006A6DD2();
extern "C" void ext_006A6E9E();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;

// [0x0069B790] sub_0069B790 (99 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_004A59A0();

extern "C" void ext_00493D90();
extern "C" void ext_006404E0();
extern "C" void ext_0067EC60();
extern "C" void ext_0067EE10();
extern "C" int mem_008B40D8;
extern "C" int mem_00925134;

// [0x0069B800] sub_0069B800 (277 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_005010D0();
extern "C" void ext_00527EC0();
extern "C" void ext_00685AE0();
extern "C" void ext_00685E40();
extern "C" void ext_006862C0();
extern "C" void ext_006A5C62();
extern "C" int mem_00924FDC;

// [0x00697E70] sub_00697E70 (109 bytes)
extern "C" void ext_007C19A0();
extern "C" void ext_007C1B00();

// [0x00697F40] sub_00697F40 (279 bytes)
extern "C" void ext_00403560();
extern "C" void ext_00697E70();
extern "C" void ext_006A6DD2();
extern "C" int mem_00892ED9;
extern "C" int mem_00924EAC;
extern "C" int mem_0093BD38;
extern "C" int mem_0098FA60;
extern "C" int mem_009548E0;
extern "C" int mem_0093F7B0;
extern "C" int mem_00925058;
extern "C" int mem_0092500C;
extern "C" int mem_00924FFC;
extern "C" int mem_0098FA48;
extern "C" int mem_00924FE4;
extern "C" int mem_009D47A4;

// [0x0069C150] sub_0069C150 (112 bytes)
extern "C" void ext_0069B6A0();
extern "C" int mem_00924FE0;

// [0x0069E6C0] sub_0069E6C0 (141 bytes)
extern "C" void ext_00673420();
extern "C" void ext_0069C150();
extern "C" void ext_006A6DD2();

// [0x0069E750] sub_0069E750 (141 bytes)
extern "C" void ext_00673420();
extern "C" void ext_0069C150();
extern "C" void ext_006A6DD2();

// [0x00692F50] sub_00692F50 (114 bytes)
extern "C" void ext_004E3D30();
extern "C" void ext_004ECB40();

// [0x00698F80] sub_00698F80 (116 bytes)
extern "C" void ext_0041A8B0();
extern "C" void ext_00698BC0();
extern "C" int mem_00925134;
extern "C" int mem_009250AC;
extern "C" int mem_009250A8;

// [0x0069C760] sub_0069C760 (1125 bytes)
extern "C" void ext_006A0670();
extern "C" void ext_00698ED0();
extern "C" void ext_00698F80();
extern "C" void ext_00698EC0();
extern "C" void ext_0069B790();
extern "C" void ext_00672350();
extern "C" void ext_00698960();
extern "C" void ext_006A5C5C();
extern "C" void ext_00436F30();
extern "C" int mem_00925134;

// [0x00697210] sub_00697210 (121 bytes)
extern "C" void ext_004AEFF0();
extern "C" void ext_004F0430();
extern "C" void ext_00676C90();

// [0x00697070] sub_00697070 (414 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_006655F0();
extern "C" void ext_00696DD0();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00925134;
extern "C" int mem_00924FF0;
extern "C" int mem_00925234;

// [0x00693620] sub_00693620 (123 bytes)
extern "C" void ext_006798D0();
extern "C" void ext_00693130();
extern "C" void ext_006931E0();
extern "C" void ext_00693290();
extern "C" void ext_00693340();
extern "C" void ext_006933F0();
extern "C" void ext_006934A0();
extern "C" void ext_00693590();
extern "C" int mem_00924FE4;
extern "C" int mem_00A9F988;
extern "C" int mem_00928B5D;
extern "C" int mem_0098F360;
extern "C" int mem_0098F354;
extern "C" int mem_0098F34C;
extern "C" int mem_0098F344;

// [0x0069C330] sub_0069C330 (195 bytes)
extern "C" void ext_004E3D30();
extern "C" void ext_006720E0();
extern "C" int mem_0092501C;
extern "C" int mem_00924FF4;

// [0x0069BD80] sub_0069BD80 (258 bytes)
extern "C" void ext_00412690();
extern "C" void ext_006A2B20();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925134;

// [0x00695E40] sub_00695E40 (325 bytes)
extern "C" void ext_00412690();
extern "C" void ext_00427A60();
extern "C" void ext_0048EF80();
extern "C" void ext_00493D90();
extern "C" void ext_0067EC60();
extern "C" void ext_0067ED40();
extern "C" int mem_00925134;

// [0x0069B9E0] sub_0069B9E0 (505 bytes)
extern "C" void ext_00401CC0();
extern "C" void ext_00403560();
extern "C" void ext_00412690();
extern "C" void ext_0041CF00();
extern "C" void ext_0041CF50();
extern "C" void ext_004ECB40();
extern "C" void ext_00671100();
extern "C" void ext_0067F5A0();
extern "C" void ext_0067F910();
extern "C" void ext_006A6DD2();
extern "C" int mem_00B599BC;
extern "C" int mem_00924FE4;

// [0x00693590] sub_00693590 (140 bytes)
extern "C" void ext_00474F00();
extern "C" void ext_00476360();
extern "C" void ext_00662610();
extern "C" int mem_00924FD4;
extern "C" int mem_00924FF4;

// [0x00693130] sub_00693130 (165 bytes)
extern "C" void ext_00475960();
extern "C" void ext_0067A670();
extern "C" int mem_00B5BCDC;
extern "C" int mem_00B5BCD8;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x006931E0] sub_006931E0 (165 bytes)
extern "C" void ext_00475960();
extern "C" void ext_0067A670();
extern "C" int mem_00B5BCE4;
extern "C" int mem_00B5BCE0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x00693290] sub_00693290 (165 bytes)
extern "C" void ext_00475960();
extern "C" void ext_0067A670();
extern "C" int mem_00B5BCEC;
extern "C" int mem_00B5BCE8;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x00693340] sub_00693340 (165 bytes)
extern "C" void ext_00475960();
extern "C" void ext_0067A670();
extern "C" int mem_00B5BCF4;
extern "C" int mem_00B5BCF0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x006933F0] sub_006933F0 (165 bytes)
extern "C" int mem_00B5BCFC;
extern "C" int mem_00B5BCF8;

// [0x0069DA50] sub_0069DA50 (860 bytes)
extern "C" void ext_00412690();
extern "C" void ext_0041A920();
extern "C" void ext_006649D0();
extern "C" void ext_00673050();
extern "C" void ext_006829E0();
extern "C" void ext_0069B100();
extern "C" void ext_0069B800();
extern "C" void ext_0069C330();
extern "C" int mem_0092531C;
extern "C" int mem_0092501C;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

extern "C" void ext_0069B180();
extern "C" void ext_0069C330();

// [0x0069EC30] sub_0069EC30 (161 bytes)
extern "C" void ext_0069E750();
extern "C" void ext_0069EB70();

// [0x00699720] sub_00699720 (163 bytes)
extern "C" void ext_006601E0();
extern "C" void ext_00660280();
extern "C" void ext_006609B0();
extern "C" void ext_00680C10();
extern "C" int mem_00B5A0B8;
extern "C" int mem_00924FDC;

// [0x00696820] sub_00696820 (167 bytes)
extern "C" void ext_00664ED0();
extern "C" void ext_006651D0();
extern "C" void ext_00665250();
extern "C" void ext_00696260();
extern "C" void ext_00696700();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;

// [0x00697730] sub_00697730 (169 bytes)
extern "C" void ext_004909E0();
extern "C" void ext_00596660();
extern "C" int mem_00925134;

// [0x0069A700] sub_0069A700 (173 bytes)
extern "C" void ext_0069A2A0();
extern "C" int mem_00925134;

// [0x0069A9D0] sub_0069A9D0 (174 bytes)
extern "C" void ext_0057BF20();
extern "C" void ext_0069A700();
extern "C" int mem_00925134;
extern "C" int mem_00924EF4;

// [0x0069EB70] sub_0069EB70 (177 bytes)
extern "C" void ext_0069E880();
extern "C" int mem_00925134;

// [0x006982D0] sub_006982D0 (186 bytes)
extern "C" void ext_004142E0();
extern "C" void ext_00478910();
extern "C" void ext_00682220();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;
extern "C" int mem_00925134;

// [0x00694FB0] sub_00694FB0 (189 bytes)
extern "C" void ext_00694A70();
extern "C" void ext_00696820();
extern "C" int mem_00AA3BAE;

// [0x00697CD0] sub_00697CD0 (193 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6E8C();
extern "C" void ext_007C1750();
extern "C" void ext_007BFF20();

// [0x006934A0] sub_006934A0 (237 bytes)
extern "C" void ext_0041CDA0();
extern "C" void ext_0041E540();
extern "C" void ext_0043A910();
extern "C" void ext_004C34B0();
extern "C" void ext_0066AD10();
extern "C" void ext_006790C0();
extern "C" void ext_006798D0();
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x0069AAA0] sub_0069AAA0 (289 bytes)
extern "C" void ext_0069A590();
extern "C" void ext_004ED7D0();

extern "C" void ext_00405FB0();
extern "C" void ext_00410D10();
extern "C" void ext_0041A070();
extern "C" void ext_0041A100();
extern "C" void ext_0041A160();
extern "C" void ext_0065D540();
extern "C" void ext_0065F7F0();
extern "C" void ext_008B63E0();
extern "C" int mem_009251EC;

// [0x0069E880] sub_0069E880 (741 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_00672410();
extern "C" void ext_00672430();
extern "C" void ext_00673420();
extern "C" void ext_00673720();
extern "C" void ext_0069C150();
extern "C" void ext_0069E600();
extern "C" void ext_0069E6C0();
extern "C" void ext_0069E7E0();
extern "C" void ext_0069E810();
extern "C" void ext_0069E850();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();

// [0x0069A2A0] sub_0069A2A0 (747 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_00672590();
extern "C" void ext_00672C20();
extern "C" void ext_00672E50();
extern "C" void ext_00675DB0();
extern "C" void ext_00699810();
extern "C" void ext_006998D0();
extern "C" void ext_00699A50();
extern "C" void ext_00699C70();
extern "C" void ext_0069A0F0();
extern "C" void ext_0069A130();
extern "C" void ext_0069A1C0();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();

extern "C" void ext_00660A50();
extern "C" void ext_00672020();
extern "C" void ext_0069B140();
extern "C" void ext_0069D540();
extern "C" void ext_006A2C30();

extern "C" void ext_0041CEB0();
extern "C" void ext_00435D00();
extern "C" void ext_00493D90();
extern "C" void ext_004AF570();
extern "C" void ext_004F0340();
extern "C" void ext_00661650();
extern "C" void ext_00677FB0();
extern "C" void ext_006872C0();
extern "C" void ext_006872D0();
extern "C" int mem_00925134;
extern "C" int mem_00924FC4;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;
extern "C" int mem_00924FF4;

extern "C" void ext_0059F5C0();
extern "C" void ext_005AEC70();
extern "C" void ext_00663570();
extern "C" void ext_00664A80();
extern "C" void ext_00665570();
extern "C" void ext_006690D0();
extern "C" void ext_00669AD0();
extern "C" void ext_00679C60();
extern "C" void ext_00689FF0();
extern "C" void ext_006982D0();

// [0x00699810] sub_00699810 (87 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925130;

// [0x00692230] sub_00692230 (154 bytes)
extern "C" void ext_00403560();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925134;
extern "C" int mem_00924FE4;

// [0x0069B6A0] sub_0069B6A0 (237 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_00699810();
extern "C" void ext_00699C70();
extern "C" void ext_00672E70();
extern "C" int mem_00925134;
extern "C" int mem_008B6760;

// [0x0069C4A0] sub_0069C4A0 (302 bytes)
extern "C" void ext_0069BD80();
extern "C" void ext_006A2B20();
extern "C" int mem_00925134;

// [0x0069D540] sub_0069D540 (526 bytes)
extern "C" void ext_004E3D30();
extern "C" void ext_00505D50();
extern "C" void ext_0065F440();
extern "C" void ext_006601E0();
extern "C" void ext_006609B0();
extern "C" void ext_00660D50();
extern "C" void ext_00673050();
extern "C" void ext_006A2C30();
extern "C" int mem_00924FD8;
extern "C" int mem_00924FF4;
extern "C" int mem_00B599BC;
extern "C" int mem_00B5A0B8;

// [0x0069ECE0] sub_0069ECE0 (861 bytes)
extern "C" void ext_00673420();
extern "C" void ext_006996C0();
extern "C" void ext_0069AAA0();
extern "C" void ext_0069B800();
extern "C" void ext_0069C1C0();
extern "C" void ext_0069C400();
extern "C" void ext_0069DDB0();
extern "C" void ext_0069EC30();
extern "C" int mem_00924FE8;
extern "C" int mem_0092531C;
extern "C" int mem_00925018;
extern "C" int mem_00924FF4;
extern "C" int mem_008B6A92;
extern "C" int mem_00928B5D;
extern "C" int mem_0098BEA0;

// [0x0069CBD0] sub_0069CBD0 (2281 bytes)
extern "C" int mem_008B68DE;
extern "C" int mem_00A1AAEC;
extern "C" int mem_0098FB90;
extern "C" void ext_006A0670();
extern "C" void ext_00698E60();
extern "C" void ext_00698A90();
extern "C" void ext_004ED7D0();
extern "C" void ext_00698AD0();
extern "C" void ext_00660A50();
extern "C" void ext_00698A70();
extern "C" void ext_00686E60();
extern "C" void ext_006A2C30();
extern "C" void ext_004B69A0();
extern "C" void ext_004DA180();
extern "C" void ext_00672020();
extern "C" void ext_006722F0();
extern "C" void ext_0048FC00();
extern "C" void ext_006609B0();
extern "C" void ext_00660D50();
extern "C" void ext_006601E0();
extern "C" void ext_0065F440();
extern "C" void ext_00436F30();
extern "C" void ext_005148F0();
extern "C" void ext_00412690();
extern "C" int mem_00B599BC;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FE8;

// [0x0069DDB0] sub_0069DDB0 (1996 bytes)
extern "C" void ext_0069B5A0();
extern "C" void ext_0069C400();
extern "C" void ext_0069ABD0();
extern "C" void ext_0041CF50();
extern "C" void ext_006720C0();
extern "C" void ext_00672080();
extern "C" void ext_00671100();
extern "C" void ext_00671F30();
extern "C" void ext_00681020();
extern "C" void ext_006A6DE0();
extern "C" int mem_00924FE8;
extern "C" int mem_00924EA8;
extern "C" int mem_00924FF4;
extern "C" int mem_00925018;
extern "C" int mem_0092531C;
extern "C" int mem_00925320;
extern "C" int mem_009251F0;
extern "C" int mem_0092A278;
extern "C" int mem_00B599BC;

// Switch dispatch tables for fn_0069DDB0 (kept at their original VAs; code refers to them via offset).
extern "C" const unsigned int jt_0069DDB0_a[6] = {
    0x0069DE79u, 0x0069DE95u, 0x0069DEB2u, 0x0069DECEu, 0x0069DEEAu, 0x0069DF09u };
extern "C" const unsigned char jt_0069DDB0_b[21] = {
    0x00, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x01, 0x05, 0x05, 0x05,
    0x05, 0x05, 0x05, 0x05, 0x05, 0x02, 0x03, 0x05, 0x05, 0x04 };
extern "C" const unsigned int jt_0069DDB0_c[5] = {
    0x0069DFE0u, 0x0069DFDBu, 0x0069DFCFu, 0x0069DFC3u, 0x0069E4C3u };
extern "C" const unsigned char jt_0069DDB0_d[62] = {
    0x00, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
    0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
    0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
    0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x01, 0x04,
    0x04, 0x02, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
    0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x03 };

// [0x0069F040] sub_0069F040 (4302 bytes)
extern "C" int mem_0092A278;
extern "C" int mem_0092531C;
extern "C" int mem_00925320;
extern "C" int mem_009251F0;
extern "C" int mem_00B5A0B8;
extern "C" void ext_00401CC0();
extern "C" void ext_00490960();
extern "C" void ext_0048EF80();
extern "C" void ext_004E3D30();
extern "C" void ext_00672080();
extern "C" void ext_006720A0();
extern "C" void ext_006720C0();
extern "C" void ext_00686E60();
extern "C" void ext_0069B140();
extern "C" void ext_0069B220();
extern "C" void ext_0069B530();
extern "C" void ext_0069B5A0();
extern "C" void ext_0069B9E0();
extern "C" void ext_0069BBE0();
extern "C" void ext_0069BE90();
extern "C" void ext_0069C330();
extern "C" void ext_0069C5F0();
extern "C" void ext_0069C760();
extern "C" void ext_0069D750();
extern "C" void ext_0069DA50();
extern "C" void ext_0069ECE0();
extern "C" void ext_006A0AC0();
extern "C" void ext_006A6DE0();
extern "C" void __fastcall fn_00695420(void* self) {
    int r = ((int (__stdcall*)(int))ext_006953F0)(0);
    ((void (__thiscall*)(void*, int))ext_00695390)(self, r);
}

extern "C" int __stdcall fn_00698A90(char** p) {
    typedef char* (__stdcall *Callee)(char*);
    char* r = ((Callee)ext_006989E0)(*p);
    *p += 4;
    return *(int*)r;
}

// [0x0069D4C0] sub_0069D4C0 (25 bytes)
extern "C" void* __fastcall fn_0069D4C0(void* self, int edx_unused, int a1) {
    typedef void (__stdcall *callee_t)(int);
    reinterpret_cast<callee_t>(ext_00401C60)(a1);
    *reinterpret_cast<unsigned int*>(self) = 0x0098FBDCu;
    return self;
}
extern "C" void* __fastcall fn_006955D0(void* self) {
    if (!(mem_00B5C790 & 1)) {
        mem_00B5C790 |= 1;
        ((void (__fastcall*)(void*))ext_00695440)((void*)&mem_00B5BDB8);
    }
    return (void*)&mem_00B5BDB8;
}

// [0x0069B530] sub_0069B530 (37 bytes)
extern "C" bool __fastcall fn_0069B530(void* self) {
    char* p = (char*)self;
    int begin = *(int*)(p + 0x4);
    int v;
    if (begin == 0) {
        v = 0;
    } else {
        v = (*(int*)(p + 0x8) - begin) >> 3;
    }
    return v == 0;
}
extern "C" float __fastcall fn_00697650(void* self) {
    char* p = (char*)self;
    int* b = *(int**)(p + 4);
    int* e = *(int**)(p + 8);
    unsigned int n = !b ? 0 : (unsigned int)(e - b);
    return *(float*)(p + 0x18) / (float)n;
}

// [0x0069B140] sub_0069B140 (53 bytes)
extern "C" int __cdecl fn_0069B140(char c) {
    if ((c != 0 && c >= 'A' && c <= 'Z') ||
        (c >= 'a' && c <= 'z') ||
        (c >= '0' && c <= '9') ||
        c == '.' || c == '_' || c == '$') {
        return 1;
    }
    return 0;
}

// [0x00696DD0] sub_00696DD0 (60 bytes)
extern "C" void __fastcall fn_00696DD0(void* self) {
    int* p = (int*)self;
    if (p[4] > p[0]) {
        p[3] += p[4] / p[0];
        p[4] = p[4] % p[0];
        if (p[3] > 59) {
            p[2] += p[3] / 60;
            p[3] = p[3] % 60;
            if (p[2] > 59) {
                p[1] += p[2] / 60;
                p[2] = p[2] % 60;
            }
        }
    }
}

// [0x00692070] sub_00692070 (87 bytes)
// upper_bound over 4-byte elements with a cdecl predicate pred(value, elem).
extern "C" int* __cdecl fn_00692070(int* first, int* last, const int* value, bool (__cdecl* pred)(int, int)) {
    int count = last - first;
    while (count > 0) {
        int half = count / 2;
        int* mid = first + half;
        if (!pred(*value, *mid)) {
            first = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}

// [0x00693D40] sub_00693D40 (110 bytes)
extern "C" void __fastcall fn_00693D40(float* self) {
    struct Mat4 { float m[16]; };
    Mat4 t = *reinterpret_cast<Mat4*>(self);
    self[1]  = t.m[4];
    self[2]  = t.m[8];
    self[3]  = t.m[12];
    self[4]  = t.m[1];
    self[6]  = t.m[9];
    self[7]  = t.m[13];
    self[8]  = t.m[2];
    self[9]  = t.m[6];
    self[11] = t.m[14];
    self[12] = t.m[3];
    self[13] = t.m[7];
    self[14] = t.m[11];
}

extern "C" void __fastcall fn_00693F40(void* self, int edx_unused, const float* a1) {
    float temp[3];
    temp[0] = a1[0];
    temp[1] = a1[1];
    temp[2] = a1[2];
    temp[0] *= 0.25f;
    temp[1] *= 0.25f;
    temp[2] *= 0.25f;
    temp[0] = tanf(temp[0]);
    temp[1] = tanf(temp[1]);
    temp[2] = tanf(temp[2]);
    ((void (__thiscall*)(void*, float*))ext_00693C30)(self, temp);
}

extern "C" Pair006920D0 __cdecl fn_006920D0(int* first, int* last, const int* value, bool (__cdecl* pred)(int, int)) {
    typedef void* (__cdecl *FnLower)(int*, int*, const int*, bool (__cdecl*)(int, int), int);
    typedef int* (__cdecl *FnUpper)(int*, int*, const int*, bool (__cdecl*)(int, int), int);

    int count = last - first;
    while (count > 0) {
        int half = count / 2;
        int* mid = first + half;
        if (pred(*mid, *value)) {
            first = mid + 1;
            count -= half + 1;
        } else if (pred(*value, *mid)) {
            count = half;
        } else {
            int* f = (int*)((FnLower)ext_00692010)(first, mid, value, pred, 0);
            int* s = ((FnUpper)ext_00692070)(mid + 1, first + count, value, pred, 0);
            return Pair006920D0(f, s);
        }
    }
    return Pair006920D0(first, first);
}
extern "C" void __stdcall fn_006946C0(float* a1) {
    ((void (__stdcall*)(float*))ext_00693FE0)(a1);
    float t = (float)atan((double)a1[0]);
    a1[0] = (float)(t * *(double*)&mem_0093F7B0);
    t = (float)atan((double)a1[1]);
    a1[1] = (float)(t * *(double*)&mem_0093F7B0);
    t = (float)atan((double)a1[2]);
    a1[2] = (float)(t * *(double*)&mem_0093F7B0);
}

// [0x00694840] sub_00694840 (51 bytes)
extern "C" void __fastcall fn_00694840(void* self, int edx_unused, void* out) {
    float v[4];
    v[3] = 0.0f;
    v[2] = 0.0f;
    v[1] = 0.0f;
    v[0] = 0.0f;
    ((void (__thiscall*)(void*, void*))ext_00694330)(v, self);
    ((void (__thiscall*)(void*, void*))ext_00693FE0)(v, out);
}
extern "C" void __fastcall fn_00694880(void* self, int edx_unused, void* out) {
    float v[4];
    v[3] = 0.0f;
    v[2] = 0.0f;
    v[1] = 0.0f;
    v[0] = 0.0f;
    ((void (__thiscall*)(void*, void*))ext_00694330)(v, self);
    ((void (__thiscall*)(void*, void*))ext_006946C0)(v, out);
}
extern "C" void __fastcall fn_006948C0(void* self, int edx_unused, void* a1, void* a2) {
    float v[4];
    v[3] = 0.0f;
    v[2] = 0.0f;
    v[1] = 0.0f;
    v[0] = 0.0f;
    ((void (__thiscall*)(void*, void*))ext_00694330)(v, self);
    ((void (__thiscall*)(void*, void*, void*))ext_006940C0)(v, a1, a2);
}

extern "C" void __fastcall fn_006951A0(void* self, int edx_unused, void* a1) {
    float v[4];
    v[0] = v[1] = v[2] = v[3] = 0.0f;
    ((void (__thiscall*)(void*, void*))ext_00693C30)(v, a1);
    ((void (__thiscall*)(void*, float*))ext_00695070)(self, v);
}

extern "C" void __fastcall fn_006951E0(void* self, int edx_unused, const float* a1) {
    float copy[3];
    copy[0] = a1[0];
    copy[1] = a1[1];
    copy[2] = a1[2];
    float v[4];
    v[0] = v[1] = v[2] = v[3] = 0.0f;
    ((void (__thiscall*)(void*, const float*))ext_00693F40)(v, copy);
    ((void (__thiscall*)(void*, float*))ext_00695070)(self, v);
}
extern "C" void __fastcall fn_00697DA0(void* self) {
    int* esi = (int*)self;
    ((void (__cdecl*)(int))ext_007C2010)(esi[0]);
    ((void (__cdecl*)(int))ext_007C15A0)(esi[1]);
    ((void (__cdecl*)(int))ext_006A5C5C)(esi[1]);
    ((void (__cdecl*)(int))ext_006A5C5C)(esi[0]);
}
