// Decompiled translation unit: src/leaf/decompiled_660000.cpp

#include <new>
#include <string>
#include <vector>
#include <iostream>
extern "C" char* __cdecl _fullpath(char* absPath, const char* relPath, size_t maxLength);
extern "C" unsigned long __stdcall GetFileAttributesA(const char* name);
extern "C" int __stdcall CreateDirectoryA(const char* name, void* sa);

// [0x0066B060] sub_0066B060 (19 bytes)
extern "C" void ext_0065F440();

struct LeafTailTarget {
    void tail();
};
typedef void (LeafTailTarget::*LeafTailFn)();

// [0x0066A760] sub_0066A760 (10 bytes)
extern "C" void ext_006A6118();

// [0x00660D40] sub_00660D40 (13 bytes)
extern "C" void ext_00660A50();

// [0x00666200] sub_00666200 (15 bytes)
extern "C" void ext_00665CA0();

// [0x00662080] sub_00662080 (16 bytes)
extern "C" void ext_00661F70(int value);

// [0x006622C0] sub_006622C0 (16 bytes)
extern "C" void __fastcall ext_00662120(void* self);
extern "C" void __fastcall ext_00661E80(void* self);

// [0x00665C10] sub_00665C10 (16 bytes)
extern "C" void ext_00451670();

// [0x006667C0] sub_006667C0 (16 bytes)
extern "C" void ext_005A6300();

// [0x00661A10] sub_00661A10 (19 bytes)
extern "C" void __fastcall ext_0065D0A0(void* self, int edx_unused, float a1);

// [0x006667A0] sub_006667A0 (21 bytes)
extern "C" void __stdcall ext_00666670(int arg);

// [0x006622D0] sub_006622D0 (24 bytes)
extern "C" void ext_00451670();

// [0x00662400] sub_00662400 (24 bytes)
extern "C" void ext_005A6300();

// [0x00662420] sub_00662420 (24 bytes)
extern "C" void ext_005A6300();

// [0x00666320] sub_00666320 (25 bytes)
extern "C" void __stdcall ext_00666170(int a1);

// [0x006658D0] sub_006658D0 (26 bytes)
extern "C" void ext_006A5C62();

// [0x006620E0] sub_006620E0 (28 bytes)
extern "C" void ext_00466BA0();
extern "C" void ext_0065EEB0();

// [0x00662100] sub_00662100 (28 bytes)
extern "C" void ext_0065E010();

// [0x00662F80] sub_00662F80 (33 bytes)
// MessageBoxA(NULL, arg2->c_str(), arg1->c_str(), MB_ICONINFORMATION); both args are std::string*.
extern "C" int mem_00924FF0;
extern "C" int mem_009255E0;

// [0x0066BD00] sub_0066BD00 (34 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00988094;

// [0x006629B0] sub_006629B0 (35 bytes)
extern "C" int mem_00924FF0;
extern "C" int mem_009252E8;

// [0x00664B20] sub_00664B20 (37 bytes)
// Returns strstr(a1->c_str(), a2->c_str()) != NULL as a bool in al; both args are std::string*.
extern "C" int mem_00924FF0;
extern "C" int mem_00925240;

// [0x006601E0] sub_006601E0 (38 bytes)
extern "C" int mem_00B59080;
extern "C" int mem_00B59084;

// [0x00662EC0] sub_00662EC0 (40 bytes)
extern "C" int mem_0092425C;
extern "C" int mem_00924258;

// [0x00662F20] sub_00662F20 (40 bytes)
extern "C" int mem_00924264;
extern "C" int mem_00924260;
extern "C" int mem_009241E0;

// [0x0066EDB0] sub_0066EDB0 (41 bytes)
extern "C" void ext_006A5C5C();

// [0x00666980] sub_00666980 (42 bytes)
extern "C" int mem_00925134;

// [0x0066C030] sub_0066C030 (42 bytes)
extern "C" void __fastcall ext_0065C640(void* self);
extern "C" void __fastcall ext_0065C650(void* self);

// [0x00661B10] sub_00661B10 (51 bytes)
extern "C" int mem_00925134;

// [0x00668CD0] sub_00668CD0 (56 bytes)
extern "C" void ext_00555470();

// [0x00662BF0] sub_00662BF0 (61 bytes)
extern "C" int mem_00924254;
extern "C" int mem_00924FE4;

// [0x0066A720] sub_0066A720 (63 bytes)
extern "C" void ext_006A611E();

// [0x00667F80] sub_00667F80 (59 bytes)
extern "C" void ext_00667140();

// [0x00660210] sub_00660210 (66 bytes)
extern "C" int mem_00925134;

// [0x00662B20] sub_00662B20 (67 bytes)
// Appends a trailing '\\' to s (in place) if missing, then copy-constructs *out from s.
extern "C" int mem_00924EAC;
extern "C" int mem_0092500C;
extern "C" int mem_00924EC0;
extern "C" int mem_00924FE0;

// [0x00664B50] sub_00664B50 (67 bytes)
#include <ctype.h>
extern "C" int mem_009252F4;

// [0x00664BA0] sub_00664BA0 (67 bytes)
extern "C" int mem_009252F8;

// [0x00662E70] sub_00662E70 (70 bytes)
// std::string fn(const std::string& s): hidden return slot at [esp+4], s at [esp+8].
// Canonicalizes s.c_str() into a MAX_PATH buffer via PathCanonicalizeA and constructs the result string.
extern "C" int mem_00924FF0;
extern "C" int mem_00924FE4;
extern "C" int mem_00925550;

// [0x006648C0] sub_006648C0 (72 bytes)
extern "C" int mem_009251E0;
extern "C" int mem_00924FE4;

// [0x006630C0] sub_006630C0 (75 bytes)
extern "C" int mem_00924EAC;
extern "C" int mem_00924FFC;
extern "C" char mem_00A9FB8C;

// [0x00665B80] sub_00665B80 (75 bytes)
extern "C" int mem_00925134;

// [0x00662A50] sub_00662A50 (83 bytes)
// Returns std::string(GetTempPathA result) via the hidden sret pointer (first stack arg, cdecl ret 0).
extern "C" int mem_0092424C;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FE8;

// [0x006629F0] sub_006629F0 (86 bytes)
// Returns a std::string by value (hidden return buffer is the first stack arg, plain ret).
// Calls PathRelativePathToA into a local buffer; on failure uses the second path arg
// directly. The resulting C string is used to construct the std::string in the hidden buffer.
extern "C" int mem_00925558;
extern "C" int mem_00924FE4;

// [0x0066E0C0] sub_0066E0C0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B59764;
extern "C" int mem_00B59760;

// [0x0066E120] sub_0066E120 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B5976C;
extern "C" int mem_00B59768;

// [0x0066E180] sub_0066E180 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B59774;
extern "C" int mem_00B59770;

// [0x0066E1E0] sub_0066E1E0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B5977C;
extern "C" int mem_00B59778;

// [0x0066E240] sub_0066E240 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B59784;
extern "C" int mem_00B59780;

// [0x0066E2A0] sub_0066E2A0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B5978C;
extern "C" int mem_00B59788;

// [0x0066E300] sub_0066E300 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B59794;
extern "C" int mem_00B59790;

// [0x0066E360] sub_0066E360 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B5979C;
extern "C" int mem_00B59798;

// [0x0066E3C0] sub_0066E3C0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B597A4;
extern "C" int mem_00B597A0;

// [0x0066E420] sub_0066E420 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B597AC;
extern "C" int mem_00B597A8;

// [0x0066E480] sub_0066E480 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B597B4;
extern "C" int mem_00B597B0;

// [0x0066E4E0] sub_0066E4E0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B597BC;
extern "C" int mem_00B597B8;

// [0x0066E540] sub_0066E540 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B597C4;
extern "C" int mem_00B597C0;

// [0x0066E5A0] sub_0066E5A0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B597CC;
extern "C" int mem_00B597C8;

// [0x0066E600] sub_0066E600 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B597D4;
extern "C" int mem_00B597D0;

// [0x0066E660] sub_0066E660 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B597DC;
extern "C" int mem_00B597D8;

// [0x0066E6C0] sub_0066E6C0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B597E4;
extern "C" int mem_00B597E0;

// [0x0066E720] sub_0066E720 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B597EC;
extern "C" int mem_00B597E8;

// [0x0066E780] sub_0066E780 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B597F4;
extern "C" int mem_00B597F0;

// [0x0066E7E0] sub_0066E7E0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B597FC;
extern "C" int mem_00B597F8;

// [0x0066E840] sub_0066E840 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B59804;
extern "C" int mem_00B59800;

// [0x0066E8A0] sub_0066E8A0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B5980C;
extern "C" int mem_00B59808;

// [0x0066E900] sub_0066E900 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B59814;
extern "C" int mem_00B59810;

// [0x0066E960] sub_0066E960 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B5981C;
extern "C" int mem_00B59818;

// [0x0066E9C0] sub_0066E9C0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B59824;
extern "C" int mem_00B59820;

// [0x0066EA20] sub_0066EA20 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B5982C;
extern "C" int mem_00B59828;

// [0x0066EA80] sub_0066EA80 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B59834;
extern "C" int mem_00B59830;

// [0x0066EAE0] sub_0066EAE0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B5983C;
extern "C" int mem_00B59838;

// [0x0066EB40] sub_0066EB40 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00B59844;
extern "C" int mem_00B59840;

// [0x006659F0] sub_006659F0 (90 bytes)
extern "C" int mem_00925134;

// [0x00665D70] sub_00665D70 (69 bytes)
extern "C" void ext_006659F0();

// [0x00665D20] sub_00665D20 (76 bytes)
extern "C" void ext_004369D0();
extern "C" void ext_006659F0();

// [0x00663060] sub_00663060 (92 bytes)
extern "C" int mem_00924FF4;

// [0x00665990] sub_00665990 (96 bytes)
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;

// [0x00662AB0] sub_00662AB0 (97 bytes)
// Returns a std::string by value (hidden return buffer is the stack arg, ret 0).
// Builds a temp file name: GetTempPathA, then GetTempFileNameA with the prefix
// taken from the global std::string at 0x00B5925C, then constructs the result.
extern "C" int mem_0092424C;
extern "C" int mem_00924FF0;
extern "C" int mem_00924250;
extern "C" int mem_00924FE4;
extern "C" int mem_00B5925C;

// [0x00664CD0] sub_00664CD0 (103 bytes)
extern "C" void ext_0065F7F0();
extern "C" void ext_00664B50();

// [0x00664D40] sub_00664D40 (103 bytes)
extern "C" void ext_00664BA0();

// [0x00660280] sub_00660280 (104 bytes)
extern "C" int mem_00B5907C;
extern "C" int mem_00B59080;
extern "C" int mem_00B59084;
extern "C" int mem_00925134;

// [0x00667EA0] sub_00667EA0 (105 bytes)
extern "C" void ext_004774B0();
extern "C" int mem_00925134;
extern "C" int mem_00924EF4;

// [0x00668D10] sub_00668D10 (105 bytes)
extern "C" void ext_00472730();
extern "C" int mem_00925134;
extern "C" int mem_00924EF4;

// [0x00660870] sub_00660870 (106 bytes)
extern "C" void ext_00672810();
extern "C" int mem_00925134;
extern "C" int mem_00924FF4;

// [0x00667030] sub_00667030 (108 bytes)
extern "C" int mem_00925134;

// [0x006602F0] sub_006602F0 (76 bytes)
extern "C" void ext_004EC3F0();

typedef void* (__thiscall *Fn006602F0_VF0)(void* self);
typedef void* (__thiscall *Fn006602F0_VF1)(void* self, int arg);
typedef int (__thiscall *Fn006602F0_Search)(void* self, void* a1);

// [0x006678A0] sub_006678A0 (81 bytes)
extern "C" void ext_00667F10();
extern "C" void ext_00668D80();
extern "C" int mem_00925134;

// [0x00665C20] sub_00665C20 (117 bytes)
struct Lst00665C20Val { virtual ~Lst00665C20Val(); };
struct Lst00665C20Node { Lst00665C20Node* _Next; Lst00665C20Node* _Prev; Lst00665C20Val* _Myval; };
struct Lst00665C20Head { int _Pad; Lst00665C20Node* _Myhead; unsigned _Mysize; };
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;

// [0x00668150] sub_00668150 (117 bytes)
extern "C" void ext_00667F80();
extern "C" void ext_006A6C87();
extern "C" int mem_00B594A4;
extern "C" int mem_00B594B4;

// [0x00665CA0] sub_00665CA0 (119 bytes)
extern "C" void ext_006A5C5C();
extern "C" void ext_00665B80();
extern "C" int mem_00925134;

// [0x00665DC0] sub_00665DC0 (119 bytes)
// MacroCommand-style ctor: Command base ctor (thiscall, 1 stack arg), vtable 0x987A1C,
// std::string copy-ctor from arg1 at this+0x10, list-like head at this+0x2c, zeroed tail fields.
extern "C" void ext_006657F0();
extern "C" void ext_006658D0();
extern "C" int mem_00924FE0;

// [0x006668B0] sub_006668B0 (120 bytes)
extern "C" int mem_00924FF4;

// [0x00664ED0] sub_00664ED0 (120 bytes)
extern "C" void ext_00664CD0();
extern "C" int mem_009250D0;
extern "C" int mem_0092511C;

// [0x00666930] sub_00666930 (77 bytes)
extern "C" void ext_006668B0();
extern "C" int mem_00924FF4;

// [0x00665010] sub_00665010 (120 bytes)
extern "C" void ext_00664D40();
extern "C" int mem_009250D0;
extern "C" int mem_0092511C;

// [0x00666A60] sub_00666A60 (121 bytes)
extern "C" void ext_006408C0();
extern "C" int mem_00924FE8;

// [0x00662120] sub_00662120 (32 bytes)
extern "C" void ext_00466BA0();

// [0x00665EE0] sub_00665EE0 (124 bytes)
extern "C" void ext_006658D0();
extern "C" int mem_00B59420;

// [0x00662B70] sub_00662B70 (125 bytes)
extern "C" int mem_00924FE0;
extern "C" int mem_00924EAC;
extern "C" int mem_0092500C;
extern "C" int mem_00924EC0;

// [0x00664840] sub_00664840 (125 bytes)
// std::string-returning float formatter: snprintf("%.6f"), strip trailing zeros
// after the '.', then construct the hidden-return std::string from the buffer.
extern "C" int mem_009251E0;
extern "C" int mem_009252DC;
extern "C" int mem_00924FE4;
static const char kFmt_00664840[] = "%.6f";

// [0x00661620] sub_00661620 (33 bytes)
extern "C" void* __cdecl ext_00681E50(int arg);

// [0x0066A4E0] sub_0066A4E0 (32 bytes)
extern "C" void ext_0066A220();

// [0x0066A2A0] sub_0066A2A0 (60 bytes)
extern "C" void ext_0053B470();
extern "C" void ext_0066A220();

// [0x0066A500] sub_0066A500 (79 bytes)
extern "C" void ext_0066A2E0();

// [0x00660C10] sub_00660C10 (127 bytes)
extern "C" void ext_004026E0();
extern "C" int mem_00924FF4;

// [0x00666170] sub_00666170 (129 bytes)
extern "C" void ext_00665DC0();
extern "C" void ext_006A5C62();

// [0x00666360] sub_00666360 (131 bytes)
extern "C" void ext_00666120();
extern "C" void ext_004369D0();
extern "C" void ext_006A5C5C();
extern "C" int mem_00B59420;

// [0x00666C00] sub_00666C00 (132 bytes)
extern "C" int mem_00925134;

// [0x00664E40] sub_00664E40 (135 bytes)
extern "C" int mem_00925134;
extern "C" int mem_00924E44;

// [0x00661E80] sub_00661E80 (138 bytes)
extern "C" void ext_00466BA0();
extern "C" int mem_00925134;

// [0x00664910] sub_00664910 (149 bytes)
extern "C" int mem_00925230;
extern "C" int mem_0092506C;
extern "C" int mem_00924ED0;

// [0x00664C30] sub_00664C30 (33 bytes)
extern "C" void ext_00664910();

extern "C" void ext_00664BF0();
extern "C" void ext_00664DB0();
extern "C" int mem_00925134;
extern "C" int mem_00924E44;

extern "C" void ext_00665090();
extern "C" void fn_006649B0();
extern "C" int mem_0092511C;
extern "C" int mem_009250D0;
extern "C" int mem_009250A4;

// [0x00661B50] sub_00661B50 (153 bytes)
extern "C" int mem_00925134;

// [0x00664A80] sub_00664A80 (153 bytes)
extern "C" int mem_00925014;
extern "C" int mem_00924EC4;
extern "C" int mem_00925028;

// [0x00668E30] sub_00668E30 (153 bytes)
extern "C" void ext_00668DF0();
extern "C" void ext_006A6D5C();
extern "C" void ext_0065C660();
extern "C" int mem_00B5947C;
extern "C" int mem_00924FF4;

// [0x00666CE0] sub_00666CE0 (154 bytes)
extern "C" int mem_00925134;

// [0x00665130] sub_00665130 (154 bytes)
extern "C" void ext_00664E40();
extern "C" int mem_00925134;
extern "C" int mem_00924E44;

// [0x006658F0] sub_006658F0 (154 bytes)
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;

// [0x00665250] sub_00665250 (119 bytes)
extern "C" void ext_00665130();
extern "C" int mem_0092511C;
extern "C" int mem_009250D0;
extern "C" int mem_009250A4;

extern "C" void ext_00435CC0();
extern "C" void ext_006658F0();

// [0x00665E40] sub_00665E40 (154 bytes)
extern "C" void ext_00665D70();
extern "C" void ext_004369D0();
extern "C" void ext_00665810();
extern "C" void ext_006A5C5C();
extern "C" int mem_00924FF4;

// [0x00661BF0] sub_00661BF0 (156 bytes)
extern "C" int mem_00925134;

// [0x006647A0] sub_006647A0 (157 bytes)
// std::string-returning double formatter: snprintf("%.6f"), strip trailing zeros
// after the '.', then construct the hidden-return std::string from the buffer.
extern "C" int mem_009251E0;
extern "C" int mem_009252DC;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FE8;
static const char kFmt_006647A0[] = "%.6f";

// [0x00662FB0] sub_00662FB0 (161 bytes)
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;

// [0x00662440] sub_00662440 (163 bytes)
extern "C" int mem_00925354;
extern "C" int mem_00924FE4;
extern "C" int mem_00924EAC;
extern "C" int mem_00924EC4;
extern "C" int mem_00925120;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;

// [0x0066A770] sub_0066A770 (163 bytes)
extern "C" void ext_006A6118();
extern "C" void ext_006A611E();
extern "C" int mem_0092C510;
extern "C" int mem_0092F678;

// [0x0066A9D0] sub_0066A9D0 (49 bytes)
extern "C" void ext_0066A770();

// [0x0066AA40] sub_0066AA40 (37 bytes)
extern "C" void ext_0066A9D0();

// [0x0066AA10] sub_0066AA10 (33 bytes)
extern "C" void ext_0066A980();

// [0x0066A820] sub_0066A820 (132 bytes)
extern "C" int mem_009252FC;
extern "C" double mem_0092A270;

// [0x0066AA70] sub_0066AA70 (53 bytes)
extern "C" void ext_0066A720();
extern "C" void ext_0066AA10();

extern "C" int mem_00924FE0;

// [0x00666BA0] sub_00666BA0 (82 bytes)
extern "C" void ext_006669B0();

// [0x00661D30] sub_00661D30 (170 bytes)
extern "C" int mem_00925134;

// [0x006649D0] sub_006649D0 (173 bytes)
extern "C" int mem_0092502C;
extern "C" int mem_00924EC4;
extern "C" int mem_00924EC8;
extern "C" int mem_00925120;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924EA8;

// [0x00664C60] sub_00664C60 (99 bytes)
extern "C" void ext_006649D0();
extern "C" int mem_00924FE0;

// [0x00664F50] sub_00664F50 (188 bytes)
extern "C" void ext_00664CD0();
extern "C" int mem_009250D0;
extern "C" int mem_0092511C;
extern "C" int mem_00925134;
extern "C" int mem_00924E44;

// [0x00663910] sub_00663910 (194 bytes)
extern "C" void ext_006A6DD2();

extern "C" void ext_006A6DD2();
extern "C" int mem_00925134;
extern "C" int mem_00925044;
extern "C" int mem_00925048;
extern "C" int mem_0092504C;

// [0x00663F90] sub_00663F90 (173 bytes)
extern "C" void ext_00663910();
extern "C" int mem_00925084;
extern "C" int mem_0092503C;
extern "C" int mem_00925038;

// [0x00664040] sub_00664040 (87 bytes)
extern "C" void ext_00663F90();
extern "C" int mem_0092511C;
extern "C" int mem_009250D0;

// [0x00662C30] sub_00662C30 (201 bytes)
extern "C" int mem_008B2653;
extern "C" int mem_00924FE8;
extern "C" int mem_00924EAC;
extern "C" int mem_00924FFC;
extern "C" int mem_00925120;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x00667900] sub_00667900 (206 bytes)
extern "C" void ext_004442E0();
extern "C" void ext_00666CB0();
extern "C" void ext_00667030();
extern "C" int mem_00925134;

// [0x00669E80] sub_00669E80 (211 bytes)
extern "C" int mem_00999B40;
extern "C" int mem_009357C0;
extern "C" int mem_00987B20;

// [0x00665F60] sub_00665F60 (216 bytes)
extern "C" void ext_00435CC0();
extern "C" void ext_006658A0();
extern "C" void ext_006658F0();
extern "C" void ext_00665990();
extern "C" void ext_00665CA0();
extern "C" int mem_00925134;

// [0x00666040] sub_00666040 (216 bytes)
extern "C" void ext_006658B0();

// [0x006679D0] sub_006679D0 (222 bytes)
extern "C" void ext_00666CC0();

// [0x006632B0] sub_006632B0 (232 bytes)
extern "C" void ext_00403560();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924270;
extern "C" int mem_00924FE4;
extern "C" int mem_00924ED0;
extern "C" int mem_0092426C;
extern "C" int mem_00925058;
extern "C" int mem_0092500C;
extern "C" int mem_00924268;
extern "C" int mem_009241E0;

// [0x00660180] sub_00660180 (91 bytes)
extern "C" void ext_0065FE50();
extern "C" int mem_00924FE0;

// [0x00660710] sub_00660710 (95 bytes)
extern "C" void ext_0065FF50();

// [0x006620A0] sub_006620A0 (56 bytes)
extern "C" int mem_00925134;

// [0x00662210] sub_00662210 (163 bytes)
extern "C" int mem_00925134;
extern "C" void ext_00466BA0();

// [0x00666210] sub_00666210 (264 bytes)
extern "C" void ext_00435CC0();
extern "C" void ext_006658F0();
extern "C" void ext_00665BD0();
extern "C" void ext_00665CA0();
extern "C" int mem_00925134;

// [0x00664680] sub_00664680 (277 bytes)
extern "C" int mem_00924EA8; extern "C" int mem_00925030; extern "C" int mem_00924EC4; extern "C" int mem_009250F8; extern "C" int mem_00925120; extern "C" int mem_00924FDC; extern "C" int mem_00924FF4;

// [0x006624F0] sub_006624F0 (281 bytes)
extern "C" int mem_00924EAC;
extern "C" int mem_00924EC4;
extern "C" int mem_00925120;
extern "C" int mem_00924FC0;
extern "C" int mem_00924FF4;
extern "C" int mem_00925100;
extern "C" int mem_00925050;

// [0x00662610] sub_00662610 (51 bytes)
extern "C" void ext_00662440();
extern "C" void ext_006624F0();

// [0x0066AD10] sub_0066AD10 (33 bytes)
extern "C" void ext_00662610();

// [0x00666D80] sub_00666D80 (95 bytes)
extern "C" void ext_006A6C87();
extern "C" int mem_00B594A0;
extern "C" int mem_00B59484;

// [0x0066AC90] sub_0066AC90 (115 bytes)
extern "C" void ext_006624F0();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;

// [0x00664560] sub_00664560 (281 bytes)
extern "C" int mem_00924EA8;
extern "C" int mem_00925030;
extern "C" int mem_00925034;
extern "C" int mem_00924EC4;
extern "C" int mem_00925120;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x00662880] sub_00662880 (289 bytes)
extern "C" int mem_00924EC4;
extern "C" int mem_00924EC8;
extern "C" int mem_00925120;
extern "C" int mem_00925134;
extern "C" int mem_00924FC4;
extern "C" int mem_009251E0;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x00662D00] sub_00662D00 (323 bytes)
// std::string fn(const void* arg2, const std::string& s): hidden return slot is the first stack arg (cdecl ret 0).
// If s is absolute (drive "X:" or UNC "\\\\"), result = s; otherwise result = fn_00662B70(arg2) + s.
extern "C" int mem_00924FE8;
extern "C" int mem_00924EAC;
extern "C" int mem_00924FFC;
extern "C" int mem_00925120;
extern "C" int mem_00924FC0;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FD0;
extern "C" void ext_00662B70();

extern "C" void ext_0065F940();
extern "C" void ext_006602F0();
extern "C" void ext_006A6E9E();
extern "C" int mem_00925134;
extern "C" int mem_00A9FB0C;
extern "C" int mem_00924FC0;
extern "C" int mem_00A9FB08;
extern "C" int mem_00A2E2D8;
extern "C" int mem_00A2E2F8;

// [0x006606C0] sub_006606C0 (75 bytes)
extern "C" void ext_00660340();

// [0x00662650] sub_00662650 (440 bytes)
extern "C" void ext_00404F00();
extern "C" int mem_00924FCC;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FF0;
extern "C" int mem_00925218;
extern "C" int mem_00924FDC;
extern "C" int mem_00924EAC;
extern "C" int mem_0092500C;
extern "C" int mem_00924EC0;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FD8;

// [0x0066A550] sub_0066A550 (461 bytes)
extern "C" void __cdecl ext_0046C0A0(void* dst, int* src);
extern "C" int __fastcall ext_0063EFE0(void* self, int edx_unused, int a);
extern "C" int __fastcall ext_0063F530(void* self, int edx_unused, int a, int b, int c);
extern "C" int mem_00A9F1DC;
extern "C" int mem_00A9EF54;
extern "C" int mem_00A9ED48;
extern "C" int mem_00A9F14C;

// [0x00663690] sub_00663690 (203 bytes)
extern "C" void ext_00435D00();
extern "C" int mem_009252F0;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E98;
extern "C" int mem_009252EC;
extern "C" int mem_00924FD4;
extern "C" int mem_00924ED0;

// [0x00663880] sub_00663880 (133 bytes)
extern "C" void ext_00662C30();
extern "C" void ext_00663690();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

extern "C" void ext_00435D00();
extern "C" int mem_009252F0;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;
extern "C" int mem_009252EC;
extern "C" int mem_00924FD4;
extern "C" int mem_0092500C;
extern "C" int mem_00925100;

// [0x00663B30] sub_00663B30 (195 bytes)
extern "C" void ext_00663580();
extern "C" void ext_008B2BD5();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF4;

// [0x00663C00] sub_00663C00 (195 bytes)
extern "C" void ext_00663580();
extern "C" void ext_008B4D95();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF4;

// [0x00663760] sub_00663760 (282 bytes)
extern "C" void ext_00435D00();
extern "C" void ext_00662E50();
extern "C" void ext_008B2B1C();
extern "C" int mem_00924E90;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;
extern "C" int mem_00924FA0;
extern "C" int mem_00924FD4;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;
extern "C" int mem_009252F0;

// [0x00663CD0] sub_00663CD0 (219 bytes)
extern "C" int mem_00925040;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FF0;
extern "C" int mem_00925534;
extern "C" void ext_006629B0();
extern "C" void ext_00663760();
extern "C" void ext_008B2BFB();

// [0x006639E0] sub_006639E0 (321 bytes)
extern "C" void ext_00663580();
extern "C" int mem_00924ECC;
extern "C" int mem_00924FD0;

extern "C" void ext_00602EC0();
extern "C" void ext_0063D8F0();

// [0x00663DB0] sub_00663DB0 (468 bytes)
extern "C" void ext_0066A760();
extern "C" void ext_0066AA70();
extern "C" void ext_0066ABB0();
extern "C" int mem_00924278;

// [0x00661740] sub_00661740 (245 bytes)
extern "C" void ext_0041CF50();
extern "C" void ext_006616C0();
extern "C" void ext_00661710();
extern "C" void ext_00675660();
extern "C" void ext_00679030();
extern "C" int mem_00B599BC;

// [0x00669F60] sub_00669F60 (530 bytes)
extern "C" int mem_00993828;
extern "C" int mem_009324A4;
extern "C" int mem_0092C510;
extern "C" int mem_00987B30;
extern "C" int mem_00987B28;
extern "C" int mem_00987B20;

// [0x00667490] sub_00667490 (887 bytes)
extern "C" void ext_004442C0();
extern "C" void ext_004442E0();
extern "C" void ext_006668B0();
extern "C" void ext_00666AE0();
extern "C" void ext_00666B40();
extern "C" void ext_00666C90();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;

// [0x00662850] sub_00662850 (35 bytes)
extern "C" void ext_00640110();
extern "C" void __cdecl ext_00640A50(int a1, int a2);

// [0x00662810] sub_00662810 (49 bytes)
extern "C" void ext_00640110();
extern "C" void ext_00427550();
extern "C" int mem_00924FF0;

// [0x00669A90] sub_00669A90 (50 bytes)
extern "C" void ext_00669140();
extern "C" void ext_00669370();

// [0x00669AD0] sub_00669AD0 (50 bytes)
extern "C" void ext_00669140();
extern "C" void ext_00669370();

// [0x00669B10] sub_00669B10 (50 bytes)
extern "C" void ext_00669140();
extern "C" void ext_00669370();

// [0x00667DD0] sub_00667DD0 (52 bytes)
extern "C" void ext_00667C70();
extern "C" void ext_006A5C5C();

// [0x00667FC0] sub_00667FC0 (59 bytes)
extern "C" void ext_00667C70();
extern "C" void ext_006A5C5C();

// [0x00668DF0] sub_00668DF0 (59 bytes)
extern "C" void ext_00668A90();
extern "C" void ext_006A5C5C();

// [0x00668740] sub_00668740 (61 bytes)
extern "C" void ext_00668000();
extern "C" void ext_006A5C5C();

// [0x00668C90] sub_00668C90 (62 bytes)
extern "C" void ext_00668740();

// [0x00669140] sub_00669140 (63 bytes)
extern "C" void ext_0041FF30();
extern "C" void ext_00668F50();
extern "C" void ext_006A6DD2();

// [0x00669210] sub_00669210 (347 bytes)
extern "C" void ext_00669180();
extern "C" int mem_009250D8;
extern "C" int mem_00924EC4;
extern "C" int mem_00924FE0;
extern "C" int mem_00925120;
extern "C" int mem_00924FD8;
extern "C" int mem_00924FF4;

// [0x006680F0] sub_006680F0 (89 bytes)
extern "C" void ext_00667E10();
extern "C" int mem_00924FE0;

// [0x00668090] sub_00668090 (91 bytes)
extern "C" void ext_00667E10();
extern "C" int mem_00924FE0;

// [0x00668EF0] sub_00668EF0 (91 bytes)
extern "C" void ext_00668FC0();
extern "C" void ext_006A6C87();
extern "C" int mem_00B59540;

// [0x00668F50] sub_00668F50 (103 bytes)
extern "C" void ext_00668EF0();
extern "C" void ext_006678A0();

// [0x006690D0] sub_006690D0 (106 bytes)
extern "C" void ext_00668FC0();
extern "C" void ext_006A6C87();
extern "C" int mem_00B5947C;
extern "C" int mem_00B595D0;
extern "C" int mem_00B59548;

// [0x006609B0] sub_006609B0 (151 bytes)
extern "C" void ext_0041A920();
extern "C" int mem_00987730;
extern "C" int mem_00B5907C;
extern "C" int mem_00B59080;
extern "C" int mem_00B59084;
extern "C" int mem_00925134;

// [0x00660A50] sub_00660A50 (236 bytes)
extern "C" void ext_00435D00();
extern "C" void ext_006609B0();
extern "C" void ext_006A6C87();
extern "C" int mem_00B59080;
extern "C" int mem_00B59084;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E98;
extern "C" int mem_00B59024;
extern "C" int mem_00925134;
extern "C" int mem_00B59018;
extern "C" int mem_00B5907C;
extern "C" int mem_00921460;
extern "C" int mem_0098774C;
extern "C" int mem_008B270E;

// [0x00669370] sub_00669370 (250 bytes)
extern "C" void ext_00662E50();
extern "C" void ext_00662E70();
extern "C" void ext_006690D0();
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FE0;

// [0x00669B50] sub_00669B50 (169 bytes)
extern "C" void ext_00668F50();
extern "C" void ext_00669370();
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x00669510] sub_00669510 (172 bytes)
extern "C" void ext_00669370();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x0066A350] sub_0066A350 (160 bytes)
extern "C" void ext_00640110();
extern "C" void ext_00640BC0();
extern "C" int mem_009366D4;
extern "C" int mem_00958CD0;
extern "C" int mem_00987B40;
extern "C" int mem_00987B38;

// [0x00669C00] sub_00669C00 (206 bytes)
extern "C" void ext_004442E0();
extern "C" void ext_00667030();
extern "C" void ext_00669510();
extern "C" int mem_00925134;

extern "C" void ext_00435CC0();
extern "C" void ext_005A6300();
extern "C" void ext_006658F0();
extern "C" void ext_006A6E9E();
extern "C" void ext_006AD970();
extern "C" int mem_00925134;
extern "C" int mem_00A9FB9C;
extern "C" int mem_00A32C98;

// [0x00666670] sub_00666670 (292 bytes)
extern "C" void ext_0053A700();
extern "C" void ext_00665C20();
extern "C" void ext_00666120();
extern "C" void ext_00666210();
extern "C" void ext_00666570();
extern "C" void ext_006AD190();
extern "C" void ext_006AD970();
extern "C" int mem_00925134;

// [0x00665570] sub_00665570 (122 bytes)
extern "C" void ext_00406510();
extern "C" void ext_006652D0();
extern "C" int mem_00925134;

// [0x006655F0] sub_006655F0 (122 bytes)
extern "C" void ext_00406510();
extern "C" void ext_00665380();
extern "C" int mem_00925134;

// [0x00660B40] sub_00660B40 (207 bytes)
extern "C" void ext_00665570();
extern "C" int mem_00924FE0;
extern "C" int mem_00B599BC;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x00665670] sub_00665670 (383 bytes)
extern "C" void ext_006651D0();
extern "C" void ext_006A5C5C();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00924EA8;
extern "C" int mem_00925134;
extern "C" int mem_00924FE0;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FD8;

// [0x006644E0] sub_006644E0 (127 bytes)
extern "C" void ext_00664200();
extern "C" int mem_00924FE8;
extern "C" int mem_00924EAC;
extern "C" int mem_00924FC4;
extern "C" int mem_00924FF4;
extern "C" int mem_008B56F9;
extern "C" int mem_00B590E8;

// [0x00668000] sub_00668000 (130 bytes)
extern "C" void ext_00667C70();
extern "C" void ext_006A5C5C();
extern "C" int mem_00924FF4;

// [0x00668470] sub_00668470 (708 bytes)
extern "C" void ext_0046FF90();
extern "C" void ext_004EF730();
extern "C" void ext_00553E80();
extern "C" void ext_0059DE00();
extern "C" void ext_00667030();
extern "C" void ext_00668000();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;

// [0x00668A90] sub_00668A90 (203 bytes)
extern "C" void ext_00667030();
extern "C" void ext_00668470();
extern "C" void ext_00668740();
extern "C" int mem_00925134;

// [0x00667D40] sub_00667D40 (134 bytes)
extern "C" void ext_00667BB0();

// [0x00667810] sub_00667810 (141 bytes)
extern "C" void ext_006668B0();
extern "C" void ext_00667810();
extern "C" void ext_006A5C5C();
extern "C" int mem_00924FF4;

// [0x00667C70] sub_00667C70 (203 bytes)
extern "C" void ext_004442E0();
extern "C" void ext_00667490();
extern "C" void ext_00667810();
extern "C" int mem_00925134;

// [0x006604E0] sub_006604E0 (475 bytes)
extern "C" void ext_00401CC0();
extern "C" void ext_0041CF50();
extern "C" void ext_0065F610();
extern "C" void ext_00660210();
extern "C" void ext_00660340();
extern "C" void ext_00671F30();
extern "C" void ext_00675670();
extern "C" void ext_00677A60();
extern "C" void ext_006798D0();
extern "C" int mem_00B599BC;

// [0x00660770] sub_00660770 (245 bytes)
extern "C" void ext_004AC060();
extern "C" void ext_006604E0();
extern "C" void ext_00672060();

// [0x006652D0] sub_006652D0 (167 bytes)
extern "C" void ext_0040ECB0();
extern "C" int mem_00925030;
extern "C" int mem_00925034;
extern "C" int mem_00925120;
extern "C" int mem_00924FF4;

// [0x006633B0] sub_006633B0 (192 bytes)
extern "C" void ext_006630C0();
extern "C" void ext_006632B0();
extern "C" void ext_00697EE0();
extern "C" void ext_00698060();
extern "C" void ext_006A3BB0();
extern "C" void ext_006A3E10();
extern "C" int mem_008B56F9;
extern "C" int mem_00924FE8;
extern "C" int mem_00924EAC;
extern "C" int mem_00925058;
extern "C" int mem_00924FF4;
extern "C" int mem_00B590E8;

// [0x006608E0] sub_006608E0 (205 bytes)
extern "C" void ext_0065FD10();
extern "C" void ext_0065FFE0();
extern "C" void ext_00660180();
extern "C" void ext_00660710();
extern "C" void ext_006608E0();

// [0x00667AB0] sub_00667AB0 (242 bytes)
extern "C" void ext_004142E0();
extern "C" void ext_006668B0();
extern "C" void ext_006669B0();
extern "C" void ext_00666D80();
extern "C" void ext_00667390();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;
extern "C" int mem_00925134;

// [0x00668780] sub_00668780 (243 bytes)
extern "C" void ext_00666C00();
extern "C" void ext_00668270();
extern "C" int mem_00924EF4;

// [0x00663470] sub_00663470 (246 bytes)
extern "C" void ext_006633A0();
extern "C" void ext_00697EE0();
extern "C" void ext_00697F40();
extern "C" void ext_006A3A30();
extern "C" int mem_008B2AE2;
extern "C" int mem_00924FE8;
extern "C" int mem_00924EAC;
extern "C" int mem_00925058;
extern "C" int mem_0092500C;
extern "C" int mem_00924FF4;
extern "C" int mem_00B590E8;
extern "C" char mem_00A9FB8C;

// [0x00667390] sub_00667390 (248 bytes)
extern "C" void ext_00666CE0();
extern "C" void ext_00667180();
extern "C" int mem_00924EF4;

// [0x00668FC0] sub_00668FC0 (262 bytes)
extern "C" void ext_00668EF0();
extern "C" void ext_0067D5F0();
extern "C" void ext_006A6C99();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;
extern "C" int mem_00B5947C;
extern "C" int mem_00924FDC;

// [0x00668B60] sub_00668B60 (304 bytes)
extern "C" void ext_00472730();
extern "C" void ext_00667140();
extern "C" void ext_00667C70();
extern "C" void ext_00668000();
extern "C" void ext_00668090();
extern "C" void ext_00668880();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;
extern "C" int mem_00924EF4;

// [0x006640A0] sub_006640A0 (350 bytes)
extern "C" void ext_00406510();
extern "C" void ext_0040ECB0();
extern "C" int mem_00925134;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF0;
extern "C" int mem_009241C4;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_009241C8;

// [0x0066AAB0] sub_0066AAB0 (454 bytes)
extern "C" void ext_004B69A0();
extern "C" void ext_0066A720();
extern "C" void ext_0066A760();
extern "C" void ext_0066A950();
extern "C" void ext_0066A9D0();
extern "C" void ext_0066AA10();
extern "C" void ext_006988A0();
extern "C" void ext_00698900();
extern "C" int mem_00925134;

// [0x00665380] sub_00665380 (491 bytes)
extern "C" int mem_00925098;

// [0x00668270] sub_00668270 (508 bytes)
extern "C" void ext_0046FF90();
extern "C" void ext_004EF730();
extern "C" void ext_006681D0();
extern "C" void ext_006A6DD2();
extern "C" int mem_0088F4C2;
extern "C" int mem_0092C530;
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;
extern "C" int mem_00928ECC;
extern "C" int mem_00928ED8;
extern "C" int mem_009CDF20;

// [0x00668880] sub_00668880 (518 bytes)
extern "C" void ext_00414510();
extern "C" void ext_00666980();
extern "C" void ext_00666C00();
extern "C" void ext_00667030();
extern "C" void ext_00668270();
extern "C" void ext_00668780();
extern "C" int mem_00925134;
extern "C" int mem_00924EF4;

// [0x00667180] sub_00667180 (522 bytes)
extern "C" void ext_006670A0();

// [0x00661330] sub_00661330 (612 bytes)
extern "C" void ext_0040ECB0();
extern "C" void ext_0041E0D0();
extern "C" void ext_0065F7F0();
extern "C" void ext_0065FAF0();
extern "C" void ext_00660870();
extern "C" void ext_006608E0();
extern "C" void ext_00660DE0();
extern "C" int mem_00925134;
extern "C" int mem_00924FC0;
extern "C" int mem_009250AC;
extern "C" int mem_00924E44;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF4;
extern "C" int mem_00A9FB0C;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FE0;

// [0x006695C0] sub_006695C0 (1228 bytes)
extern "C" void ext_004275C0();
extern "C" void ext_00427A60();
extern "C" void ext_00662D00();
extern "C" void ext_00662E70();
extern "C" void ext_006667E0();
extern "C" void ext_006668B0();
extern "C" void ext_00667AB0();
extern "C" void ext_00668B60();
extern "C" void ext_00669210();
extern "C" int mem_00925134;
extern "C" int mem_00924FE8;
extern "C" int mem_00A9F838;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00A9F5C4;
extern "C" int mem_00A9FA6C;
extern "C" int mem_00A9F88C;
extern "C" int mem_00A9FA10;
extern "C" int mem_00A9F970;
extern "C" int mem_00924FC0;

extern "C" void ext_00470120();
extern "C" int mem_00A9FB04;
extern "C" int mem_00925054;

// [0x00662F50] sub_00662F50 (39 bytes)
extern "C" void ext_00662F20();
extern "C" int mem_00924FF0;
extern "C" int mem_009255E0;
extern "C" int mem_00925258;

// [0x00667E10] sub_00667E10 (133 bytes)
extern "C" void ext_00667140();
extern "C" void ext_00667D40();
extern "C" void ext_00667DD0();
extern "C" void ext_006A6DD2();
extern "C" int mem_008B3040;

// [0x006681D0] sub_006681D0 (147 bytes)
extern "C" void ext_006680F0();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A5C62();
extern "C" void ext_006A6DD2();

// [0x006670A0] sub_006670A0 (156 bytes)
extern "C" void ext_00666BA0();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A5C62();
extern "C" void ext_006A6DD2();

// [0x00663110] sub_00663110 (400 bytes)
extern "C" void ext_00403560();
extern "C" void ext_00679C40();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925008; extern "C" int mem_009250DC; extern "C" int mem_00924EAC;
extern "C" int mem_00924FFC; extern "C" int mem_00925094; extern "C" int mem_00924E8C;
extern "C" int mem_009250E0; extern "C" int mem_00925004; extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0; extern "C" int mem_00924ECC; extern "C" int mem_00924FF4;
extern "C" char mem_008B2ABC; extern "C" char mem_0095975C; extern "C" char mem_0095977C;
extern "C" char mem_009F8908; extern "C" char mem_009570DC;

// [0x00664200] sub_00664200 (729 bytes)
// Stack args (cdecl, plain ret): [esp+4] path (const char*), [esp+8] object (passed in ecx to sub_00664040),
// [esp+0xc] count. Returns bool in al. Body is a literal transcription of TARGET_ASM (EH frame, ifstream, string, vector<char>).
extern "C" void ext_00664040();
extern "C" void ext_00578EA0();
extern "C" void ext_00403560();
extern "C" void ext_00679C40();
extern "C" void ext_006A6DD2();
extern "C" int mem_009250C4;
extern "C" int mem_009250DC;
extern "C" int mem_00925084;
extern "C" int mem_00925110;
extern "C" int mem_009250BC;
extern "C" int mem_009250C8;
extern "C" int mem_00925134;
extern "C" int mem_00925124;
extern "C" int mem_009250CC;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FF4;

extern "C" void __fastcall fn_0066B060(void* self) {
    LeafTailTarget* next = (LeafTailTarget*)(self ? (char*)self + 4 : (char*)0);
    LeafTailFn f;
    *(void**)&f = (void*)ext_0065F440;
    (next->*f)();
}

extern "C" void __cdecl fn_00660D40() {
    typedef int* (__cdecl *GetFn)();
    GetFn get = (GetFn)ext_00660A50;
    int* p = get();
    p[2] = 0;
}

extern "C" void __fastcall fn_00666200(void* self, int edx_unused, int a1) {
    *(int*)((char*)self + 0x8) = a1;
    ext_00665CA0();
}

extern "C" void __fastcall fn_006622C0(void* self) {
    ext_00662120(self);
    ext_00661E80(self);
}
extern "C" void __fastcall fn_00661A10(void* self, int edx_unused, float a1) {
    ext_0065D0A0(*(void**)((char*)self + 4), edx_unused, a1);
}

extern "C" void __fastcall fn_006667A0(void* self) {
    int* p = (int*)self;
    if (--p[1] == 0) {
        int v = p[0];
        p[0] = 0;
        ext_00666670(v);
    }
}
extern "C" void __fastcall fn_006622D0(void* self, int edx_unused, int a1) {
    typedef void (__thiscall *Callee)(void*, int*);
    int slot = a1;
    ((Callee)ext_00451670)(static_cast<char*>(self) + 0x24, &slot);
}

extern "C" void __fastcall fn_006658D0(void* self) {
    typedef void* (__cdecl *AllocFn)(unsigned int);
    void* eax = ((AllocFn)ext_006A5C62)(12);
    if (eax) {
        *(void**)eax = eax;
    }
    void** ecx = (void**)((char*)eax + 4);
    if (ecx) {
        *ecx = eax;
    }
}

// [0x0066A950] sub_0066A950 (38 bytes)
extern "C" char* __fastcall fn_0066A950(void* self, int edx_unused, int a1, int a2, char* a3) {
    if (a3 != 0) {
        *a3 = (*(char**)self)[a2 + 1];
    }
    (*(char**)self)[a2 + 1] = 0;
    return (*(char**)self) + a1;
}

extern "C" int __cdecl fn_00662EC0(void* path) {
    typedef unsigned long (__stdcall *GetAttrFn)(void*);
    typedef int (__stdcall *SetAttrFn)(void*, unsigned long);
    unsigned long attr = ((GetAttrFn)mem_0092425C)(path);
    unsigned long newattr = attr | 1;
    ((SetAttrFn)mem_00924258)(path, newattr);
    return newattr != attr;
}

// [0x00662EF0] sub_00662EF0 (40 bytes)
extern "C" int __cdecl fn_00662EF0(void* path) {
    typedef unsigned long (__stdcall *GetAttrFn)(void*);
    typedef int (__stdcall *SetAttrFn)(void*, unsigned long);
    unsigned long attr = ((GetAttrFn)mem_0092425C)(path);
    unsigned long newattr = attr & ~1ul;
    ((SetAttrFn)mem_00924258)(path, newattr);
    return newattr != attr;
}

extern "C" void __cdecl fn_00662F20() {
    void* ev = ((void* (__stdcall*)(void*, int, int, const char*))mem_00924264)(0, 1, 0, (const char*)0x009877b0);
    if (ev) {
        ((int (__stdcall*)(void*))mem_00924260)(ev);
        ((int (__stdcall*)(void*))mem_009241E0)(ev);
    }
}
extern "C" bool __fastcall fn_00666980(void* self, int edx_unused, void* other) {
    int* s = static_cast<int*>(self);
    int* o = static_cast<int*>(other);
    if (s[0] == 0 || s[0] != o[0]) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    return s[1] == o[1];
}
extern "C" void __fastcall fn_0066C030(void* self, int edx_unused, void** node) {
    if (node == 0) return;
    char* s = (char*)self;
    ext_0065C640(s + 0x14);
    *(void**)node = *(void**)self;
    *(void**)self = node;
    ext_0065C650(s + 0x14);
}

// [0x006618C0] sub_006618C0 (47 bytes)
extern "C" int __fastcall fn_006618C0(void* self, int edx_unused, int a1, int a2, int a3, int a4, int a5) {
    typedef int (__thiscall *Fn)(void* self, int a1, void* p, int a2, int a3, int a4, int a5);
    void* inner = *(void**)self;
    void** vt = *(void***)inner;
    Fn f = (Fn)vt[9];
    f(inner, a1, (char*)self + 4, a2, a3, a4, a5);
    return a1;
}

// [0x00661AE0] sub_00661AE0 (47 bytes)
extern "C" void __fastcall fn_00661AE0(void* self) {
    typedef void (__thiscall *VFn)(void* self);
    unsigned char* s = (unsigned char*)self;
    void** a = *(void***)(s + 0x10);
    VFn f1 = (VFn)(a[3]);
    f1((char*)self + 0x10);
    void** b = *(void***)(s + 0x38);
    VFn f2 = (VFn)(b[3]);
    f2((char*)self + 0x38);
    unsigned char* p = *(unsigned char**)(s + 0x4);
    void* v = **(void***)(p + 0x64);
    *(unsigned char**)(s + 0x8) = p + 0x60;
    *(void**)(s + 0xc) = v;
    s[0] = 1;
}

extern "C" void* __fastcall fn_00668CD0(void* self) {
    unsigned int edi = (unsigned int)self;
    unsigned int esi = edi + 4;
    *(unsigned int*)edi = 0x00987A44;
    unsigned int eax = ((unsigned int (__fastcall*)(unsigned int))ext_00555470)(esi);
    *(unsigned int*)(esi + 4) = eax;
    *(unsigned char*)(eax + 0x39) = 1;
    eax = *(unsigned int*)(esi + 4);
    *(unsigned int*)(eax + 4) = eax;
    eax = *(unsigned int*)(esi + 4);
    *(unsigned int*)eax = eax;
    eax = *(unsigned int*)(esi + 4);
    *(unsigned int*)(eax + 8) = eax;
    *(unsigned int*)(esi + 8) = 0;
    return self;
}

extern "C" void* __fastcall fn_00667F80(void* self) {
    char* edi = (char*)self;
    char* esi = edi + 4;
    *(unsigned int*)edi = 0x987a3c;
    char* eax = (char*)((void* (__fastcall*)(void*))ext_00667140)(esi);
    *(char**)(esi + 4) = eax;
    eax[0xc1] = 1;
    eax = *(char**)(esi + 4);
    *(char**)(eax + 4) = eax;
    eax = *(char**)(esi + 4);
    *(char**)eax = eax;
    eax = *(char**)(esi + 4);
    *(char**)(eax + 8) = eax;
    *(unsigned int*)(esi + 8) = 0;
    return edi;
}
extern "C" char* __cdecl fn_00664BA0(const char* first, const char* last, char* dst) {
    if (first != last) {
        int (__cdecl *tolower_fp)(int) = (int (__cdecl *)(int))mem_009252F8;
        do {
            *dst = (char)tolower_fp((int)*first);
            ++first;
            ++dst;
        } while (first != last);
    }
    return dst;
}

// [0x00666AE0] sub_00666AE0 (81 bytes)
extern "C" void __fastcall fn_00666AE0(void* self, int edx_unused, void* node) {
    char* n = (char*)node;
    char* s = (char*)self;
    char* p = *(char**)(n + 0x8);
    *(char**)(n + 0x8) = *(char**)p;
    char* q = *(char**)p;
    if (*(q + 0xc1) == 0) {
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

// [0x00666B40] sub_00666B40 (85 bytes)
extern "C" void __fastcall fn_00666B40(char* self, int edx_unused, char* x) {
    char* n = *(char**)x;
    *(char**)x = *(char**)(n + 0x8);
    char* m = *(char**)(n + 0x8);
    if (m[0xc1] == 0) {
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

extern "C" unsigned char __stdcall fn_006602F0(void* node, void** out) {
    void* cur = node;
    while (cur != 0) {
        void* match = ((Fn006602F0_VF0)(*(void***)cur)[11])(cur);
        if (match != 0) {
            void* r = (void*)((Fn006602F0_Search)ext_004EC3F0)(match, *out);
            if (r != 0) {
                *out = r;
                return 1;
            }
        }
        cur = ((Fn006602F0_VF1)(*(void***)cur)[4])(cur, 0);
    }
    return 0;
}
extern "C" void __fastcall fn_00665C20(void* self, int edx_unused, Lst00665C20Head* a1) {
    typedef void (__cdecl *InvFn)();
    if (a1->_Mysize == 0) return;
    InvFn inv = reinterpret_cast<InvFn>(mem_00925134);
    do {
        Lst00665C20Node* t = a1->_Myhead->_Prev;
        if (t == a1->_Myhead) inv();
        if (t == a1->_Myhead) inv();
        if (t->_Myval) delete t->_Myval;
        t = a1->_Myhead->_Prev;
        if (t == a1->_Myhead) inv();
        if (t == a1->_Myhead) {
            inv();
            if (t == a1->_Myhead) continue;
        }
        t->_Prev->_Next = t->_Next;
        t->_Next->_Prev = t->_Prev;
        reinterpret_cast<void (__cdecl *)(void*)>(ext_006A5C5C)(t);
        a1->_Mysize = a1->_Mysize - 1;
    } while (a1->_Mysize != 0);
}

// [0x00666120] sub_00666120 (65 bytes)
extern "C" void __fastcall fn_00666120(void* self) {
    typedef void (__thiscall *ThisFn)(void* self, Lst00665C20Head* a1);
    typedef void (__thiscall *DelFn)(void* self, int flags);
    char* p = (char*)self;
    ThisFn clear = reinterpret_cast<ThisFn>(fn_00665C20);
    clear(self, (Lst00665C20Head*)(p + 0x10));
    clear(self, (Lst00665C20Head*)(p + 0x1c));
    void* obj = *(void**)self;
    if (obj) {
        void** vtbl = *(void***)obj;
        reinterpret_cast<DelFn>(vtbl[0])(obj, 1);
    }
    *(void**)self = 0;
    *(int*)(p + 0x4) = 0;
    *(int*)(p + 0xc) = 0;
    fn_00665B80(self);
}

extern "C" void* __fastcall fn_00661620(void* self) {
    int* p = (int*)self;
    p[1] = 0;
    p[0] = (int)ext_00681E50(0);
    p[1] = 0;
    return self;
}

// [0x00661650] sub_00661650 (35 bytes)
extern "C" void* __fastcall fn_00661650(void* self, int edx_unused, int a1) {
    int* p = (int*)self;
    p[1] = 0;
    p[0] = (int)ext_00681E50(1);
    p[1] = a1;
    return self;
}

// [0x00661680] sub_00661680 (38 bytes)
extern "C" void* __fastcall fn_00661680(void* self, int edx_unused, int a1, int a2) {
    int* p = (int*)self;
    p[1] = 0;
    p[0] = (int)ext_00681E50(a1);
    p[1] = a2;
    return self;
}

// [0x0066A180] sub_0066A180 (145 bytes)
extern "C" unsigned int __fastcall fn_0066A180(float* self) {
    unsigned int r = (unsigned char)(int)(self[2] * 255.0);
    r <<= 8;
    r |= (unsigned char)(int)(self[1] * 255.0);
    r <<= 8;
    r |= (unsigned char)(int)(self[0] * 255.0);
    return r;
}

// [0x0066A3F0] sub_0066A3F0 (230 bytes)
// HSL -> RGB: stores (r, g, b) through `self`; args are (hue, saturation, lightness).
extern "C" void __fastcall fn_0066A3F0(float* self, int edx_unused, float h, float s, float l) {
    if (s == 0.0f) {
        self[0] = l;
        self[1] = l;
        self[2] = l;
        return;
    }
    float q;
    if (l < 0.5f) {
        q = (s + 1.0) * l;
    } else {
        q = (s + l) - s * l;
    }
    float p = 2.0f * l - q;
    self[0] = fn_00669E80(p, q, (float)((double)h + 0.33333333333333392545));
    self[1] = fn_00669E80(p, q, h);
    self[2] = fn_00669E80(p, q, (float)((double)h - 0.33333333333333392545));
}
extern "C" void __cdecl fn_00662850(void* a1, int a2, int a3) {
    if (a3) {
        int r = ((int (__thiscall*)(void*, int))ext_00640110)(a1, a2);
        ext_00640A50(r, a3);
    }
}
