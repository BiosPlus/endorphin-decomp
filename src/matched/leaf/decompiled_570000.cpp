// Decompiled translation unit: src/leaf/decompiled_570000.cpp
extern "C" void ext_0057EBB0();
extern "C" int mem_00925134; /* "P{b" */

extern "C" int mem_00925134; /* "P{b" */
extern "C" void __stdcall ext_006A6D5C(void* self, int a, int b, int c);
extern "C" void ext_00405FB0();
extern "C" void ext_00436F30();
extern "C" void ext_00539490();
extern "C" void ext_00539800();
extern "C" void ext_006A6DD2();

extern "C" void ext_00436F30();
extern "C" void ext_00539490();
extern "C" void ext_00539800();
extern "C" void ext_006A6DD2();

// [0x00579870] sub_00579870 (25 bytes)
extern "C" void ext_005796E0();
extern "C" void ext_00406510();
extern "C" void ext_00577DE0();
extern "C" void ext_0057A770();
extern "C" int mem_00928B5D;
extern "C" int mem_00924FD4;
extern "C" int mem_009251EC;

// [0x00577480] sub_00577480 (34 bytes)
extern "C" int mem_00925134;

// [0x00574F10] sub_00574F10 (43 bytes)
extern "C" int mem_00925094;

// [0x005761B0] sub_005761B0 (43 bytes)
extern "C" int mem_00925084;
extern "C" int mem_00925110;

// [0x00572680] sub_00572680 (49 bytes)
extern "C" void ext_006A5C5C();
extern "C" int mem_00924FF4;

// [0x005749F0] sub_005749F0 (53 bytes)
extern "C" int mem_00924E48;

// [0x00570380] sub_00570380 (54 bytes)
extern "C" int mem_009250BC;
extern "C" int mem_009250C0;

// [0x00573250] sub_00573250 (54 bytes)
extern "C" int mem_00925134;
extern "C" int mem_00924E44;

// [0x00575DF0] sub_00575DF0 (61 bytes)
extern "C" int mem_00925134;

// [0x00574E20] sub_00574E20 (63 bytes)
extern "C" int mem_00925094;

// [0x0057BBE0] sub_0057BBE0 (64 bytes)
extern "C" int mem_00924FDC;

// [0x005774B0] sub_005774B0 (66 bytes)
extern "C" int mem_00925134;

// [0x0057BD30] sub_0057BD30 (68 bytes)
// Fills [dst, dst_end) with copies of *src (0x3C-byte element: two chars + two std::string).
extern "C" int mem_00924FDC;

namespace {
typedef void* (__thiscall *StrAssignFn0057BD30)(void* self, const void* rhs);

struct Elem0057BD30 {
    char a;
    char b;
    unsigned char pad0[2];
    unsigned char s1[0x1C];
    unsigned char s2[0x1C];
};

inline void str_assign0057BD30(void* dst, const void* src) {
    (*(StrAssignFn0057BD30*)&mem_00924FDC)(dst, src);
}
}

// [0x0057FD10] sub_0057FD10 (68 bytes)
extern "C" void ext_00696D90();

// [0x0057BB40] sub_0057BB40 (70 bytes)
extern "C" int mem_00924FE8;

// [0x0057D7F0] sub_0057D7F0 (73 bytes)
extern "C" int mem_00924FE8;

// [0x00570410] sub_00570410 (74 bytes)
extern "C" void ext_00553170();
extern "C" int mem_009250F0;

// [0x00575120] sub_00575120 (75 bytes)
// Fills [dst, dst_end) with copies of *src (0x54-byte element: three std::string).
extern "C" int mem_00924FDC;

namespace {
typedef void* (__thiscall *StrAssignFn00575120)(void* self, const void* rhs);

struct Elem00575120 {
    unsigned char s0[0x1C];
    unsigned char s1[0x1C];
    unsigned char s2[0x1C];
};

inline void str_assign00575120(void* dst, const void* src) {
    (*(StrAssignFn00575120*)&mem_00924FDC)(dst, src);
}
}

// [0x00575230] sub_00575230 (77 bytes)
extern "C" int mem_00924FDC;

// [0x005752C0] sub_005752C0 (77 bytes)
extern "C" int mem_00924FDC;

// [0x0057BB90] sub_0057BB90 (79 bytes)
extern "C" int mem_00924FDC;

// [0x005703C0] sub_005703C0 (80 bytes)
extern "C" int mem_009250E4;
extern "C" int mem_009250E8;
extern "C" int mem_009250EC;

// [0x00575C80] sub_00575C80 (82 bytes)
extern "C" int mem_0092508C;
extern "C" int mem_00925090;

// [0x00574D30] sub_00574D30 (84 bytes)
extern "C" int mem_00924FE8;

// [0x005761E0] sub_005761E0 (85 bytes)
extern "C" void ext_00575230();

// [0x00575EF0] sub_00575EF0 (89 bytes)
extern "C" void ext_005752C0();

// [0x00576D80] sub_00576D80 (43 bytes)
extern "C" void ext_00575EF0();

// [0x0057BEC0] sub_0057BEC0 (92 bytes)
extern "C" void ext_0057BC20();

// [0x0057C010] sub_0057C010 (43 bytes)
extern "C" void ext_0057BEC0();

// [0x0057BE60] sub_0057BE60 (93 bytes)
struct LB20Entry_0057BE60 {
    int key;
    unsigned int rest[14];
};

// [0x0057BF20] sub_0057BF20 (95 bytes)
// __cdecl lower_bound over 44-byte elements (std::string key at +0): returns the first element
// e in [first, last) with !(e.key < *value), comparing through the imported std::operator< (mem_00924EF4).
extern "C" int mem_00924EF4;

// [0x00575350] sub_00575350 (96 bytes)
extern "C" void ext_006A6EAA();
extern "C" void ext_006A6EB0();
extern "C" int mem_00993828;

// [0x0057BD80] sub_0057BD80 (97 bytes)
extern "C" void ext_0057BB90();

// [0x0057CA60] sub_0057CA60 (43 bytes)
extern "C" void ext_0057BD80();

// [0x00575CE0] sub_00575CE0 (98 bytes)
extern "C" int mem_00924FD4;

// [0x0057BDF0] sub_0057BDF0 (101 bytes)
extern "C" void ext_0057BBE0();

// [0x0057CA90] sub_0057CA90 (43 bytes)
extern "C" void ext_0057BDF0();

// [0x0057CEE0] sub_0057CEE0 (109 bytes)
extern "C" void ext_005567D0();
extern "C" void ext_0057BEC0();

// [0x0057CF80] sub_0057CF80 (59 bytes)
extern "C" void ext_0057CEE0();
extern "C" int mem_00925134;

// [0x00577DE0] sub_00577DE0 (89 bytes)
extern "C" void ext_005566D0();
extern "C" void ext_005761E0();
extern "C" int mem_00925134;

// [0x00574D90] sub_00574D90 (131 bytes)
extern "C" void ext_00574D30();
extern "C" int mem_00924FE8;

// [0x00570700] sub_00570700 (136 bytes)
extern "C" void ext_00570380();
extern "C" int mem_00924FB0;
extern "C" int mem_009250EC;
extern "C" int mem_009250C0;
extern "C" int mem_0092500C;

// [0x00576E50] sub_00576E50 (141 bytes)
extern "C" void ext_00553F00();
extern "C" void ext_00663060();
extern "C" void ext_006A6DD2();

// [0x00577AA0] sub_00577AA0 (55 bytes)
extern "C" void ext_00576E50();

// [0x0057BF80] sub_0057BF80 (141 bytes)
extern "C" void ext_005541A0();
extern "C" void ext_005541F0();
extern "C" void ext_006A6DD2();

// [0x00578050] sub_00578050 (41 bytes)
extern "C" void ext_00555980();

// [0x0057CF50] sub_0057CF50 (41 bytes)
extern "C" void ext_0057BF80();

// [0x0057CAC0] sub_0057CAC0 (141 bytes)
extern "C" void ext_005541A0();
extern "C" void ext_005541F0();
extern "C" void ext_006A6DD2();

// [0x0057CEA0] sub_0057CEA0 (58 bytes)
extern "C" void ext_0057CAC0();

// [0x00575D50] sub_00575D50 (147 bytes)
extern "C" int mem_0092508C;
extern "C" int mem_00925090;
extern "C" int mem_00925088;

struct Fpos {
    int a, b, c, d, e, f;
};

extern "C" void ext_00573490();
extern "C" void ext_006A6DD2();
extern "C" void ext_006A729B();

// [0x00573900] sub_00573900 (158 bytes)
extern "C" void ext_00573490();
extern "C" void ext_006A6DD2();
extern "C" void ext_006A729B();

// [0x00573A10] sub_00573A10 (41 bytes)
extern "C" void ext_005734B0();

// [0x005739A0] sub_005739A0 (56 bytes)
extern "C" void ext_00573900();

// [0x00574A30] sub_00574A30 (162 bytes)
extern "C" void ext_0063EFE0();
extern "C" int mem_00924E48;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x00570570] sub_00570570 (101 bytes)
extern "C" void ext_00554EB0();

// [0x00574E60] sub_00574E60 (173 bytes)
extern "C" void ext_006A6E8C();
extern "C" int mem_00925094;
extern "C" int mem_00924FF0;
extern "C" int mem_009252D0;
extern "C" int mem_00924FF4;

// [0x00575170] sub_00575170 (181 bytes)
extern "C" int mem_00924FDC;

// [0x00576260] sub_00576260 (41 bytes)
// Stack args: arg1 = first, arg2 = last, arg3 = value. For p = first; p != last; p += 0xa0: push value, ecx = p, call sub_00575170 (callee cleans the pushed arg). Plain ret.
extern "C" void ext_00575170();

// [0x00575E90] sub_00575E90 (92 bytes)
extern "C" void ext_00575280(int, int, int, int, int, int);

// [0x00575F50] sub_00575F50 (88 bytes)
extern "C" void ext_00575310();

// [0x00576290] sub_00576290 (43 bytes)
extern "C" void ext_00575F50();

// [0x00576D50] sub_00576D50 (43 bytes)
extern "C" void ext_00575E90();

// [0x00577B10] sub_00577B10 (109 bytes)
extern "C" void ext_00556740();
extern "C" void ext_00575F50();
extern "C" int mem_00925134;

// [0x005771F0] sub_005771F0 (184 bytes)
extern "C" void ext_00427A60();
extern "C" int mem_00925134;
extern "C" int mem_00924FC4;

// [0x00578080] sub_00578080 (59 bytes)
extern "C" void ext_00577B10();
extern "C" int mem_00925134;

// [0x00570790] sub_00570790 (185 bytes)
extern "C" void ext_00570700();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_009250EC;
extern "C" int mem_00924FC0;

// [0x0057CB50] sub_0057CB50 (190 bytes)
extern "C" void ext_0057BE60();

// [0x0057CDC0] sub_0057CDC0 (102 bytes)
extern "C" void ext_0057CB50();
extern "C" int mem_00925134;

// [0x0057CC10] sub_0057CC10 (198 bytes)
extern "C" void ext_0057BF20();
extern "C" int mem_00925134;
extern "C" int mem_00924EF4;

// [0x0057CCE0] sub_0057CCE0 (102 bytes)
extern "C" void ext_0057CC10();
extern "C" int mem_00925134;

// [0x00576DB0] sub_00576DB0 (147 bytes)
extern "C" void ext_00553FF0();
extern "C" void ext_00554040();
extern "C" void ext_006A6DD2();

// [0x00578020] sub_00578020 (41 bytes)
extern "C" void ext_00555A10();

// [0x00577A60] sub_00577A60 (56 bytes)
extern "C" void ext_00576DB0();

// [0x00574C20] sub_00574C20 (206 bytes)
extern "C" int mem_00924EC4;
extern "C" int mem_00925120;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FF0;
extern "C" int mem_009251F0;
extern "C" int mem_00993830;

// [0x005772B0] sub_005772B0 (213 bytes)
extern "C" int mem_00925134;
extern "C" int mem_00925094;

// [0x005702F0] sub_005702F0 (93 bytes)
extern "C" void ext_00558920();
extern "C" int mem_00924FF4;

// [0x00574B10] sub_00574B10 (263 bytes)
extern "C" int mem_00925098;
extern "C" int mem_00925120;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00925098;
extern "C" int mem_00925120;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x00570460] sub_00570460 (265 bytes)
extern "C" void ext_00554EB0();
extern "C" int mem_009250F0;
extern "C" int mem_009250EC;

// [0x005705E0] sub_005705E0 (277 bytes)
extern "C" void ext_00696A90();
extern "C" int mem_00924FF0;
extern "C" int mem_009250C4;
extern "C" int mem_009250DC;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_009250CC;
extern "C" int mem_0089CF14;
extern "C" int mem_009594A0;

// [0x0057AD10] sub_0057AD10 (282 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_005566D0();
extern "C" void ext_00558920();
extern "C" void ext_00559840();
extern "C" void ext_006A5C5C();
extern "C" int mem_00924FF4;

// [0x00571E20] sub_00571E20 (95 bytes)
extern "C" void ext_00662610();
extern "C" void ext_006A6C87();
extern "C" int mem_00B3C178;
extern "C" int mem_00B3C15C;

// [0x00575E30] sub_00575E30 (95 bytes)
extern "C" void ext_00662610();
extern "C" void ext_006A6C87();
extern "C" int mem_00B3CDF8;
extern "C" int mem_00B3CDDC;

// [0x0057BC70] sub_0057BC70 (95 bytes)
extern "C" void ext_0066AD10();
extern "C" void ext_006A6C87();
extern "C" int mem_00B3D714;
extern "C" int mem_00B3D6F8;

// [0x0057BCD0] sub_0057BCD0 (95 bytes)
extern "C" void ext_0066AD10();
extern "C" void ext_006A6C87();
extern "C" int mem_00B3D734;
extern "C" int mem_00B3D718;

// [0x0057CD50] sub_0057CD50 (110 bytes)
extern "C" void ext_0041FF30();
extern "C" void ext_004276B0();
extern "C" void ext_0057BC70();
extern "C" void ext_0057CCE0();
extern "C" void ext_006A6DD2();

// [0x0057CE30] sub_0057CE30 (112 bytes)
extern "C" void ext_00404F00();
extern "C" void ext_0041FF30();
extern "C" void ext_0057BCD0();
extern "C" void ext_0057CDC0();
extern "C" void ext_006A6DD2();

// [0x00574F70] sub_00574F70 (425 bytes)
extern "C" int mem_00925098;
extern "C" int mem_00925120;
extern "C" int mem_00924FC0;
extern "C" int mem_00924FF4;

// [0x00573150] sub_00573150 (44 bytes)
extern "C" void ext_00558C10();

// [0x00570A90] sub_00570A90 (284 bytes)
extern "C" void ext_00435D00();
extern "C" int mem_00924FC0;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E98;
extern "C" int mem_00924FE4;

// [0x005720D0] sub_005720D0 (544 bytes)
extern "C" void ext_00435D00();
extern "C" void ext_00554DC0();
extern "C" void ext_0056D960();
extern "C" void ext_0066A720();
extern "C" void ext_0066A760();
extern "C" void ext_0066A8B0();
extern "C" void ext_00673C20();
extern "C" int mem_00987B44;
extern "C" int mem_00924FF0;
extern "C" int mem_00925134;
extern "C" int mem_00924FF4;
extern "C" int mem_00924E90;
extern "C" int mem_00924E98;

// [0x005753B0] sub_005753B0 (65 bytes)
extern "C" void ext_00575350();
extern "C" void ext_0067E510();

// [0x00571E80] sub_00571E80 (591 bytes)
extern "C" void ext_00661A30();
extern "C" void ext_0066A720();
extern "C" void ext_0066A760();
extern "C" void ext_0066A980();
extern "C" void ext_0066AA10();
extern "C" void ext_0066AA40();
extern "C" void ext_00673C20();
extern "C" void ext_00435D00();
extern "C" int mem_00924E94;
extern "C" int mem_00924E5C;
extern "C" int mem_00925010;
extern "C" int mem_00987B44;
extern "C" int mem_00925134;
extern "C" int mem_00924EAC;
extern "C" int mem_00924FF0;
extern "C" int mem_00924E90;
extern "C" int mem_00924E98;

// [0x0057CFC0] sub_0057CFC0 (889 bytes)
extern "C" void ext_0041FF30();
extern "C" void ext_004276B0();
extern "C" void ext_00435D00();
extern "C" void ext_0057CC10();
extern "C" void ext_0066AD10();
extern "C" void ext_00696E10();
extern "C" void ext_006A6C87();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925134;
extern "C" int mem_00924E90;
extern "C" int mem_00924E5C;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;
extern "C" int mem_00924FEC;
extern "C" int mem_00B3D714;

// [0x00575400] sub_00575400 (1000 bytes)
extern "C" void ext_00553170();
extern "C" void ext_00554EB0();
extern "C" void ext_00574B10();
extern "C" void ext_00574C20();
extern "C" void ext_0063EFE0();
extern "C" void ext_0067B7F0();
extern "C" void ext_0067E510();
extern "C" void ext_006A6C99();
extern "C" void ext_006A6EAA();
extern "C" void ext_006A6EB0();
extern "C" void ext_006A7250();
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FE0;
extern "C" int mem_00993828;

// [0x00570850] sub_00570850 (219 bytes)
extern "C" void ext_004875A0();
extern "C" void ext_00553340();
extern "C" void ext_0067E410();

// [0x00576530] sub_00576530 (830 bytes)
extern "C" void ext_00553170();
extern "C" void ext_00554EB0();
extern "C" void ext_005A0F70();
extern "C" void ext_0067B7F0();
extern "C" void ext_0067E510();
extern "C" void ext_0067E650();
extern "C" void ext_0067E990();
extern "C" void ext_006A6EAA();
extern "C" void ext_006A6EB0();
extern "C" void ext_006A7250();
extern "C" int mem_00925134;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FDC;
extern "C" int mem_00993828;
extern "C" int mem_00957754;
extern "C" int mem_00924FF4;

// [0x0057C040] sub_0057C040 (2582 bytes)
extern "C" void ext_00435D00();
extern "C" void ext_00696E10();
extern "C" int mem_00955998;
extern "C" int mem_00924E94;
extern "C" int mem_00925218;
extern "C" int mem_00924E90;
extern "C" int mem_00924E98;
extern "C" int mem_00924FEC;
extern "C" int mem_0092A270;
extern "C" int mem_00958CC8;
extern "C" int mem_00925010;
extern "C" int mem_00924E5C;
extern "C" int mem_00925134;

// [0x00574AE0] sub_00574AE0 (38 bytes)
extern "C" void ext_005A35D0();

// [0x0057A7D0] sub_0057A7D0 (41 bytes)
extern "C" void ext_00579FA0();

// [0x0057E840] sub_0057E840 (41 bytes)
extern "C" void ext_005596D0();

// [0x0057EB20] sub_0057EB20 (41 bytes)
extern "C" void ext_0057E380();

// [0x0057EB50] sub_0057EB50 (41 bytes)
extern "C" void ext_0057E420();

// [0x0057EB80] sub_0057EB80 (41 bytes)
extern "C" void ext_0057E4D0();

// [0x005738D0] sub_005738D0 (43 bytes)
extern "C" void ext_005733D0();

// [0x0057A250] sub_0057A250 (43 bytes)
extern "C" void ext_00579680();

// [0x0057E560] sub_0057E560 (43 bytes)
extern "C" void ext_0057DEE0();

// [0x0057E590] sub_0057E590 (43 bytes)
extern "C" void ext_0057DF40();

// [0x0057E5C0] sub_0057E5C0 (43 bytes)
extern "C" void ext_0057DFB0();

// [0x0057E810] sub_0057E810 (43 bytes)
extern "C" void ext_0057E110();

// [0x0057E020] sub_0057E020 (53 bytes)
extern "C" void ext_0057D650();
extern "C" int mem_00924FDC;

// [0x0057A730] sub_0057A730 (54 bytes)
extern "C" void ext_0057A280();

// [0x0057E8E0] sub_0057E8E0 (54 bytes)
extern "C" void ext_0057E5F0();

// [0x0057E7D0] sub_0057E7D0 (55 bytes)
extern "C" void ext_0057E060();

// [0x005764F0] sub_005764F0 (56 bytes)
extern "C" void ext_00574A30();
extern "C" void ext_00574AE0();
extern "C" void ext_00575400();
extern "C" void ext_00575FB0();

// [0x00579080] sub_00579080 (58 bytes)
extern "C" void ext_00578740();

// [0x0057DA80] sub_0057DA80 (58 bytes)
extern "C" void ext_00406940();

// [0x00579F40] sub_00579F40 (86 bytes)
extern "C" void ext_00579080();

// [0x0057E2C0] sub_0057E2C0 (86 bytes)
extern "C" void ext_0057DA80();

// [0x0057A770] sub_0057A770 (89 bytes)
extern "C" void ext_00559840();
extern "C" void ext_00579F40();
extern "C" int mem_00925134;

// [0x0057E9E0] sub_0057E9E0 (89 bytes)
extern "C" void ext_00558F20();
extern "C" void ext_0057E2C0();
extern "C" int mem_00925134;

// [0x005790C0] sub_005790C0 (59 bytes)
extern "C" void ext_00578740();

// [0x00579680] sub_00579680 (93 bytes)
extern "C" void ext_005790C0();

// [0x0057DB70] sub_0057DB70 (59 bytes)
extern "C" void ext_00406940();

// [0x0057E9A0] sub_0057E9A0 (59 bytes)
extern "C" void ext_0057E870();
extern "C" int mem_00925134;

// [0x0057DEE0] sub_0057DEE0 (93 bytes)
extern "C" void ext_0057DB70();

// [0x00572C80] sub_00572C80 (59 bytes)
extern "C" void ext_004F15A0();
extern "C" void ext_006A5C5C();

extern "C" void ext_00406940();

struct SubObj_57DE50 {
    int a, b, c, d;
    SubObj_57DE50& operator=(const SubObj_57DE50& o) {
        ((void (__thiscall *)(SubObj_57DE50*, const SubObj_57DE50&))ext_00406940)(this, o);
        return *this;
    }
};

struct Elem_57DE50 {
    float x, y, z;
    SubObj_57DE50 sub;
};

// [0x0057E920] sub_0057E920 (60 bytes)
extern "C" void ext_0057E690();

// [0x0057E960] sub_0057E960 (60 bytes)
extern "C" void ext_0057E740();

extern "C" void ext_004AFF30();

// [0x0057DC60] sub_0057DC60 (63 bytes)
extern "C" void ext_0057D650();
extern "C" int mem_00924FDC;

// [0x0057E110] sub_0057E110 (89 bytes)
extern "C" void ext_0057DC60();

// [0x0057DCA0] sub_0057DCA0 (63 bytes)
extern "C" void ext_0057D650();
extern "C" int mem_00924FDC;

// [0x0057E320] sub_0057E320 (85 bytes)
extern "C" void ext_0057DCA0();

// [0x0057E870] sub_0057E870 (105 bytes)
extern "C" void ext_00558B90();
extern "C" void ext_0057E320();
extern "C" int mem_00925134;

// [0x005797D0] sub_005797D0 (158 bytes)
extern "C" void ext_00558920();
extern "C" void ext_005AEC70();
extern "C" void ext_006A5C5C();
extern "C" int mem_00924FF4;

// [0x0057DD90] sub_0057DD90 (94 bytes)
extern "C" void ext_0057DAC0();

// [0x0057EA40] sub_0057EA40 (109 bytes)
extern "C" void ext_00558F80();
extern "C" void ext_0057DD90();
extern "C" int mem_00925134;

// [0x0057DBB0] sub_0057DBB0 (71 bytes)
extern "C" void ext_00406940();

// [0x0057DF40] sub_0057DF40 (99 bytes)
extern "C" void ext_0057DBB0();

extern "C" void ext_004AFF30();

struct Sub005732A0_Item {
    char data[0x10];
    Sub005732A0_Item& operator=(const Sub005732A0_Item& other) {
        typedef void (__thiscall *AssignFn)(void*, const void*);
        ((AssignFn)ext_004AFF30)(this, &other);
        return *this;
    }
};

struct Struct005732A0 {
    Sub005732A0_Item items[3];
};

// [0x005733D0] sub_005733D0 (92 bytes)
extern "C" void ext_005732A0();

// [0x0057DE90] sub_0057DE90 (73 bytes)
extern "C" void ext_00406940();
extern "C" int mem_00924FDC;

struct Item_0057DE90 {
    float a, b, c;
    char s[0x1c];
    char d[0x10];
};

// [0x0057EEA0] sub_0057EEA0 (362 bytes)
extern "C" void ext_00559C50();
extern "C" void ext_0057E320();
extern "C" void ext_0057E840();
extern "C" void ext_0057E9A0();
extern "C" void ext_00675DB0();
extern "C" void ext_00699B80();
extern "C" void ext_006A5C5C();

// [0x00578740] sub_00578740 (393 bytes)
extern "C" void ext_00553F70();
extern "C" void ext_00555630();
extern "C" void ext_00556740();
extern "C" void ext_005572D0();
extern "C" void ext_00575F50();
extern "C" void ext_00576290();
extern "C" void ext_00578020();
extern "C" void ext_00578080();
extern "C" void ext_006A5C5C();

// [0x0057D650] sub_0057D650 (415 bytes)
extern "C" void ext_00554110();
extern "C" void ext_00555680();
extern "C" void ext_005567D0();
extern "C" void ext_00557360();
extern "C" void ext_0057BEC0();
extern "C" void ext_0057C010();
extern "C" void ext_0057CF50();
extern "C" void ext_0057CF80();
extern "C" void ext_006A5C5C();

// [0x0057E060] sub_0057E060 (168 bytes)
// try { for (p = begin; count; --count, p += 0x2c) { ctor(p, a); ctor(p + 0x1c, a + 0x1c); } }
// catch (...) { destroy [begin, p); throw; }
// Naked: the SEH frame is written out by hand (same pattern as fn_00435EF0).
extern "C" void ext_00557960();
extern "C" void ext_00558B90();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE0;

// [0x0057E5F0] sub_0057E5F0 (153 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_00402800();
extern "C" void ext_006A6DD2();

// [0x0057DC00] sub_0057DC00 (84 bytes)
extern "C" void ext_00406940();
extern "C" int mem_00924FDC;

// [0x0057DDF0] sub_0057DDF0 (94 bytes)
extern "C" void ext_0057DB10();

// [0x0057DFB0] sub_0057DFB0 (101 bytes)
extern "C" void ext_0057DC00();

// [0x0057EAB0] sub_0057EAB0 (109 bytes)
extern "C" void ext_00558FE0();
extern "C" void ext_0057DDF0();
extern "C" int mem_00925134;

// [0x0057E4D0] sub_0057E4D0 (141 bytes)
extern "C" void ext_00557280();
extern "C" void ext_005572F0();
extern "C" void ext_006A6DD2();

// [0x0057E740] sub_0057E740 (141 bytes)
extern "C" void ext_00557280();
extern "C" void ext_005572F0();
extern "C" void ext_006A6DD2();

// [0x0057E380] sub_0057E380 (155 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_00402800();
extern "C" void ext_006A6DD2();

// [0x005727C0] sub_005727C0 (208 bytes)
extern "C" void ext_00406FC0();
extern "C" void ext_00553520();
extern "C" void ext_005535B0();
extern "C" void ext_00558C10();
extern "C" int mem_0093E990;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

extern "C" void ext_00406FC0();
extern "C" void ext_00553520();
extern "C" void ext_005535B0();
extern "C" void ext_00558C10();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x005796E0] sub_005796E0 (237 bytes)
extern "C" void ext_00406FC0();
extern "C" void ext_00558C10();
extern "C" void ext_0059F5C0();
extern "C" int mem_00924FE8;
extern "C" int mem_0094423C;
extern "C" int mem_00924FD4;

extern "C" void ext_00406FC0();
extern "C" void ext_00553520();
extern "C" void ext_005535B0();
extern "C" void ext_00555470();
extern "C" void ext_00558C10();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x0057AB30] sub_0057AB30 (475 bytes)
extern "C" void ext_00406510();
extern "C" void ext_00406FC0();
extern "C" void ext_00558C10();
extern "C" void ext_00577DE0();
extern "C" void ext_0057A770();
extern "C" void ext_006A6C99();
extern "C" int mem_00924FE8;
extern "C" int mem_0094423C;
extern "C" int mem_00924FD4;
extern "C" int mem_00925134;

// [0x005726C0] sub_005726C0 (82 bytes)
extern "C" void ext_00572590();
extern "C" int mem_00924FE0;

// [0x00573430] sub_00573430 (96 bytes)
extern "C" void ext_00573300();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF4;

// [0x00570230] sub_00570230 (181 bytes)
extern "C" void ext_004F15A0();
extern "C" void ext_00558920();
extern "C" void ext_006A5C5C();
extern "C" int mem_0089CC56;
extern "C" int mem_009579CC;
extern "C" int mem_009579C0;
extern "C" int mem_009577C8;

// [0x00578EA0] sub_00578EA0 (100 bytes)
extern "C" int mem_00925134;
extern "C" void ext_005780C0();

// [0x00577760] sub_00577760 (109 bytes)
extern "C" void ext_00577060();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;

extern "C" void ext_005798B0();
extern "C" int mem_0092508C;
extern "C" int mem_00925078;

// [0x00576100] sub_00576100 (169 bytes)
extern "C" void ext_005749F0();
extern "C" void ext_00587920();
extern "C" void ext_0058F200();
extern "C" void ext_006A5C62();

// [0x00576400] sub_00576400 (232 bytes)
extern "C" void ext_005749F0();
extern "C" void ext_00587920();
extern "C" void ext_0058F200();
extern "C" void ext_0063EFE0();
extern "C" void ext_006A5C62();
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x0057A320] sub_0057A320 (388 bytes)
extern "C" void ext_0057A1D0();
extern "C" void ext_00575CE0();
extern "C" int mem_00925078;
extern "C" int mem_00925134;
extern "C" int mem_00924FE8;
extern "C" int mem_0092508C;
extern "C" int mem_00924FC4;
extern "C" int mem_00924FF4;

// [0x00573550] sub_00573550 (490 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_00573430();
extern "C" void ext_00587A20();
extern "C" void ext_00664560();
extern "C" void ext_006649D0();
extern "C" void ext_00664F50();
extern "C" void ext_00665570();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00925134;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FDC;

// [0x005780C0] sub_005780C0 (134 bytes)
extern "C" void ext_00577E40();

// [0x005777D0] sub_005777D0 (196 bytes)
extern "C" void ext_005551E0();
extern "C" void ext_0055DDE0();
extern "C" void ext_00574A30();
extern "C" void ext_005764F0();
extern "C" void ext_005771F0();
extern "C" void ext_005EE9A0();
extern "C" void ext_006A5C62();

// [0x0057A280] sub_0057A280 (153 bytes)
extern "C" void ext_00557820();
extern "C" void ext_00559680();
extern "C" void ext_006A6DD2();

// [0x005788D0] sub_005788D0 (991 bytes)
extern "C" void ext_005EED30();
extern "C" void ext_0041A920();
extern "C" void ext_004A6970();
extern "C" void ext_00554EB0();
extern "C" void ext_0067E820();
extern "C" void ext_00556840();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x00579FA0] sub_00579FA0 (155 bytes)
extern "C" void ext_00557820();
extern "C" void ext_00559680();
extern "C" void ext_006A6DD2();

// [0x0057B5E0] sub_0057B5E0 (160 bytes)
extern "C" void ext_0057A770();
extern "C" void ext_0057B1B0();

// [0x00573E00] sub_00573E00 (161 bytes)
extern "C" void ext_00573900();
extern "C" void ext_00573D40();

// [0x005795D0] sub_005795D0 (161 bytes)
extern "C" void ext_00576E50();
extern "C" void ext_00578FD0();

// [0x0057FD60] sub_0057FD60 (161 bytes)
extern "C" void ext_0057E5F0();
extern "C" void ext_0057FA30();

// [0x0057B100] sub_0057B100 (161 bytes)
extern "C" void ext_0057A280();
extern "C" void ext_0057B050();

// [0x00579520] sub_00579520 (164 bytes)
extern "C" void ext_00576DB0();
extern "C" void ext_00578F10();

// [0x0057FEC0] sub_0057FEC0 (166 bytes)
extern void ext_0057E740();
extern void ext_0057FBA0();
extern int mem_00925134;

// [0x00578FD0] sub_00578FD0 (173 bytes)
extern "C" void ext_00578450();
extern "C" int mem_00925134;

// [0x0057FC60] sub_0057FC60 (174 bytes)
extern "C" void ext_0057BF20();
extern "C" void ext_0057F980();
extern "C" int mem_00925134;
extern "C" int mem_00924EF4;

// [0x0057B050] sub_0057B050 (174 bytes)
extern "C" void ext_0057A800();
extern "C" int mem_00925134;

// [0x0057FA30] sub_0057FA30 (174 bytes)
extern "C" void ext_0057F010();
extern "C" int mem_00925134;

// [0x00573D40] sub_00573D40 (177 bytes)
extern "C" void ext_00573A40();

// [0x00578F10] sub_00578F10 (177 bytes)
extern "C" void ext_00578150();

// [0x005779A0] sub_005779A0 (186 bytes)
extern "C" void ext_004142E0();
extern "C" void ext_00575E30();
extern "C" void ext_00577500();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE0;

// [0x00572B90] sub_00572B90 (227 bytes)
extern "C" void ext_004142E0();
extern "C" void ext_00571E20();
extern "C" void ext_00572590();
extern "C" void ext_00572A90();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;
extern "C" int mem_00925134;

// [0x00577390] sub_00577390 (229 bytes)
extern "C" void ext_00480920();
extern "C" void ext_00576870();
extern "C" int mem_00925094;

// [0x0057FF70] sub_0057FF70 (234 bytes)
extern "C" void ext_004142E0();
extern "C" void ext_004276B0();
extern "C" void ext_00557960();
extern "C" void ext_00558B90();
extern "C" void ext_0057BC70();
extern "C" void ext_0057FC60();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE0;
extern "C" int mem_009D1278;

// [0x005778A0] sub_005778A0 (241 bytes)
extern "C" void ext_00427A60();
extern "C" void ext_005777D0();
extern "C" void ext_005778A0();

// [0x00572A90] sub_00572A90 (243 bytes)
struct TreeIter_572A90 {
    void* cont;
    void* ptr;
    TreeIter_572A90() {}
    TreeIter_572A90(void* c, void* p) : cont(c), ptr(p) {}
};
struct TreePair_572A90 {
    TreeIter_572A90 first;
    bool second;
};
extern "C" void ext_00572890();
extern "C" void ext_00666C00();
extern "C" int mem_00924EF4;

// [0x00577500] sub_00577500 (243 bytes)
extern "C" void ext_00576B50();
extern "C" void ext_0059E220();
extern "C" int mem_00924EF4;

// [0x00575FB0] sub_00575FB0 (299 bytes)
extern "C" void ext_005757F0();

// [0x0057E170] sub_0057E170 (323 bytes)
extern "C" void ext_0057DCE0();
extern "C" int mem_00925134;
extern "C" int mem_00924FC4;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FD4;
extern "C" int mem_00924FF4;

extern "C" void ext_00427A60();
extern "C" void ext_00435D00();
extern "C" void ext_005749F0();
extern "C" void ext_00576EE0();
extern "C" void ext_0063F530();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF0;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E98;
extern "C" int mem_00924FF4;

// [0x00576EE0] sub_00576EE0 (374 bytes)
extern "C" void ext_00427A60();
extern "C" void ext_00576400();
extern "C" void ext_00576EE0();
extern "C" void ext_0063EFE0();

// [0x00579100] sub_00579100 (387 bytes)
extern "C" void ext_005764F0();
extern "C" void ext_00577760();
extern "C" void ext_005778A0();
extern "C" void ext_00577B80();
extern "C" void ext_005788D0();
extern "C" void ext_005AE480();
extern "C" void ext_0063EFE0();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FF0;

// [0x00573740] sub_00573740 (396 bytes)
extern "C" void ext_0040ECB0();
extern "C" int mem_00924FE8;
extern "C" int mem_009250A8;
extern "C" int mem_00925134;
extern "C" int mem_009250AC;
extern "C" int mem_00924E44;
extern "C" int mem_009250B0;
extern "C" int mem_00924EA8;
extern "C" int mem_00924FF4;

// [0x00577060] sub_00577060 (398 bytes)
extern "C" void ext_00427A60();
extern "C" void ext_0063EFE0();
extern "C" void ext_00577060();
extern "C" int mem_00B3D27C;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FC4;
extern "C" int mem_00924FF4;
extern "C" int mem_00925134;

// [0x00577E40] sub_00577E40 (473 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_0041A160();
extern "C" void ext_00576240();
extern "C" void ext_00577AE0();
extern "C" void ext_0065D540();
extern "C" int mem_00925114;
extern "C" int mem_00925108;
extern "C" int mem_00925124;

// [0x00578CB0] sub_00578CB0 (481 bytes)
extern "C" void ext_0040ECB0();
extern "C" int mem_00924FE4;
extern "C" int mem_00925098;
extern "C" int mem_00924EC4;
extern "C" int mem_0092507C;
extern "C" int mem_00925080;
extern "C" int mem_00925120;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FC4;

// [0x00572890] sub_00572890 (508 bytes)
extern "C" void ext_0046FF90();
extern "C" void ext_004EF730();
extern "C" void ext_00572720();
extern "C" void ext_006A6DD2();
extern "C" int mem_0088F4C2;
extern "C" int mem_0092C530;
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;
extern "C" int mem_00928ECC;
extern "C" int mem_00928ED8;
extern "C" int mem_009CDF20;

// [0x00576B50] sub_00576B50 (508 bytes)
extern "C" void ext_00476EC0();
extern "C" void ext_005554B0();
extern "C" void ext_006244E0();
extern "C" void ext_006A6DD2();
extern "C" int mem_0088F4C2;
extern "C" int mem_0092C530;
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;
extern "C" int mem_00928ECC;
extern "C" int mem_00928ED8;
extern "C" int mem_009CDF20;

extern "C" void ext_00570380();
extern "C" void ext_00570700();
extern "C" void ext_00570BB0();
extern "C" void ext_00665010();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_009250EC;
extern "C" int mem_009250DC;
extern "C" int mem_00924FC0;
extern "C" int mem_00924FC8;
extern "C" int mem_00924FDC;
extern "C" int mem_00A9F608;

// [0x00577B80] sub_00577B80 (595 bytes)
extern "C" void ext_00427A60();
extern "C" void ext_005779A0();
extern "C" void ext_0063EFE0();
extern "C" int mem_00925134;
extern "C" int mem_00924FC4;
extern "C" int mem_00924FF0;
extern "C" int mem_009251F0;
extern "C" int mem_00924FF4;

// [0x005798B0] sub_005798B0 (598 bytes)
extern "C" void ext_00574D30();
extern "C" void ext_00578CB0();
extern "C" void ext_005795D0();
extern "C" void ext_00663060();
extern "C" int mem_0092508C;
extern "C" int mem_00925090;
extern "C" int mem_00924FE8;
extern "C" int mem_00924EB0;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FC4;

// [0x005792B0] sub_005792B0 (622 bytes)
extern "C" void ext_005780C0();
extern "C" void ext_00584BD0();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FC0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924ED0;
extern "C" int mem_00924FD8;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

extern "C" void ext_004803F0();
extern "C" void ext_00554DC0();
extern "C" void ext_00586D00();
extern "C" void ext_00594000();
extern "C" void ext_0067B7F0();
extern "C" void ext_0067DAD0();
extern "C" void ext_0067E650();
extern "C" void ext_0067E820();
extern "C" void ext_006948C0();
extern "C" void ext_006A7250();
extern "C" int mem_00957754;
extern "C" int mem_00993838;
extern "C" int mem_00925094;
extern "C" int mem_00925134;

// [0x0057EBB0] sub_0057EBB0 (744 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_005588C0();
extern "C" void ext_00558B90();
extern "C" void ext_005596D0();
extern "C" void ext_00559C50();
extern "C" void ext_0057E020();
extern "C" void ext_0057E7D0();
extern "C" void ext_0057E810();
extern "C" void ext_0057E840();
extern "C" void ext_00675DB0();
extern "C" void ext_00699810();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();

// [0x00578450] sub_00578450 (747 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_00553E60();
extern "C" void ext_00553EA0();
extern "C" void ext_00553F00();
extern "C" void ext_00555980();
extern "C" void ext_005566D0();
extern "C" void ext_005571E0();
extern "C" void ext_00575120();
extern "C" void ext_00576D80();
extern "C" void ext_00577AA0();
extern "C" void ext_00578050();
extern "C" void ext_00663060();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();

// [0x00578150] sub_00578150 (765 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_00553F70();
extern "C" void ext_00553F90();
extern "C" void ext_00553FF0();
extern "C" void ext_00554040();
extern "C" void ext_00555A10();
extern "C" void ext_00556740();
extern "C" void ext_005572D0();
extern "C" void ext_00576260();
extern "C" void ext_00576D50();
extern "C" void ext_00577A60();
extern "C" void ext_00578020();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();

// [0x00573A40] sub_00573A40 (766 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_005731D0();
extern "C" void ext_005731F0();
extern "C" void ext_00573390();
extern "C" void ext_005734B0();
extern "C" void ext_005738D0();
extern "C" void ext_005739A0();
extern "C" void ext_005739E0();
extern "C" void ext_00573A10();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();
extern "C" void ext_006A729B();

// [0x0057D340] sub_0057D340 (783 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_00554110();
extern "C" void ext_00554140();
extern "C" void ext_005541A0();
extern "C" void ext_005541F0();
extern "C" void ext_005567D0();
extern "C" void ext_00557360();
extern "C" void ext_0057BD30();
extern "C" void ext_0057BF80();
extern "C" void ext_0057CA60();
extern "C" void ext_0057CEA0();
extern "C" void ext_0057CF50();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();

// [0x0057F010] sub_0057F010 (786 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_00402800();
extern "C" void ext_00405FB0();
extern "C" void ext_00406940();
extern "C" void ext_00553E40();
extern "C" void ext_00558F20();
extern "C" void ext_00559620();
extern "C" void ext_0057E380();
extern "C" void ext_0057E560();
extern "C" void ext_0057E8E0();
extern "C" void ext_0057EB20();
extern "C" void ext_006226A0();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();

// [0x0057F660] sub_0057F660 (794 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_0041D9E0();
extern "C" void ext_00557280();
extern "C" void ext_005572F0();
extern "C" void ext_00558FE0();
extern "C" void ext_00559660();
extern "C" void ext_0057DE90();
extern "C" void ext_0057E4D0();
extern "C" void ext_0057E5C0();
extern "C" void ext_0057E960();
extern "C" void ext_0057EB80();
extern "C" void ext_0060E860();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();

// [0x0057F330] sub_0057F330 (808 bytes)
extern "C" void ext_00401AC0();
extern "C" void ext_00401E80();
extern "C" void ext_004026E0();
extern "C" void ext_00402800();
extern "C" void ext_00405FB0();
extern "C" void ext_00558F80();
extern "C" void ext_00559640();
extern "C" void ext_0057DE50();
extern "C" void ext_0057E420();
extern "C" void ext_0057E590();
extern "C" void ext_0057E920();
extern "C" void ext_0057EB50();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();

// [0x0057A800] sub_0057A800 (815 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_00553E40();
extern "C" void ext_00556740();
extern "C" void ext_00557820();
extern "C" void ext_00559840();
extern "C" void ext_00559C30();
extern "C" void ext_00578740();
extern "C" void ext_00579FA0();
extern "C" void ext_0057A250();
extern "C" void ext_0057A730();
extern "C" void ext_0057A7D0();
extern "C" void ext_006226A0();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();

extern "C" void ext_00556740();
extern "C" void ext_00574D30();
extern "C" void ext_00574D90();
extern "C" void ext_00574F70();
extern "C" void ext_00575D50();
extern "C" void ext_00579520();
extern "C" void ext_0057B100();
extern "C" void ext_006A5C5C();
extern "C" int mem_0089E084;
extern "C" int mem_0092B4A8;
extern "C" int mem_0092508C;
extern "C" int mem_00925078;
extern "C" int mem_00925088;
extern "C" int mem_00925090;
extern "C" int mem_00925134;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FC4;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF4;

// [0x00579B10] sub_00579B10 (1069 bytes)
extern "C" void ext_005792B0();
extern "C" void ext_00577E40();
extern "C" int mem_00924FF0;
extern "C" int mem_00B3D538;
extern "C" int mem_00B3D54C;
extern "C" int mem_00B3D554;
extern "C" int mem_00B3D568;

// [0x005757F0] sub_005757F0 (1133 bytes)
extern "C" void ext_0045DB50();
extern "C" void ext_004803F0();
extern "C" void ext_00553170();
extern "C" void ext_00553340();
extern "C" void ext_00554EB0();
extern "C" void ext_00574B10();
extern "C" void ext_00574C20();
extern "C" void ext_005753B0();
extern "C" void ext_0063F620();
extern "C" void ext_0067B7F0();
extern "C" void ext_0067E820();
extern "C" void ext_006A6C99();
extern "C" void ext_006A6E9E();
extern "C" void ext_006A7250();
extern "C" int mem_00924FF4;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FE0;
extern "C" int mem_00993838;

extern "C" void ext_00539FB0();
extern "C" void ext_00573740();
extern "C" void ext_00573E00();
extern "C" void ext_005B34C0();
extern "C" void ext_006968D0();
extern "C" void ext_00696BD0();
extern "C" int mem_0092509C;
extern "C" int mem_009250A0;
extern "C" int mem_0092511C;
extern "C" int mem_009250A4;
extern "C" int mem_00924EBC;
extern "C" int mem_009250D0;
extern "C" int mem_009251E4;

// [0x00570BB0] sub_00570BB0 (3277 bytes)
extern "C" void ext_00412690();
extern "C" void ext_00435D00();
extern "C" void ext_0048EF80();
extern "C" void ext_00505F00();
extern "C" void ext_00554EB0();
extern "C" void ext_00570380();
extern "C" void ext_005703C0();
extern "C" void ext_00570410();
extern "C" void ext_00570460();
extern "C" void ext_00570570();
extern "C" void ext_00570850();
extern "C" void ext_00570930();
extern "C" void ext_00570A90();
extern "C" void ext_005A0FF0();
extern "C" void ext_005A3540();
extern "C" void ext_005A35D0();
extern "C" void ext_005B11D0();
extern "C" void ext_005B5A70();
extern "C" void ext_005B6750();
extern "C" void ext_005BE460();
extern "C" void ext_005C0E70();
extern "C" void ext_005CF150();
extern "C" void ext_005EE9A0();
extern "C" void ext_0067DE70();
extern "C" void ext_0067DED0();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A5C62();
extern "C" void ext_006A6C99();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_009250EC;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE8;
extern "C" int mem_009250DC;
extern "C" int mem_00A9F608;
extern "C" int mem_00924FC8;
extern "C" int mem_00924FC0;
extern "C" int mem_00924FC4;
extern "C" int mem_00A9F5B8;
extern "C" int mem_009250F0;
extern "C" int mem_00A9F420;
extern "C" int mem_00957754;
extern "C" int mem_00A9F428;
extern "C" int mem_00957768;
extern "C" int mem_00A9F760;
extern "C" int mem_00A9F8C4;
extern "C" int mem_00A9F988;
extern "C" int mem_00A9F934;
extern "C" int mem_00A9F938;
extern "C" int mem_00A9F93C;
extern "C" int mem_00A9FA64;
extern "C" int mem_00A9FA68;
extern "C" int mem_00A9FA78;
extern "C" int mem_00A9F5CC;
extern "C" int mem_00924FD8;
extern "C" int mem_00924FB4;
extern "C" int mem_00924EC4;
extern "C" int mem_00924FF0;
extern "C" int mem_00925224;
extern "C" int mem_00A9F944;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E98;
extern "C" int mem_00924FDC;
extern "C" int mem_00925134;

// [0x005731F0] sub_005731F0 (90 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006A6DD2();

// [0x00573300] sub_00573300 (139 bytes)
extern "C" void ext_00402480();
extern "C" void ext_004026E0();
extern "C" void ext_0040E6F0();
extern "C" void ext_006A6DD2();

// [0x00572720] sub_00572720 (147 bytes)
extern "C" void ext_005726C0();
extern "C" void ext_006A5C62();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();

// [0x00570930] sub_00570930 (324 bytes)
extern "C" void ext_005551E0();
extern "C" void ext_0055DDE0();
extern "C" void ext_005EF6D0();
extern "C" void ext_005F0960();
extern "C" void ext_006A5C62();
extern "C" int mem_0089CF41;
extern "C" int mem_00570A74;

// [0x0057D840] sub_0057D840 (370 bytes)
extern "C" void ext_00403560();
extern "C" void ext_0057C040();
extern "C" void ext_0057CFC0();
extern "C" void ext_00663DB0();
extern "C" int mem_00924FF0;
extern "C" int mem_00925008;
extern "C" int mem_009250DC;
extern "C" int mem_009250E0;
extern "C" int mem_00925004;
extern "C" int mem_00924FCC;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FE4;

extern "C" void __fastcall fn_00573290(void* self) {
    ext_006A6D5C(self, 0x10, 3, 0x436f30);
}

extern "C" void* __fastcall fn_00579870(void* self) {
    ext_005796E0();
    *(void**)self = (void*)0x957ea4;
    *((void**)self + 1) = (void*)0x957e98;
    return self;
}

extern "C" unsigned int __fastcall fn_00577480(void* self) {
    unsigned int* p = (unsigned int*)self;
    unsigned int edi = p[1];
    void (__cdecl *inv)() = (void (__cdecl*)())mem_00925134;
    if (edi > p[2]) inv();
    if (edi >= p[2]) inv();
    return edi;
}

extern "C" void __fastcall fn_00574F10(void* self, int edx_unused, void* os) {
    typedef void* (__thiscall *write_fn)(void*, const char*, int);
    char c = 0;
    int n = 0x20;
    do {
        (*(write_fn*)&mem_00925094)(os, &c, 1);
        n--;
    } while (n != 0);
}

// [0x00574F40] sub_00574F40 (43 bytes)
extern "C" void __fastcall fn_00574F40(void* self, int edx_unused, void* os) {
    typedef void* (__thiscall *write_fn)(void*, const char*, int);
    char c = 0;
    int n = 2;
    do {
        (*(write_fn*)&mem_00925094)(os, &c, 1);
        n--;
    } while (n != 0);
}

extern "C" void* __fastcall fn_005761B0(void* self) {
    typedef void* (__thiscall *alloc_ctor_fn)(void*);
    typedef void* (__thiscall *alloc_copy_fn)(void*, const void*);
    char tmp;
    (*(alloc_ctor_fn*)&mem_00925084)(&tmp);
    (*(alloc_copy_fn*)&mem_00925110)(self, &tmp);
    unsigned int* p = (unsigned int*)self;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    return self;
}

// [0x005739E0] sub_005739E0 (43 bytes)
extern "C" void __stdcall fn_005739E0(void* begin, void* end) {
    char* esi = (char*)begin;
    char* edi = (char*)end;
    if (esi != edi) {
        do {
            ext_006A6D5C(esi, 0x10, 3, 0x436f30);
            esi += 0x30;
        } while (esi != edi);
    }
}

extern "C" void __cdecl fn_0057BD30(Elem0057BD30* dst, Elem0057BD30* dst_end, Elem0057BD30* src) {
    if (dst == dst_end) {
        return;
    }
    do {
        dst->a = src->a;
        dst->b = src->b;
        str_assign0057BD30(dst->s1, src->s1);
        str_assign0057BD30(dst->s2, src->s2);
        ++dst;
    } while (dst != dst_end);
}

extern "C" void __cdecl fn_00575120(Elem00575120* dst, Elem00575120* dst_end, Elem00575120* src) {
    if (dst == dst_end) {
        return;
    }
    do {
        str_assign00575120(dst->s0, src->s0);
        str_assign00575120(dst->s1, src->s1);
        str_assign00575120(dst->s2, src->s2);
        ++dst;
    } while (dst != dst_end);
}

extern "C" LB20Entry_0057BE60* __cdecl fn_0057BE60(LB20Entry_0057BE60* first, LB20Entry_0057BE60* last, const int* value) {
    LB20Entry_0057BE60* it = first;
    int count = (int)(last - first);
    if (count > 0) {
        int key = *value;
        do {
            int half = count / 2;
            LB20Entry_0057BE60* mid = it + half;
            if (mid->key < key) {
                it = mid + 1;
                count = count - half - 1;
            } else {
                count = half;
            }
        } while (count > 0);
    }
    return it;
}

extern "C" bool __fastcall fn_00575D50(void* self, int edx_unused, void* stream, int* pVersion, int* pSize, void* pBuf) {
    typedef void (__thiscall *tellg_fn)(void*, Fpos*);
    typedef void* (__thiscall *read_fn)(void*, void*, int);
    typedef bool (__thiscall *eof_fn)(void*);

    short version;
    Fpos fpos;

    (*(tellg_fn*)&mem_0092508C)(stream, &fpos);

    (*(read_fn*)&mem_00925090)(stream, &version, 2);
    int v = version;
    *pVersion = v;
    if (v < 1) {
        return true;
    }

    short size;
    (*(read_fn*)&mem_00925090)(stream, &size, 2);
    *pSize = size;
    (*(read_fn*)&mem_00925090)(stream, pBuf, 4);

    void* ios = (char*)stream + *(int*)(*(char**)stream + 4);
    if ((*(eof_fn*)&mem_00925088)(ios)) {
        return true;
    }

    *pSize = size;
    return false;
}

// [0x00575310] sub_00575310 (56 bytes)
extern "C" void* __cdecl fn_00575310(const char* first, const char* last, char* dest) {
    if (first != last) {
        typedef void (__thiscall *Fn)(void* self, const void* src);
        do {
            ((Fn)ext_00575170)(dest, first);
            first += 0xa0;
            dest += 0xa0;
        } while (first != last);
    }
    return dest;
}
extern "C" void* __fastcall fn_00573150(void* self) {
    unsigned char* p = (unsigned char*)self;
    ext_00558C10();
    *(float*)(p + 0x6C) = 1.0f;
    *(int*)(p + 0x88) = 1;
    *(unsigned char*)(p + 0x70) = 1;
    *(unsigned int*)(p + 0x00) = 0x00957CB4;
    *(unsigned int*)(p + 0x04) = 0x00957CA8;
    return self;
}

// [0x0057DE50] sub_0057DE50 (60 bytes)
extern "C" void __cdecl fn_0057DE50(Elem_57DE50* first, Elem_57DE50* last, const Elem_57DE50& val) {
    for (; first != last; ++first) {
        first->x = val.x;
        first->y = val.y;
        first->z = val.z;
        first->sub = val.sub;
    }
}
extern "C" void* __cdecl fn_0057DBB0(char* first, char* last, char* dest) {
    typedef void (__thiscall *AssignFn)(void*, void*);
    AssignFn assign = reinterpret_cast<AssignFn>(ext_00406940);
    if (first != last) {
        do {
            last -= 0x1c;
            dest -= 0x1c;
            *reinterpret_cast<float*>(dest) = *reinterpret_cast<float*>(last);
            *reinterpret_cast<float*>(dest + 0x4) = *reinterpret_cast<float*>(last + 0x4);
            *reinterpret_cast<float*>(dest + 0x8) = *reinterpret_cast<float*>(last + 0x8);
            assign(dest + 0xc, last + 0xc);
        } while (last != first);
    }
    return dest;
}

// [0x005732A0] sub_005732A0 (89 bytes)
extern "C" Struct005732A0* __cdecl fn_005732A0(Struct005732A0* first, Struct005732A0* last, Struct005732A0* result) {
    while (first != last) {
        --last;
        --result;
        *result = *last;
    }
    return result;
}

extern "C" void __cdecl fn_0057DE90(Item_0057DE90* first, Item_0057DE90* last, const Item_0057DE90* val) {
    for (; first != last; ++first) {
        first->a = val->a;
        first->b = val->b;
        first->c = val->c;
        ((void (__thiscall*)(void*, const void*))mem_00924FDC)(first->s, val->s);
        ((void (__thiscall*)(void*, const void*))ext_00406940)(first->d, val->d);
    }
}
