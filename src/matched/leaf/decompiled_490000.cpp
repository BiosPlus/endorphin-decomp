// Decompiled translation unit: src/leaf/decompiled_490000.cpp
#include <string>
#include <stdexcept>
#include <stdlib.h>
#include <vector>
extern "C" void ext_0048FC70();
extern "C" void ext_00490DC0();
extern "C" int mem_00925134; /* "P{b" */

extern "C" void ext_00490DC0();

// [0x004940D0] sub_004940D0 (8 bytes)
// Calls sub_00494050 (ecx preserved across the call), then returns the original this in eax.
extern "C" void ext_00494050();

// [0x004940E0] sub_004940E0 (24 bytes)
extern "C" void ext_00494060();

// [0x00496CE0] sub_00496CE0 (25 bytes)
// __thiscall with ret 4: pushes arg, calls sub_004948C0 (result pushed), then calls sub_00496CC0 with ecx=this.
extern "C" void ext_004948C0();
extern "C" void ext_00496CC0();

// [0x00496CC0] sub_00496CC0 (26 bytes)
// Stores the stack argument at self+4, calls sub_004966F0(self), then sub_00496220(self).
extern "C" void ext_004966F0();
extern "C" void ext_00496220();

// [0x00491870] sub_00491870 (27 bytes)
extern "C" void ext_00491730();

// [0x0049F2E0] sub_0049F2E0 (27 bytes)
extern "C" void ext_0049ECB0();

// [0x0049CF20] sub_0049CF20 (29 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);

// [0x0049CF40] sub_0049CF40 (29 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);

// [0x004936C0] sub_004936C0 (29 bytes)
// Zeroes self->[0], [+8], [+0xC], [+0x10], calls sub_00493370 (ecx = this), then tail-jumps to sub_00492610 with ecx = this.
extern "C" void ext_00493370();
extern "C" void ext_00492610();

// [0x0049AD20] sub_0049AD20 (29 bytes)
extern "C" void ext_004A1390();
extern "C" void ext_006A5C5C(void* arg);

// [0x0049E910] sub_0049E910 (29 bytes)
extern "C" void ext_0049E8D0();
extern "C" void ext_006A5C5C(void* arg);

// [0x004952F0] sub_004952F0 (35 bytes)
// One-time init: if bit0 of mem_00ADC4E8 is clear, set it and store 0x93EC28 into mem_00ADC4E4.
// Returns the address of mem_00ADC4E4.
extern "C" int mem_00ADC4E8;
extern "C" int mem_00ADC4E4;

// [0x0049D360] sub_0049D360 (35 bytes)
extern "C" int mem_00ADD820;
extern "C" int mem_00ADD81C;

// [0x00492A50] sub_00492A50 (40 bytes)
extern "C" int mem_00925134;

// [0x004970A0] sub_004970A0 (40 bytes)
extern "C" int mem_00924FDC;

// [0x0049B310] sub_0049B310 (40 bytes)
extern "C" int mem_00925134;

// [0x00497650] sub_00497650 (40 bytes)
extern "C" void ext_0046E780();

// [0x0049AD40] sub_0049AD40 (42 bytes)
extern "C" int mem_00925134;

// [0x0049B140] sub_0049B140 (42 bytes)
extern "C" int mem_00925134;
struct Node0049B140 { Node0049B140* next; int val; };
struct Ctl0049B140 { Node0049B140* head; int cur; };

// [0x00497860] sub_00497860 (33 bytes)
extern "C" void ext_0046C460();

// [0x004959E0] sub_004959E0 (49 bytes)
typedef int (__cdecl *memmove_s_fn_004959E0)(void*, unsigned int, const void*, unsigned int);
extern "C" memmove_s_fn_004959E0 mem_009251EC;

// [0x00493C60] sub_00493C60 (43 bytes)
extern "C" void* ext_00492CC0();

// [0x004908A0] sub_004908A0 (59 bytes)
// Returns {value, min} where min is the first-minimum float* in [begin, end) (begin if range < 2).
struct Pair004908A0 { int first; float* second; };

// [0x004908E0] sub_004908E0 (59 bytes)
// Returns {value, max} where max is the first-maximum float* in [begin, end) (begin if range < 2).
struct Pair004908E0 { int first; float* second; };

// [0x0049DB60] sub_0049DB60 (62 bytes)
// __cdecl find over a singly linked node list: walks from first (node->next at +0) until last,
// stopping at the first node whose string at +0x24 compares equal to key via the imported
// std::string operator== (mem_00924FC4). Writes {first, found} into ret and returns ret.
extern "C" int mem_00924FC4;

// [0x00493720] sub_00493720 (69 bytes)
// __thiscall, ret 4. Compares arg against self->[+8]; on match tests self->[0] and tail-jumps to sub_004936E0 with arg set to 0/1,
// or for self->[0]==2 calls sub_004936C0 and returns.
extern "C" void ext_004936C0();
extern "C" void ext_004936E0();

// [0x00495A60] sub_00495A60 (77 bytes)
extern "C" void ext_00661980();

// [0x00492C60] sub_00492C60 (81 bytes)
// Allocates a 0x24-byte record (operator new), fills it from three dword args, a { int, float x4 }
// source block, and a flag byte; returns the record (or NULL if allocation failed). Stdcall, ret 0x14.
extern "C" void* __cdecl ext_006A5C62(unsigned int size);

// [0x00494940] sub_00494940 (83 bytes)
extern "C" void ext_0065C660();

// [0x00490490] sub_00490490 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00ADAB78;
extern "C" int mem_00ADAB74;

// [0x004989F0] sub_004989F0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00ADD170;
extern "C" int mem_00ADD16C;

// [0x00498F90] sub_00498F90 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00ADD178;
extern "C" int mem_00ADD174;

// [0x0049B3A0] sub_0049B3A0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00ADD7E8;
extern "C" int mem_00ADD7E4;

// [0x0049BE80] sub_0049BE80 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00ADD7F0;
extern "C" int mem_00ADD7EC;

// [0x00499130] sub_00499130 (87 bytes)
extern "C" void ext_00498F90();
extern "C" int mem_00B599BC;

// [0x0049D3F0] sub_0049D3F0 (30 bytes)
extern "C" void ext_0049BE80();

// [0x0049CC60] sub_0049CC60 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00ADD810;
extern "C" int mem_00ADD80C;

// [0x0049CFF0] sub_0049CFF0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00ADD818;
extern "C" int mem_00ADD814;

// [0x0049DA40] sub_0049DA40 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00ADD828;
extern "C" int mem_00ADD824;

// [0x0049D390] sub_0049D390 (87 bytes)
// Two stack args (out ptr at [esp+4], value at [esp+8] on entry), cdecl, returns out ptr in eax.
// Installs an SEH frame (handler 0x887089), stores zero/global into *out, calls ext_0049CFF0, then stores result.
extern "C" void ext_0049CFF0();

// [0x0049DAA0] sub_0049DAA0 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00ADD830;
extern "C" int mem_00ADD82C;

// [0x0049DB00] sub_0049DB00 (87 bytes)
extern "C" void ext_0067A670();
extern "C" int mem_00ADD838;
extern "C" int mem_00ADD834;

// [0x0049E4A0] sub_0049E4A0 (30 bytes)
extern "C" void ext_0049DAA0();

// [0x0049E4C0] sub_0049E4C0 (30 bytes)
extern "C" void ext_0049DB00();

// [0x0049E440] sub_0049E440 (87 bytes)
// Two stack args (out ptr at [esp+4], value at [esp+8] on entry), cdecl, returns out ptr in eax.
// Installs an SEH frame (handler 0x887089), stores zero/global into *out, calls ext_0049DA40, then stores result.
extern "C" void ext_0049DA40();
extern "C" int mem_00B599BC;

// [0x00494860] sub_00494860 (88 bytes)
extern "C" void ext_0041CCC0();
extern "C" void ext_00494830();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE4;

// [0x00494070] sub_00494070 (89 bytes)
// Walks a chain starting at 'start': returns the first node whose vfunc[0x14]() & mask == mask,
// else 0. Each step is cur = dynamic_cast<Tgt*>(cur->vfunc[4](0)).
extern "C" void ext_006A6E9E();

// [0x00497720] sub_00497720 (91 bytes)
extern "C" int mem_00993828;

// [0x00495A20] sub_00495A20 (60 bytes)
extern "C" void ext_00596660();
extern "C" int mem_00925134;

// [0x00497830] sub_00497830 (33 bytes)
extern "C" void ext_0046C500();

// [0x00497890] sub_00497890 (98 bytes)
// SEH-framed (handler 0x008A28D3): saves esi=first stack arg, calls sub_004276B0(esi, &arg2),
// then runs the std::string dtor on arg2 (state 1), restores the SEH chain and returns esi.
extern "C" void ext_004276B0();
extern "C" int mem_00924FF4;

// [0x00493F80] sub_00493F80 (106 bytes)
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x00490920] sub_00490920 (59 bytes)
extern "C" void ext_0048EF80();
extern "C" int mem_00925134;

// [0x00490810] sub_00490810 (69 bytes)
extern "C" void ext_0048FC00();

// [0x00495AB0] sub_00495AB0 (107 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_0065F440();

// [0x00492BC0] sub_00492BC0 (108 bytes)
extern "C" int mem_00925134;

// [0x004939B0] sub_004939B0 (111 bytes)
// SEH-guarded constructor-style routine: installs an EH frame, initialises two
// subobjects (+0x50, +0x30) via sub_006A6D5C, then destroys the std::string at +0x14.
extern "C" void ext_006A6D5C();
extern "C" int mem_00924FF4;

// [0x0049B170] sub_0049B170 (112 bytes)
// Builds a local empty std::string (SEH-guarded) and returns s == "true" || s == "TRUE".
extern "C" int mem_00924FC0;
extern "C" int mem_00924FF4;

// [0x0049E2F0] sub_0049E2F0 (116 bytes)
// __thiscall (ret 4): scans the vector<T*> at this+0x4 (begin) / this+0x8 (end) and returns the
// first element whose vfunc_9() result compares equal (basic_string operator==) to the argument.
// Returns NULL if none matches. Out-of-range iterator checks call _invalid_parameter_noinfo.
extern "C" int mem_00925134;
extern "C" int mem_00924FC4;

// [0x00495460] sub_00495460 (36 bytes)
extern "C" void ext_00427A60();

// [0x0049ED70] sub_0049ED70 (117 bytes)
extern "C" int mem_00925134;
extern "C" void ext_0049DB60();

// [0x0049F040] sub_0049F040 (117 bytes)
extern "C" int mem_00925134;
extern "C" void ext_0049DBA0();

extern "C" int mem_00924FDC;
extern "C" int mem_00ADCB28;
extern "C" void ext_0049ED70();
extern "C" void ext_004A2510();

// [0x0049F0C0] sub_0049F0C0 (117 bytes)
extern "C" int mem_00925134;
extern "C" void ext_0049BEE0();

// [0x0049ECB0] sub_0049ECB0 (120 bytes)
extern "C" int mem_00924FF4;

// [0x0049EFC0] sub_0049EFC0 (120 bytes)
extern "C" void ext_004970A0();
extern "C" int mem_00925134;

// [0x0049F490] sub_0049F490 (77 bytes)
extern "C" void ext_0049ED70();
extern "C" void ext_0049EFC0();
extern "C" int mem_00924FC4;
extern "C" int mem_00924FDC;

// [0x00497530] sub_00497530 (122 bytes)
// Line through (a1,a2),(a3,a4): stores slope m, intercept b, and a type code
// (0 = general, 1 = horizontal, 2 = vertical). Returns self.
struct Line00497530 { float m; float b; int type; };

// [0x00490960] sub_00490960 (122 bytes)
extern "C" void ext_0048A120();
extern "C" void ext_0048FC00();

// [0x00490B80] sub_00490B80 (59 bytes)
extern "C" void ext_00490960();
extern "C" int mem_00925134;

// [0x00497800] sub_00497800 (36 bytes)
extern "C" void ext_0046C390();

// [0x00494FF0] sub_00494FF0 (35 bytes)
extern "C" void ext_00661680();

// [0x0049FB70] sub_0049FB70 (126 bytes)
extern "C" void ext_0049D3F0();
extern "C" void ext_0049E4A0();
extern "C" void ext_0049E4C0();
extern "C" void ext_00671F30();

// [0x004948C0] sub_004948C0 (127 bytes)
extern "C" void ext_00494830();
extern "C" int mem_00924FC4;
extern "C" int mem_00925134;

// [0x0049BF70] sub_0049BF70 (128 bytes)
extern "C" int ext_006A6DE0();
extern "C" int mem_00924FF0;
extern "C" int mem_009251F0;
extern "C" int mem_00993828;
extern "C" int mem_00924FF4;

// [0x00490860] sub_00490860 (53 bytes)
extern "C" void ext_004906D0();

// [0x004974E0] sub_004974E0 (79 bytes)
extern "C" void ext_0046C0A0();
extern "C" void ext_0063EFE0();
extern "C" int mem_00A9FAE8;
extern "C" int mem_00A9FAEC;

// [0x004950B0] sub_004950B0 (135 bytes)
// Returns a std::string by value (hidden return buffer is the first stack arg, ret 0x8).
// Initializes the buffer from "" via the imported basic_string(const char*) ctor, then if
// 0 <= idx < sub_00494830(self), assigns the element at self+8[idx] into the buffer.
extern "C" void ext_0041CCC0();
extern "C" void ext_00494830();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FDC;

// [0x0049B400] sub_0049B400 (146 bytes)
extern "C" void ext_006657F0();
extern "C" void ext_006A6E9E();

// [0x004973B0] sub_004973B0 (149 bytes)
extern "C" void ext_0046C0A0();
extern "C" void ext_0063EFE0();
extern "C" int mem_00A9F75C;
extern "C" int mem_00A9FA2C;
extern "C" int mem_00A9F920;
extern "C" int mem_00A9F4BC;

// [0x00494310] sub_00494310 (153 bytes)
// Copies arg1, runs sub_00664ED0 on the copy, then returns copy.find("." + arg2, 0).
extern "C" void ext_00664ED0();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FCC;
extern "C" int mem_00924FB4;
extern "C" int mem_00924FF4;
extern "C" int mem_0092AB70;

// [0x0049D050] sub_0049D050 (154 bytes)
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;

// [0x0049D0F0] sub_0049D0F0 (154 bytes)
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;

// [0x00492480] sub_00492480 (157 bytes)
extern "C" void ext_0056B670();

// [0x00497370] sub_00497370 (34 bytes)
extern "C" void ext_00661BF0();

// [0x00495320] sub_00495320 (162 bytes)
extern "C" void ext_004950B0();
extern "C" void ext_00586140();

// [0x00495420] sub_00495420 (54 bytes)
extern "C" void ext_00495320();

// [0x00495140] sub_00495140 (172 bytes)
// __thiscall (ret 4): idx = sub_004948C0(self, a1). If 0 <= idx < sub_00494830(self), builds a
// std::string via sub_004950B0(self, &buf, idx) (SEH-guarded), passes it through
// sub_00586140(self->[0x28] + 4, buf) and __RTDynamicCast's the result. Returns the cast
// pointer, or 0 when idx is out of range.
extern "C" void ext_004948C0();
extern "C" void ext_00494830();
extern "C" void ext_004950B0();
extern "C" void ext_00586140();
extern "C" void ext_006A6E9E();
extern "C" int mem_00924FF4;

// [0x004951F0] sub_004951F0 (86 bytes)
// __thiscall (ret 8): self in ecx, two stack args (a1 at [esp+4], a2 at [esp+8]).
extern "C" void ext_00495140();
extern "C" void ext_00586140();
extern "C" void ext_006A6E9E();
extern "C" int mem_00A34650;
extern "C" int mem_00924FC8;
extern "C" int mem_00A30158;
extern "C" int mem_00A2E2BC;

// [0x00490760] sub_00490760 (175 bytes)
extern "C" void ext_00489880();
extern "C" void ext_006A6DD2();

// [0x0049AD90] sub_0049AD90 (183 bytes)
extern "C" void ext_0046C460();
extern "C" void ext_004765B0();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE4;

// [0x00490FD0] sub_00490FD0 (86 bytes)
extern "C" void ext_0048B4C0();

// [0x00499370] sub_00499370 (201 bytes)
extern "C" void ext_00497720();
extern "C" int mem_009324A4;
extern "C" int mem_00925134;
extern "C" int mem_0094B858;

// [0x00491A90] sub_00491A90 (201 bytes)
extern "C" void ext_00451670();

// [0x00495250] sub_00495250 (80 bytes)
extern "C" void ext_00401D20();
extern "C" int mem_00924FF4;

// [0x00498A50] sub_00498A50 (229 bytes)
extern "C" int mem_00925134;
extern "C" int mem_0094B858;

// [0x004990C0] sub_004990C0 (106 bytes)
// __thiscall with ret 4: calls sub_00498B60(this, buf, arg) and returns true iff
// both r[2]-r[0] > 0 and r[3]-r[1] > 0 for the returned float quad r.
extern "C" void ext_00498B60();

// [0x0049BD50] sub_0049BD50 (256 bytes)
extern "C" int mem_00924FE0;

// [0x00492830] sub_00492830 (108 bytes)
extern "C" char* ext_00594000();
extern "C" void __fastcall ext_0059C7A0(void* self);
extern "C" void __fastcall ext_0065C640(void* self);
extern "C" void __fastcall ext_0065C650(void* self);

// [0x00499960] sub_00499960 (276 bytes)
extern "C" void ext_004EB9B0();
extern "C" void ext_00661980();
extern "C" int mem_00924FE8;

// [0x00499BA0] sub_00499BA0 (283 bytes)
extern "C" void ext_004EB9D0();
extern "C" void ext_0065D3A0();

// [0x0049E8D0] sub_0049E8D0 (62 bytes)
extern "C" void ext_00499BA0();

// [0x0049B340] sub_0049B340 (95 bytes)
extern "C" void ext_0066AD10();
extern "C" void ext_006A6C87();
extern "C" int mem_00ADD7E0;
extern "C" int mem_00ADD7C4;
extern "C" int mem_00A353F8;
extern "C" int mem_009179E0;

// [0x0049D190] sub_0049D190 (33 bytes)
extern "C" void ext_0049B340();
extern "C" int mem_00924FE0;

// [0x0049E4E0] sub_0049E4E0 (104 bytes)
extern "C" void ext_00499BA0();
extern "C" int mem_00925134;

// [0x0049EB50] sub_0049EB50 (152 bytes)
extern "C" void ext_00499BA0();
extern "C" int mem_00925134;

// [0x0049EBF0] sub_0049EBF0 (179 bytes)
extern "C" void ext_00499BA0();
extern "C" int mem_00925134;

extern "C" void ext_0049EBF0();

// [0x00492900] sub_00492900 (323 bytes)
extern "C" void ext_00410390();
extern "C" void ext_00410420();
extern "C" void ext_0059DDA0();

// [0x0049E930] sub_0049E930 (326 bytes)
extern "C" void ext_006657F0();
extern "C" void ext_006A6E9E();
extern "C" int mem_00925134;

// [0x00493370] sub_00493370 (367 bytes)
extern "C" void ext_00492590();
extern "C" void ext_004925D0();
extern "C" void ext_00673C20();
extern "C" int mem_00925134;

// [0x004991E0] sub_004991E0 (391 bytes)
extern "C" void ext_00497720();
extern "C" int mem_009324A4;
extern "C" int mem_00925134;
extern "C" int mem_0093F7A8;
extern "C" int mem_0093F7A0;
extern "C" int mem_0093F798;
extern "C" int mem_0093F790;

// [0x0049FF90] sub_0049FF90 (410 bytes)
extern "C" void ext_0049CF20();
extern "C" void ext_0049CF40();
extern "C" void ext_004EB9B0();
extern "C" void ext_00661980();
extern "C" int mem_00924FE8;

// [0x0049F8D0] sub_0049F8D0 (412 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_0049AD20();
extern "C" void ext_0049E8D0();
extern "C" void ext_004EB9D0();
extern "C" char* ext_00594000();
extern "C" void ext_006246B0();
extern "C" void ext_0065C660();
extern "C" void ext_0065D3A0();
extern "C" void ext_0065F440();
extern "C" void ext_006A5C5C(void* arg);
extern "C" int mem_00924FF4;

// [0x004953D0] sub_004953D0 (59 bytes)
extern "C" void ext_0058F200();

// [0x004952A0] sub_004952A0 (49 bytes)
extern "C" void ext_005ABD70();

extern "C" void ext_00435D00();
extern "C" int mem_00924FEC;
extern "C" int mem_00924E94;

// [0x00492D00] sub_00492D00 (508 bytes)
extern "C" void ext_00492A80();
extern "C" void ext_00492AD0();
extern "C" void ext_00492C60();
extern "C" void ext_006A6DD2();
extern "C" int mem_0088F4C2;
extern "C" int mem_0092C530;
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;
extern "C" int mem_00928ECC;
extern "C" int mem_00928ED8;
extern "C" int mem_009CDF20;

// [0x00493270] sub_00493270 (185 bytes)
extern "C" void ext_00492B30();
extern "C" void ext_00492D00();

// [0x004970D0] sub_004970D0 (522 bytes)
extern "C" void ext_00404F00();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FEC;
extern "C" int mem_00924ECC;
extern "C" int mem_00ADCB28;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FD4;
extern "C" int mem_00924FD8;
extern "C" int mem_00924FCC;

// [0x00498C50] sub_00498C50 (537 bytes)
extern "C" void ext_00497530();
extern "C" int mem_00993828;

// [0x00492610] sub_00492610 (538 bytes)
// SEH-framed state machine on self->state (self[0]): 0 = teardown calls on self->inner (+0x258),
// 1 = builds/compares std::string at self+0x14 and sets a mode flag, 2 = forwards a string from self->[8].
extern "C" void ext_004925D0();
extern "C" void ext_00493EE0();
extern "C" void ext_00493F60();
extern "C" void ext_00493F80();
extern "C" void ext_00493FF0();
extern "C" void ext_00584A10();
extern "C" char* ext_00594000();

// [0x004996E0] sub_004996E0 (253 bytes)
extern "C" void ext_00498C50();
extern "C" int mem_00925134;
extern "C" int mem_0093F7B8;

typedef int* (__thiscall *Sub00498C50Fn)(void* self, int* out, int idx);

// [0x004936E0] sub_004936E0 (59 bytes)
extern "C" void ext_00492610();
extern "C" void ext_00492830();
extern "C" void ext_00493370();

// [0x004938E0] sub_004938E0 (83 bytes)
extern "C" void ext_00492610();
extern "C" void ext_00493370();
extern "C" void ext_004936C0();

// [0x00499900] sub_00499900 (89 bytes)
extern "C" void ext_004996E0();
extern "C" int mem_00924FDC;
extern "C" int mem_00924EA8;

// [0x00493840] sub_00493840 (156 bytes)
extern "C" bool __fastcall ext_00492900(void* self);
extern "C" void __fastcall ext_0059DCC0(void* obj);
extern "C" int mem_00ADB5BC;
extern "C" int mem_00ADB62C;

// [0x0049F710] sub_0049F710 (69 bytes)
extern "C" void ext_0049ED70();
extern "C" void ext_00499900();

// [0x0049FBF0] sub_0049FBF0 (135 bytes)
extern "C" void ext_0049F710();

extern "C" void ext_004928C0();
extern "C" void ext_004928E0();
extern "C" void ext_00492A80();
extern "C" void ext_00492AD0();
extern "C" void ext_00492BC0();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;

// [0x00493940] sub_00493940 (35 bytes)
extern "C" void ext_00492610();
extern "C" void ext_00493770();
extern "C" int mem_00924FDC;

// [0x004921E0] sub_004921E0 (37 bytes)
extern "C" void ext_004916B0();
extern "C" void ext_00492150();
extern "C" void ext_006798D0();
extern "C" int mem_00A9FAE8;

// [0x00491980] sub_00491980 (41 bytes)
extern "C" void ext_00491620();

// [0x00491840] sub_00491840 (43 bytes)
extern "C" void ext_004915C0();

// [0x0049A9C0] sub_0049A9C0 (47 bytes)
extern "C" void ext_0049A7D0();
extern "C" void ext_0049A880();
extern "C" void ext_0049A930();
extern "C" int mem_0093F900;
extern "C" int mem_0093F908;

// [0x0049D1C0] sub_0049D1C0 (170 bytes)
extern "C" void ext_006404E0();
extern "C" int mem_00925134;
extern "C" int mem_00B53B30;

// [0x00493970] sub_00493970 (52 bytes)
extern "C" void ext_004935F0();

// [0x00493330] sub_00493330 (53 bytes)
extern "C" void __cdecl ext_006A5C5C(void*);

// [0x00493770] sub_00493770 (193 bytes)
extern "C" void ext_00493330();
extern "C" void ext_00596660();
extern "C" int mem_00925134;

// [0x00493C90] sub_00493C90 (152 bytes)
extern "C" void ext_00493770();
extern "C" void ext_006A6C99();
extern "C" int mem_00924FE4;

// [0x004935F0] sub_004935F0 (203 bytes)
extern "C" void ext_00492BC0();
extern "C" void ext_00492F00();
extern "C" void ext_00493330();
extern "C" int mem_00925134;

// [0x00491890] sub_00491890 (55 bytes)
extern "C" void ext_004917B0();

extern "C" void ext_0065E350();

// [0x00490640] sub_00490640 (72 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_00519D50();

// [0x00490C80] sub_00490C80 (317 bytes)
extern "C" void ext_0048A9A0();
extern "C" void ext_00490640();
extern "C" void ext_00490810();
extern "C" void ext_00490B80();
extern "C" void ext_004E31A0();

// [0x00491150] sub_00491150 (82 bytes)
extern "C" void ext_0041CF50();
extern "C" void ext_00490C80();
extern "C" void ext_004AFF30();
extern "C" void ext_00505F00();
extern "C" int mem_00924FDC;

// [0x00491290] sub_00491290 (236 bytes)
extern "C" void ext_004AFF30();
extern "C" void ext_00505F00();
extern "C" void ext_00490C80();
extern "C" int mem_00924FDC;

// [0x00491470] sub_00491470 (87 bytes)
extern "C" void ext_00491290();

// [0x004914D0] sub_004914D0 (236 bytes)
extern "C" void ext_004AFF30();
extern "C" void ext_00505F00();
extern "C" void ext_00490C80();
extern "C" int mem_00924FDC;

// [0x00491910] sub_00491910 (109 bytes)
extern "C" void ext_00491470();
extern "C" void ext_00491730();
extern "C" int mem_00925134;

// [0x004915C0] sub_004915C0 (91 bytes)
extern "C" void ext_00491380();

// [0x00493D30] sub_00493D30 (80 bytes)
extern "C" void ext_004931C0();
extern "C" void ext_004934E0();
extern "C" void ext_00493A20();

// [0x0049E070] sub_0049E070 (87 bytes)
extern "C" void ext_0049A0D0();
extern "C" int mem_00925134;

extern "C" void ext_0049AA80();
extern "C" int mem_00924FF4;

extern "C" void ext_0049AC20();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;

// [0x0049DFA0] sub_0049DFA0 (96 bytes)
extern "C" void ext_0049DFA0();

// [0x00497450] sub_00497450 (132 bytes)
extern "C" void ext_00640110();
extern "C" void ext_00640BC0();
extern "C" int mem_00A9F75C;
extern "C" int mem_00A9FA2C;
extern "C" int mem_00A9F920;
extern "C" int mem_00A9F4BC;

// [0x0049D270] sub_0049D270 (232 bytes)
extern "C" void ext_00427550();
extern "C" void ext_00640110();
extern "C" void ext_006404E0();
extern "C" int mem_00925134;
extern "C" int mem_00924FF0;

// [0x00498E70] sub_00498E70 (272 bytes)
extern "C" void ext_00640110();
extern "C" void ext_006404E0();
extern "C" void ext_00640BC0();
extern "C" int mem_00925134;
extern "C" int mem_00A9FAE8;
extern "C" int mem_00A9FAEC;

// [0x0049AA80] sub_0049AA80 (277 bytes)
extern "C" void ext_0041FF30();
extern "C" void ext_006690D0();
extern "C" void ext_00669B50();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x0049FE40] sub_0049FE40 (333 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_00427A60();
extern "C" void ext_0050BE20();
extern "C" void ext_00683620();
extern "C" int mem_00925134;
extern "C" int mem_00924FC0;

// [0x004943B0] sub_004943B0 (1052 bytes)
extern "C" void ext_006629B0();
extern "C" void ext_00663690();
extern "C" void ext_00663C00();
extern "C" void ext_00664ED0();
extern "C" void ext_006690D0();
extern "C" void ext_00669180();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FCC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FEC;
extern "C" int mem_00924FC4;
extern "C" int mem_00924FE4;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FB0;

extern "C" void ext_00490BC0();
extern "C" void ext_004A6970();

// [0x00491620] sub_00491620 (141 bytes)
extern "C" void ext_004910E0();
extern "C" void ext_00490FD0();
extern "C" void ext_006A6DD2();

// [0x004917B0] sub_004917B0 (141 bytes)
extern "C" void ext_00490FD0();
extern "C" void ext_004910E0();
extern "C" void ext_006A6DD2();

// [0x004916B0] sub_004916B0 (114 bytes)
extern "C" void ext_00475960();
extern "C" void ext_00490490();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x0049F260] sub_0049F260 (114 bytes)
extern "C" void ext_0049EE60();
extern "C" void ext_00683620();

// [0x0049CF60] sub_0049CF60 (117 bytes)
extern "C" void ext_0049B400();
extern "C" void ext_00665870();
extern "C" void ext_00666670();

// [0x004919B0] sub_004919B0 (197 bytes)
extern "C" void ext_005A6300();

extern "C" void ext_0049E930();
extern "C" void ext_00665870();
extern "C" void ext_00666670();
extern "C" int mem_008A7A5B;

// [0x00496E80] sub_00496E80 (127 bytes)
extern "C" void ext_00496DF0();
extern "C" void ext_004BE400();
extern "C" void ext_0067A670();
extern "C" int mem_00ADC4F0;
extern "C" int mem_00ADC4EC;
extern "C" int mem_0088672E;
extern "C" int mem_0093EC64;
extern "C" int mem_0093F154;

// [0x00499D20] sub_00499D20 (464 bytes)
extern "C" void ext_00412690();
extern "C" void ext_004275C0();
extern "C" void ext_00427A60();
extern "C" void ext_0048EF80();
extern "C" void ext_0063EFE0();
extern "C" int mem_00925134;
extern "C" int mem_00924FC0;
extern "C" int mem_00A9FAE8;
extern "C" int mem_00924FF0;
extern "C" int mem_009251F0;
extern "C" int mem_00924FF4;
extern "C" int mem_00A9FAEC;

// [0x00492150] sub_00492150 (140 bytes)
extern "C" void ext_00662610();
extern "C" void ext_00474F00();
extern "C" void ext_00476360();
extern "C" int mem_00924FD4;
extern "C" int mem_00924FF4;

// [0x0049A930] sub_0049A930 (140 bytes)
extern "C" void ext_00474F00();
extern "C" void ext_00476360();
extern "C" void ext_00662610();
extern "C" int mem_00924FD4;
extern "C" int mem_00924FF4;

// [0x00493A20] sub_00493A20 (572 bytes)
extern "C" void ext_00492480();
extern "C" void ext_00492BC0();
extern "C" void ext_0059A140();
extern "C" int mem_00925134;
extern "C" int mem_00ADB878;
extern "C" int mem_009334D8;

// [0x0049A7D0] sub_0049A7D0 (165 bytes)
extern "C" void ext_00475960();
extern "C" void ext_0067A670();
extern "C" int mem_00ADD180;
extern "C" int mem_00ADD17C;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x0049A880] sub_0049A880 (165 bytes)
extern "C" void ext_00475960();
extern "C" void ext_0067A670();
extern "C" int mem_00ADD188;
extern "C" int mem_00ADD184;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x00496D00] sub_00496D00 (148 bytes)
extern "C" void ext_00494830();
extern "C" void ext_00495B20();
extern "C" void ext_004966F0();
extern "C" void ext_00496220();
extern "C" int mem_00925134;
extern "C" int mem_00A3464C;
extern "C" int mem_00924FC0;

// [0x004920A0] sub_004920A0 (166 bytes)
extern "C" void ext_004917B0();
extern "C" void ext_00491FE0();
extern "C" int mem_00925134;

// [0x00491FE0] sub_00491FE0 (177 bytes)
extern "C" void ext_00491CA0();

// [0x00490BC0] sub_00490BC0 (179 bytes)
extern "C" void ext_0049EEE0();
extern "C" void ext_00490AA0();

// [0x004909E0] sub_004909E0 (183 bytes)
extern "C" void ext_00479AC0();
extern "C" void ext_00596660();

// [0x004911B0] sub_004911B0 (191 bytes)
extern "C" void ext_0067FA00();
extern "C" void ext_00680C10();
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;

// [0x00496150] sub_00496150 (194 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_0050ED40();
extern "C" void ext_00596660();
extern "C" void ext_006A6E9E();

// [0x0049F7F0] sub_0049F7F0 (211 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_0049BD50();
extern "C" void ext_0050ED40();
extern "C" int mem_00925134;

extern "C" void ext_0040ECB0();
extern "C" void ext_00681970();
extern "C" void ext_00681AA0();
extern "C" void ext_006A5C5C(void* arg);
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_0093E990;
extern "C" int mem_00924FDC;

// [0x004934E0] sub_004934E0 (272 bytes)
extern "C" void ext_004928A0();
extern "C" void ext_00492C30();
extern "C" void ext_00493270();
extern "C" void ext_004934E0();
extern "C" int mem_00B40640;
extern "C" int mem_00925134;

// [0x00496220] sub_00496220 (301 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_00494830();
extern "C" void ext_00495320();
extern "C" void ext_00496150();
extern "C" void ext_00596660();
extern "C" void ext_006A5C5C(void* arg);

// [0x00492210] sub_00492210 (315 bytes)
extern "C" void ext_0048B4C0();
extern "C" void ext_004911B0();
extern "C" void ext_00491910();
extern "C" void ext_00491B60();
extern "C" void ext_004920A0();
extern "C" void ext_006A5C5C(void* arg);

// [0x0049E700] sub_0049E700 (350 bytes)
extern "C" void ext_00497370();
extern "C" void ext_00682D80();

extern "C" void ext_00497320();
extern "C" void ext_0065E350();
extern "C" void ext_00682D40();

extern "C" void ext_00406510();
extern "C" void ext_00494310();
extern "C" void ext_006640A0();
extern "C" int mem_00A34644;
extern "C" int mem_00925120;

extern "C" void ext_0049EEE0();
extern "C" int mem_00924FE0;

// [0x00495F90] sub_00495F90 (405 bytes)
extern "C" void ext_00406510();
extern "C" void ext_0040ECB0();
extern "C" void ext_005860B0();
extern "C" void ext_006A6E9E();
extern "C" int mem_00925134;
extern "C" int mem_00A34654;
extern "C" int mem_00924FC0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00A34650;

// [0x00496350] sub_00496350 (416 bytes)
extern "C" int mem_008865DB;
extern "C" int mem_00925134;
extern "C" int mem_00A2E2BC;
extern "C" int mem_00A30138;
extern "C" void ext_004952A0();
extern "C" void ext_00587920();
extern "C" void ext_005AA830();
extern "C" void ext_005AA850();
extern "C" void ext_005AA890();

extern "C" void ext_00496150();
extern "C" void ext_00586140();
extern "C" void ext_005DF5C0();
extern "C" void ext_0067E990();
extern "C" void ext_006A6E9E();
extern "C" int mem_00924FE0;
extern "C" int mem_00B40640;
extern "C" int mem_00925134;

extern "C" void ext_00406510();
extern "C" void ext_0040ECB0();
extern "C" void ext_00427A60();
extern "C" void ext_0063EFE0();
extern "C" int mem_00925134;
extern "C" int mem_00924FC0;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

extern "C" void ext_0041CD60();
extern "C" void ext_00494070();

extern "C" void ext_00477470();
extern "C" void ext_0047B170();
extern "C" void ext_00490860();
extern "C" void ext_004908A0();
extern "C" void ext_004908E0();
extern "C" void ext_004909E0();
extern "C" void ext_00492A50();
extern "C" void ext_00680800();
extern "C" int mem_00925134;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;

extern "C" void ext_00406510();
extern "C" void ext_0040ECB0();
extern "C" void ext_00494310();
extern "C" void ext_005860B0();
extern "C" void ext_006640A0();
extern "C" void ext_006690D0();
extern "C" void ext_00669180();
extern "C" void ext_006A5C5C(void* arg);
extern "C" int mem_00925134;
extern "C" int mem_00A34644;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FCC;
extern "C" int mem_00925120;
extern "C" int mem_00924FDC;
extern "C" int mem_00A34654;

// [0x004966F0] sub_004966F0 (728 bytes)
extern "C" void ext_004950B0();
extern "C" void ext_00495250();
extern "C" void ext_00495320();
extern "C" void ext_004953D0();
extern "C" void ext_00496350();
extern "C" void ext_00587920();
extern "C" void ext_005ABD70();
extern "C" void ext_0065C660();
extern "C" void ext_006690D0();
extern "C" void ext_00669180();
extern "C" int mem_00924FF4;
extern "C" int mem_00A34644;
extern "C" int mem_00924FE4;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF0;

// [0x004969D0] sub_004969D0 (743 bytes)
extern "C" void ext_00494830();
extern "C" void ext_004950B0();
extern "C" void ext_00495320();
extern "C" void ext_004964F0();
extern "C" void ext_005877B0();
extern "C" void ext_005ABD70();
extern "C" void ext_0065C660();
extern "C" void ext_0065F2A0();
extern "C" void ext_006690D0();
extern "C" void ext_00669180();
extern "C" void ext_006A6D5C();
extern "C" int mem_00924ECC;
extern "C" int mem_00924FD0;
extern "C" int mem_00A34644;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FF0;

// [0x00491CA0] sub_00491CA0 (789 bytes)
extern "C" void ext_0048FB30();
extern "C" void ext_0048FB80();
extern "C" void ext_00490FD0();
extern "C" void ext_004914D0();
extern "C" void ext_00491620();
extern "C" void ext_00491730();
extern "C" void ext_00491840();
extern "C" void ext_00491870();
extern "C" void ext_00491890();
extern "C" void ext_00491980();

// [0x00495490] sub_00495490 (1146 bytes)
extern "C" void ext_00427A60();
extern "C" void ext_00427B50();
extern "C" void ext_00427B80();
extern "C" void ext_0045DB50();
extern "C" void ext_0045DB90();
extern "C" void ext_004943B0();
extern "C" void ext_00494940();
extern "C" void ext_004951F0();
extern "C" void ext_00495460();
extern "C" void ext_0063EFE0();
extern "C" void ext_0063F4E0();
extern "C" void ext_0065C6D0();
extern "C" void ext_0065C830();
extern "C" void ext_00681FE0();
extern "C" int mem_00924FC8;
extern "C" int mem_00A34650;
extern "C" int mem_00924FE0;
extern "C" int mem_00A9EDAC;
extern "C" int mem_00924FF0;
extern "C" int mem_00925134;
extern "C" int mem_00A9ED9C;
extern "C" int mem_00924FC0;
extern "C" int mem_00A9F838;
extern "C" int mem_00924FC4;
extern "C" int mem_00924FF4;

// [0x0049A0D0] sub_0049A0D0 (1785 bytes)
extern "C" void ext_00412690();
extern "C" void ext_00414D30();
extern "C" void ext_00414EF0();
extern "C" void ext_00493D90();
extern "C" void ext_004970D0();
extern "C" void ext_004991E0();
extern "C" void ext_004996E0();
extern "C" void ext_0066A330();
extern "C" int mem_00886B9D;
extern "C" int mem_0092C8C8;
extern "C" int mem_0092C508;
extern "C" int mem_0092BD70;
extern "C" int mem_0093F8FC;

// [0x0049EEE0] sub_0049EEE0 (219 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_004148F0();
extern "C" void ext_00436F30();
extern "C" void ext_00519D50();
extern "C" void ext_006A6DD2();

// [0x00490AA0] sub_00490AA0 (219 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_0048AFA0();
extern "C" void ext_00490760();
extern "C" void ext_00519D50();
extern "C" void ext_006A6DD2();

// [0x0049FD50] sub_0049FD50 (238 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_004277B0();
extern "C" void ext_004A0620();
extern "C" void ext_00500430();
extern "C" void ext_006A6DD2();

// [0x00491B60] sub_00491B60 (304 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_0048FB80();
extern "C" void ext_00491620();
extern "C" void ext_00491730();
extern "C" void ext_006A5C5C(void* arg);
extern "C" void ext_006A6DD2();
// Isolated WIP translation unit for fn_0049FD50

// [0x00494830] sub_00494830 (33 bytes)
// Returns 0 if this->f0C is 0; otherwise (this->f10 - this->f0C) / 28 (signed).
extern "C" int __fastcall fn_00494830(const int* self) {
    int a = self[3];
    if (a == 0) {
        return 0;
    }
    return (self[4] - a) / 28;
}

extern "C" void __fastcall fn_0049CF20(void* self) {
    void* p = ext_006A5C62(0xd4);
    if (p) {
        *(void**)p = p;
    }
    void* q = (char*)p + 4;
    if (q) {
        *(void**)q = p;
    }
}

extern "C" void __fastcall fn_0049CF40(void* self) {
    void* p = ext_006A5C62(0x140);
    if (p) {
        *(void**)p = p;
    }
    void* q = (char*)p + 4;
    if (q) {
        *(void**)q = p;
    }
}

extern "C" void __fastcall fn_0049AD20(void* self) {
    ext_004A1390();
    ext_006A5C5C(*(void**)((unsigned char*)self + 4));
    *(void**)((unsigned char*)self + 4) = 0;
}

extern "C" void __fastcall fn_0049E910(void* self) {
    ext_0049E8D0();
    ext_006A5C5C(*(void**)((unsigned char*)self + 4));
    *(void**)((unsigned char*)self + 4) = 0;
}

extern "C" void* __cdecl fn_004952F0() {
    if (!(mem_00ADC4E8 & 1)) {
        mem_00ADC4E8 |= 1;
        mem_00ADC4E4 = 0x0093EC28;
    }
    return &mem_00ADC4E4;
}
extern "C" int* __cdecl fn_0049D360() {
    if (!(mem_00ADD820 & 1)) {
        mem_00ADD820 |= 1;
        mem_00ADD81C = 0x93fcc0;
    }
    return &mem_00ADD81C;
}

// [0x00492C30] sub_00492C30 (39 bytes)
extern "C" void* __cdecl fn_00492C30(void* out, int a, float b, float c, float d, float e) {
    struct Out492C30 { int a; float b; float c; float d; float e; };
    Out492C30* o = static_cast<Out492C30*>(out);
    o->b = b;
    o->a = a;
    o->c = c;
    o->d = d;
    o->e = e;
    return out;
}

// [0x00494020] sub_00494020 (39 bytes)
extern "C" int __fastcall fn_00494020(int* self, int edx_unused, int* other) {
    if (self[0] == other[0] && self[1] == other[1] && self[2] == other[2]) {
        return 1;
    } else {
        return 0;
    }
}

extern "C" void* __fastcall fn_0049B310(void* self) {
    int* s = static_cast<int*>(self);
    void (*invalid_parameter)() = reinterpret_cast<void (*)()>(mem_00925134);
    if (s[0] == 0) {
        invalid_parameter();
    }
    int* node = reinterpret_cast<int*>(s[1]);
    int eax = node[1];
    int* ecx = reinterpret_cast<int*>(s[0]);
    s[1] = eax;
    if (eax == ecx[1]) {
        invalid_parameter();
    }
    return self;
}
extern "C" Ctl0049B140* __fastcall fn_0049B140(Ctl0049B140* self) {
    void (__cdecl *invalid)() = *(void (__cdecl **)())&mem_00925134;
    if (self->head == 0) invalid();
    if (self->cur == self->head->val) invalid();
    Node0049B140* q = (Node0049B140*)self->cur;
    self->cur = (int)q->next;
    return self;
}
extern "C" int* __stdcall fn_004959E0(int* first, int* last, int* dest) {
    int n = last - first;
    int* r = dest + n;
    if (n != 0) {
        mem_009251EC(dest, n * 4, first, n * 4);
    }
    return r;
}

// [0x00490690] sub_00490690 (54 bytes)
extern "C" void* __cdecl fn_00490690(void* first, void* last, void* dest) {
    // copy [first, last) of 8-byte elements to dest, return dest end
    unsigned int* src = (unsigned int*)first;
    unsigned int* end = (unsigned int*)last;
    unsigned int* d = (unsigned int*)dest;
    int count = ((char*)end - (char*)src) >> 3;
    unsigned int* result = d + count * 2;
    if (src != end) {
        do {
            d[0] = src[0];
            d[1] = src[1];
            src += 2;
            d += 2;
        } while (src != end);
    }
    return result;
}
extern "C" void* __fastcall fn_00493C60(void* self) {
    char* esi = (char*)self;
    char* eax = (char*)ext_00492CC0();
    *(char**)(esi + 0x4) = eax;
    eax[0x21] = 1;
    eax = *(char**)(esi + 0x4);
    *(char**)(eax + 0x4) = eax;
    eax = *(char**)(esi + 0x4);
    *(char**)eax = eax;
    eax = *(char**)(esi + 0x4);
    *(char**)(eax + 0x8) = eax;
    *(int*)(esi + 0x8) = 0;
    return esi;
}
extern "C" Pair004908A0* __cdecl fn_004908A0(Pair004908A0* out, int value, float* begin, int unused_0x10, float* end) {
    float* best = begin;
    if (begin != end && begin + 1 != end) {
        for (float* p = begin + 1; p != end; ++p) {
            if (*p < *best) {
                best = p;
            }
        }
    }
    out->first = value;
    out->second = best;
    return out;
}
extern "C" Pair004908E0* __cdecl fn_004908E0(Pair004908E0* out, int value, float* begin, int unused_0x10, float* end) {
    float* best = begin;
    if (begin != end && begin + 1 != end) {
        for (float* p = begin + 1; p != end; ++p) {
            if (*best < *p) {
                best = p;
            }
        }
    }
    out->first = value;
    out->second = best;
    return out;
}

// [0x00492A80] sub_00492A80 (78 bytes)
extern "C" void __fastcall fn_00492A80(void* self, int edx_unused, void* node) {
    char* n = (char*)node;
    char* s = (char*)self;
    char* p = *(char**)(n + 0x8);
    *(char**)(n + 0x8) = *(char**)p;
    char* q = *(char**)p;
    if (*(q + 0x21) == 0) {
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

// [0x00492AD0] sub_00492AD0 (82 bytes)
extern "C" void __fastcall fn_00492AD0(char* self, int edx_unused, char* x) {
    char* n = *(char**)x;
    *(char**)x = *(char**)(n + 0x8);
    char* m = *(char**)(n + 0x8);
    if (m[0x21] == 0) {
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
extern "C" void* __cdecl fn_0049FB70(void* a, void* obj, int code) {
    volatile int tmp = 0;
    switch (code) {
    case 0x257:
        if (((char*)obj)[0x64] != 0) {
            ((void (__cdecl*)(void*, void*))ext_0049E4C0)(a, obj);
            return a;
        }
        break;
    case 0x2d4:
        ((void (__cdecl*)(void*, void*))ext_0049E4A0)(a, obj);
        return a;
    case 0x386:
        ((void (__cdecl*)(void*, void*))ext_0049D3F0)(a, obj);
        return a;
    }
    ((void (__cdecl*)(void*))ext_00671F30)(a);
    return a;
}

extern "C" void __fastcall fn_00497370(void* self, int edx_unused, void* arg) {
    typedef char (__thiscall *Pfn)(void*, void*);
    Pfn pfn = (Pfn)(void*)ext_00661BF0;
    *((char*)self + 0xc0) = (pfn(arg, *(void**)((char*)self + 0xc8)) != 0);
}

extern "C" void* __fastcall fn_004952A0(void* self) {
    ext_005ABD70();
    unsigned int* p = (unsigned int*)self;
    p[0] = 0x93ee24;
    p[1] = 0x93eddc;
    p[2] = 0x93ed9c;
    p[3] = 0x93ed4c;
    p[0x150 / 4] = 0x93ed38;
    return self;
}

extern "C" bool __fastcall fn_00493840(void* self) {
    int* s = (int*)self;
    s[0] = 1;
    s[2] = 0;
    s[3] = 0;
    s[4] = 0;
    if (!ext_00492900(self)) {
        ((void (__fastcall*)(void*))ext_004936C0)(self);
        return false;
    }
    if (s[3]) ext_0059DCC0((void*)s[3]);
    if (s[4]) ext_0059DCC0((void*)s[4]);
    typedef void (__thiscall *VFn)(void*, void*);
    if (s[3]) {
        void* sub = (char*)s[3] + 4;
        VFn* vt = *(VFn**)sub;
        vt[0x60 / 4](sub, &mem_00ADB5BC);
    }
    if (s[4]) {
        void* sub = (char*)s[4] + 4;
        VFn* vt = *(VFn**)sub;
        vt[0x60 / 4](sub, &mem_00ADB62C);
    }
    s[2] = s[3] ? s[3] : s[4];
    ((void (__fastcall*)(void*))ext_00493370)(self);
    ((void (__fastcall*)(void*))ext_00492830)(self);
    ((void (__fastcall*)(void*))ext_00492610)(self);
    return true;
}
