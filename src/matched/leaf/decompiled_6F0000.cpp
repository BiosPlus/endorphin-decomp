// Decompiled translation unit: src/leaf/decompiled_6F0000.cpp
// Isolated WIP translation unit for fn_006FA950
extern "C" void ext_006FBC70();
extern "C" void ext_006FC950();
extern "C" void ext_006D2200();
extern "C" void ext_006FC830();

extern "C" void ext_006FC830();
extern "C" void ext_006FBC50();
// Isolated WIP translation unit for fn_006F7850
extern "C" void ext_006B9D10();
extern "C" void __fastcall ext_006F8AC0(void* self);

extern "C" void __fastcall ext_006F8AC0(void* self);
extern "C" void ext_006B9950();
extern "C" void ext_006F8AD0();

extern "C" void ext_006F8AD0();
extern "C" void ext_00782C40(int value);
extern "C" void ext_006EA7C0();
extern "C" char __cdecl ext_006FF730(int ch, const unsigned short* s);
extern "C" unsigned int (__cdecl *mem_00925334)(const wchar_t*);

extern "C" unsigned int (__cdecl *mem_00925334)(const wchar_t*);
extern "C" void ext_00782C00();
extern "C" void ext_006C4D70();
extern "C" void __stdcall ext_006C4DB0(int, int, int, int);

extern "C" void __stdcall ext_006C4DB0(int, int, int, int);
extern "C" void ext_00782C80(int value);
extern "C" void ext_006D2170();
extern "C" void ext_006D2250();

extern "C" void ext_006D2250();
extern "C" void ext_00782CB0();
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void __fastcall fn_006FC8E0(void* self);

extern "C" void __fastcall fn_006FC8E0(void* self);
extern "C" void ext_00782CD0();
extern "C" void ext_006F9E60();
extern "C" int mem_00B5E438;

extern "C" int mem_00B5E438;
extern "C" void ext_00711DA0();
extern "C" void ext_00711D40();
extern "C" void ext_00711A70();
extern "C" void ext_006F8320();
extern "C" void __fastcall ext_006FA460(void* self, int edx_unused, void* item);
extern "C" int mem_00B608B0;
extern "C" void ext_0071E680();
extern "C" void ext_006FB650();
extern "C" void ext_006FC010();

extern "C" void ext_006FC010();
extern "C" void __stdcall ext_006FAEA0(int, int, int, int, int, int, int, int);
extern "C" void ext_006FAF30();
extern "C" void ext_006FBD70();
extern "C" void ext_006FBDB0();

extern "C" void ext_006FBD70();
extern "C" void ext_006FBDB0();

// [0x006F8700] sub_006F8700 (80 bytes)
// Two incremental-link style thunks: each jumps over 11 nop padding to a body.
// Body 1: copy the double at *_HUGE into mem_00B5E260/64.
// Body 2: store -(*_HUGE) into mem_00B5E258.
extern "C" int mem_00925284;
extern "C" int mem_00B5E260;
extern "C" int mem_00B5E264;
extern "C" int mem_00B5E258;

// [0x006FB550] sub_006FB550 (80 bytes)
// Reverse linear search over 12-byte entries [start, start + count): matches entry.key == *arg->ptr and entry.ptr == arg->ptr.
// Returns index relative to start, or -1 (ret 4).
struct Dec6FB550Entry { int key; int* ptr; int extra; };
struct Dec6FB550Owner { Dec6FB550Entry* items; int start; int count; };
struct Dec6FB550Arg { int pad; int* ptr; };

// [0x006FCFB0] sub_006FCFB0 (208 bytes)
extern "C" void ext_006D2170();
extern "C" void ext_006D80A0();
extern "C" int mem_00925284;
extern "C" int mem_00B5E448;
extern "C" int mem_00B5E44C;
extern "C" double mem_00B5E440;

// [0x006FFD60] sub_006FFD60 (288 bytes)
// fgets-like: reads up to n-1 chars from stream into buf, handling CR/LF; returns buf or NULL (cdecl, 3 stack args).
// Includes two trailing _HUGE tail blocks (jmp-thunked) that share the unit's 288-byte range.
extern "C" int mem_0092517C;
extern "C" int mem_00925178;
extern "C" int mem_00925284;
extern "C" int mem_00B5E5E0;
extern "C" int mem_00B5E5E4;
extern "C" int mem_00B5E5D8;

// [0x006F9B00] sub_006F9B00 (32 bytes)
extern "C" void ext_006BC0F0();
extern "C" void ext_006BC460();
extern "C" int mem_00AAB8D0;

// [0x006F6910] sub_006F6910 (48 bytes)
extern "C" void ext_006F76F0();
extern "C" void ext_0077FF90();

// [0x006F69C0] sub_006F69C0 (48 bytes)
extern "C" void ext_006F76F0();
extern "C" void ext_0077FF90();

// [0x006FA5A0] sub_006FA5A0 (63 bytes)
extern "C" void ext_006FA4A0();
extern "C" void ext_006FA950();

// [0x006F9CD0] sub_006F9CD0 (207 bytes)
extern "C" void ext_006B9E60();

// [0x006F5720] sub_006F5720 (64 bytes)
extern "C" void ext_006F76F0();
extern "C" void ext_0077FF90();
extern "C" void ext_00782BA0();

extern "C" void __stdcall ext_006FB670(int a1, int a2);
extern "C" void __stdcall ext_006FBF10(int a1, int a2, int a3);

extern "C" void ext_006D2130();
extern "C" void ext_0077F9E0();
extern "C" int mem_008BD4A8;
extern "C" int mem_00995184;

// [0x006F6950] sub_006F6950 (96 bytes)
extern "C" void ext_006F76F0();
extern "C" void ext_0077FEF0();
extern "C" void ext_0077FF90();

// [0x006F6B50] sub_006F6B50 (112 bytes)
extern "C" void ext_00782B30();

// [0x006FF7E0] sub_006FF7E0 (143 bytes)
extern "C" int __cdecl ext_006FF760(const wchar_t* src, const wchar_t* delim);
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" unsigned int (__cdecl *mem_00925334)(const wchar_t*);
extern "C" wchar_t* (__cdecl *mem_0092515C)(wchar_t*, const wchar_t*);
extern "C" wchar_t* (__cdecl *mem_00925158)(wchar_t*, const wchar_t*);

extern "C" void ext_007831E0();
extern "C" void ext_00783270();
extern "C" void ext_007833B0();
extern "C" void ext_007833F0();

// [0x006FE1C0] sub_006FE1C0 (223 bytes)
extern "C" void ext_006BC380();
extern "C" void ext_006D91C0();
extern "C" void ext_006E8F70();
extern "C" void ext_006E9150();
extern "C" void ext_006FDF70();
extern "C" void ext_00715550();

// [0x006F52F0] sub_006F52F0 (240 bytes)
extern "C" void ext_006F76F0();
extern "C" void ext_0077FF90();
extern "C" void ext_00782B10();
extern "C" int mem_0092A278;
extern "C" int mem_00993BE0;

// [0x006F6BC0] sub_006F6BC0 (256 bytes)
extern "C" void ext_006F76F0();
extern "C" void ext_0077FEF0();
extern "C" void ext_00782B60();

extern "C" void __stdcall ext_006C4DB0(int, int, int, int);
extern "C" void __fastcall ext_006F8AC0(void* self);
extern "C" void __fastcall ext_006F8B10(void* self);

// [0x006F53E0] sub_006F53E0 (832 bytes)
extern "C" void ext_006F76F0();
extern "C" void ext_0077FEF0();
extern "C" void ext_0077FF90();
extern "C" void ext_00782B80();

// [0x006FE940] sub_006FE940 (927 bytes)
extern "C" int mem_00B5D2C0;
extern "C" int mem_009252F0;
extern "C" int mem_009251D0;
extern "C" void ext_006B9D10();
extern "C" void ext_006B9D70();
extern "C" void ext_006B9D80();
extern "C" void ext_006B9E60();
extern "C" void ext_006B9F80();
extern "C" void ext_006BA040();
extern "C" void ext_006BA0C0();
extern "C" void ext_006BA780();
extern "C" void ext_006FE4B0();
extern "C" void ext_006FE6A0();
extern "C" void ext_006FECE0();
extern "C" void ext_006FED50();

// [0x006F5760] sub_006F5760 (944 bytes)
extern "C" int mem_009939D8;
extern "C" int mem_00928E78;
extern "C" void ext_006F76F0();
extern "C" void ext_0077FF90();
extern "C" void ext_00782BD0();

// [0x006F5B10] sub_006F5B10 (3568 bytes)
extern "C" void ext_006F76F0();
extern "C" void ext_0077FF90();
extern "C" void ext_0077FEF0();
extern "C" int mem_009939D8;
extern "C" int mem_00928E78;

// [0x006FE010] sub_006FE010 (16 bytes)
extern "C" void ext_006FE020();

// [0x006F7710] sub_006F7710 (32 bytes)
extern "C" int mem_00AA970C;

// [0x006F90D0] sub_006F90D0 (32 bytes)
// [0x006F90D0]
extern "C" int mem_00AAB3EC[];

// [0x006F8AD0] sub_006F8AD0 (32 bytes)
extern "C" void ext_006B9E60();

// [0x006F7910] sub_006F7910 (32 bytes)
extern "C" void ext_00711DA0();
extern "C" void ext_00712A20();

// [0x006F7950] sub_006F7950 (32 bytes)
extern "C" void ext_006D7E50();
extern "C" void ext_00711DA0();

// [0x006FA3E0] sub_006FA3E0 (32 bytes)
extern "C" void ext_006FA3B0();
extern "C" void ext_006FA3C0();

// [0x006FA300] sub_006FA300 (32 bytes)
extern "C" void ext_006FA320();

// [0x006FB5A0] sub_006FB5A0 (32 bytes)
extern "C" void ext_006FAF30();

// [0x006FB650] sub_006FB650 (32 bytes)
extern "C" void ext_006FB5A0();

// [0x006FB690] sub_006FB690 (32 bytes)
extern "C" int __cdecl ext_006FB5C0(int, int, void*, int, int);

// [0x006FBC50] sub_006FBC50 (32 bytes)
extern "C" void ext_006FB6D0();

extern "C" void ext_006D2130();

// [0x006FD400] sub_006FD400 (32 bytes)
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void ext_006FD420();

// [0x006F2260] sub_006F2260 (48 bytes)
extern "C" void ext_00711D40();

// [0x006FDF90] sub_006FDF90 (48 bytes)
extern "C" void ext_006FDFC0();

// [0x006F9E60] sub_006F9E60 (48 bytes)
extern "C" void ext_006F9DE0();
extern "C" void ext_006F9E90();
extern "C" int mem_00B5E420;
extern "C" int mem_00B5E41C;

// [0x006FA430] sub_006FA430 (48 bytes)
extern "C" void ext_006FA5E0();

// [0x006FA320] sub_006FA320 (48 bytes)
extern "C" void ext_006FA830();
extern "C" void ext_006FBC90();
extern "C" void ext_006FBCE0();

// [0x006FEFB0] sub_006FEFB0 (64 bytes)
extern "C" int mem_00925278;
extern "C" int mem_009252A0;

// [0x006F8FB0] sub_006F8FB0 (64 bytes)
extern "C" void ext_006F8B30();

// [0x006FA950] sub_006FA950 (64 bytes)
extern "C" void ext_006FA430();

// [0x006F9E90] sub_006F9E90 (64 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" int mem_009241C0;

// [0x006FBD30] sub_006FBD30 (64 bytes)
extern "C" void ext_006FBC50();

// [0x006FA370] sub_006FA370 (64 bytes)
extern "C" void ext_006FA3B0();
extern "C" void ext_006FA3C0();

// [0x006FC8E0] sub_006FC8E0 (80 bytes)
extern "C" void ext_006D2160();

// [0x006F7850] sub_006F7850 (80 bytes)
// Nested search: for i in 0..11, count = ext_006F7700(i); for j in 0..count-1, if ext_006F7710(i, j) == arg0
// then *arg1 = i, *arg2 = j and return 1. Otherwise return 0.
extern "C" void ext_006F7700();
extern "C" void ext_006F7710();

// [0x006FCF30] sub_006FCF30 (80 bytes)
extern "C" void ext_006D2250();
extern "C" void ext_006D89D0();
extern "C" void ext_006FCFA0();
extern "C" void ext_0077FAC0();

// [0x006F8C90] sub_006F8C90 (96 bytes)
extern "C" void ext_006A6D5C();
extern "C" void ext_006F8CF0();

// [0x006F9AA0] sub_006F9AA0 (96 bytes)
extern "C" void ext_006BAC20();

// [0x006FD420] sub_006FD420 (96 bytes)
extern "C" void ext_006FDEF0();
extern "C" void ext_006D2160();
extern "C" void ext_0077FA20();
extern "C" int mem_00995184;

// [0x006FAD90] sub_006FAD90 (96 bytes)
extern "C" void ext_006FAD90();

// [0x006FCD50] sub_006FCD50 (112 bytes)
extern "C" void ext_006D2130();

// [0x006FECE0] sub_006FECE0 (112 bytes)
extern "C" int __fastcall ext_006B99C0(void* self);
extern "C" char* __fastcall ext_006E7460(void* self);

// [0x006FA530] sub_006FA530 (112 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" void ext_006FA030();

// [0x006F7470] sub_006F7470 (112 bytes)
extern "C" void __stdcall ext_006BAF60(int a1);
extern "C" void __stdcall ext_006C4DB0(int, int, int, int);
extern "C" void ext_006EA740();
extern "C" void ext_006F8CF0();

// [0x006FDE80] sub_006FDE80 (112 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" void ext_006FC7E0();
extern "C" void ext_006D2170();

// [0x006FEFF0] sub_006FEFF0 (128 bytes)
extern "C" void ext_006B9D80();
extern "C" int mem_00924254;
extern "C" int mem_00B5D2C0;
extern "C" int mem_009252F0;

// [0x006F9DE0] sub_006F9DE0 (128 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" void ext_006D2130();
extern "C" int mem_00B5E41C;

// [0x006F8F30] sub_006F8F30 (128 bytes)
extern "C" void ext_006C4D70();
extern "C" void __stdcall ext_006C4DB0(int, int, int, int);
extern "C" void __fastcall ext_006F8B10(void* self);
extern "C" void ext_006F8B30();

// [0x006FAC10] sub_006FAC10 (144 bytes)
extern "C" void ext_006FACA0();

// [0x006FE610] sub_006FE610 (144 bytes)
extern "C" void ext_006B9D80();
extern "C" int mem_00925278;

// [0x006FAD00] sub_006FAD00 (144 bytes)
extern "C" void ext_006FAD90();

// [0x006FB5C0] sub_006FB5C0 (144 bytes)
// Stack args: a1 (table A), a2 (index into A), a3 (table B), a4 (index into B), a5 (forwarded).
// Each table: +0x10 = base of 12-byte entries, +0x14 = offset/count, +0x18 = count (A only).
extern "C" void ext_006FAF30();

// [0x006FE570] sub_006FE570 (160 bytes)
extern "C" void ext_006B9D80();
extern "C" int mem_00925278;

// [0x006FCDC0] sub_006FCDC0 (176 bytes)
extern "C" void ext_006FCFB0();

// [0x006F3160] sub_006F3160 (19 bytes)
extern "C" void ext_006DC8E0();

// [0x006FA010] sub_006FA010 (21 bytes)
extern "C" int __cdecl ext_006FC3A0_2(int a, int b);
extern "C" int mem_00B5E400;

// [0x006F93C0] sub_006F93C0 (21 bytes)
extern "C" int ext_006FC3A0(int a1, int a2);
extern "C" int mem_00B5E240;

// [0x006FC310] sub_006FC310 (21 bytes)
extern "C" int __cdecl ext_006FC3A0(int a, int b);
extern "C" int mem_00B5E3D8;

// [0x006FC380] sub_006FC380 (21 bytes)
extern "C" int ext_006FC3A0(int a1, int a2);
extern "C" int mem_00B5E418;

// [0x006F7370] sub_006F7370 (33 bytes)
extern "C" void ext_006B9D80();

// [0x006F98A0] sub_006F98A0 (33 bytes)
extern "C" void ext_006B9D80();

// [0x006F0040] sub_006F0040 (34 bytes)
extern "C" void ext_00711D40();

// [0x006F00E0] sub_006F00E0 (34 bytes)
extern "C" void ext_00711D40();

// [0x006F01E0] sub_006F01E0 (34 bytes)
extern "C" void ext_00711D40();

// [0x006F0220] sub_006F0220 (34 bytes)
extern "C" void ext_00711D40();

// [0x006F0160] sub_006F0160 (34 bytes)
extern "C" void ext_00711D40();

// [0x006F01A0] sub_006F01A0 (34 bytes)
extern "C" void ext_00711D40();

// [0x006F02A0] sub_006F02A0 (34 bytes)
extern "C" void ext_00711D40();

// [0x006F0260] sub_006F0260 (34 bytes)
extern "C" void ext_00711D40();

// [0x006F0360] sub_006F0360 (34 bytes)
extern "C" void ext_00711D40();

// [0x006F0320] sub_006F0320 (34 bytes)
extern "C" void ext_00711D40();

// [0x006F03E0] sub_006F03E0 (34 bytes)
extern "C" void ext_00711D40();

// [0x006F0120] sub_006F0120 (34 bytes)
extern "C" void ext_00711D40();

// [0x006F0560] Identical-shape clone of 0x006EFCB0 (34 bytes) - sub_006F0560

extern "C" void ext_00711D40();

// [0x006FD0E0] sub_006FD0E0 (36 bytes)
extern "C" int mem_00925284;
extern "C" int mem_00B5E468;
extern "C" int mem_00B5E470;
extern "C" int mem_00B5E478;

// [0x006F87B0] sub_006F87B0 (36 bytes)
extern "C" int mem_00925284; /* u32 0x0062D360 */
extern "C" int mem_00B5E280;
extern "C" int mem_00B5E288;
extern "C" int mem_00B5E290;

// [0x006FFEE0] sub_006FFEE0 (36 bytes)
extern "C" int mem_00925284;
extern "C" int mem_00B5E600;
extern "C" int mem_00B5E608;
extern "C" int mem_00B5E610;

// [0x006F9FD0] sub_006F9FD0 (33 bytes)
extern "C" int mem_00B5E3F0;
extern "C" int mem_00B5E3F4;
extern "C" int mem_00B5E3F8;
extern "C" int mem_00B5E3FC;
extern "C" int mem_00B5E400;
extern "C" int mem_00AAB918;

// [0x006F9380] sub_006F9380 (41 bytes)
extern "C" int mem_00B5E248;
extern "C" int mem_00B5E250;
extern "C" int mem_00B5E24C;
extern "C" int mem_00B5E254;

// [0x006FC2D0] sub_006FC2D0 (41 bytes)
extern "C" int mem_00B5E3E0;
extern "C" int mem_00B5E3E8;
extern "C" int mem_00B5E3E4;
extern "C" int mem_00B5E3EC;

// [0x006FC340] sub_006FC340 (41 bytes)
extern "C" int mem_00B5E408;
extern "C" int mem_00B5E410;
extern "C" int mem_00B5E40C;
extern "C" int mem_00B5E414;

// [0x006FC570] sub_006FC570 (44 bytes)
extern "C" int mem_00B608B0;
extern "C" int mem_00B608B4;
extern "C" int mem_00B5E400;

// [0x006F0F60] sub_006F0F60 (44 bytes)
extern "C" void ext_00711A70();
extern "C" void ext_00711D40();

// [0x006F1060] sub_006F1060 (44 bytes)
extern "C" void ext_00711A70();

// [0x006F10A0] sub_006F10A0 (44 bytes)
extern "C" void ext_00711A70();

// [0x006F04E0] sub_006F04E0 (44 bytes)
extern "C" void ext_00711A70();
extern "C" void ext_006F7CD0();

// [0x006F1020] sub_006F1020 (44 bytes)
extern "C" void ext_00711A70();
extern "C" void ext_00711D40();

// [0x006F8850] sub_006F8850 (46 bytes)
extern "C" int mem_00925284;
extern "C" int mem_00B5E2B8;
extern "C" int mem_00B5E2C0;
extern "C" int mem_00B5E2C8;
extern "C" int mem_00B5E2D0;

// [0x006FD180] sub_006FD180 (46 bytes)
extern "C" int mem_00925284;
extern "C" int mem_00B5E4A0;
extern "C" int mem_00B5E4A8;
extern "C" int mem_00B5E4B0;
extern "C" int mem_00B5E4B8;

// [0x006FFF80] sub_006FFF80 (46 bytes)
extern "C" int mem_00925284;
extern "C" int mem_00B5E638;
extern "C" int mem_00B5E640;
extern "C" int mem_00B5E648;
extern "C" int mem_00B5E650;

// [0x006F95E0] sub_006F95E0 (57 bytes)
extern "C" int mem_00B5E240;
extern "C" int mem_00B5F060;
extern "C" int mem_00B5EB78;
extern "C" int mem_00B5E400;

// [0x006FD120] sub_006FD120 (74 bytes)
extern "C" int mem_00925284;
extern "C" int mem_00B5E480;
extern "C" int mem_00B5E484;
extern "C" int mem_00B5E488;
extern "C" int mem_00B5E48C;
extern "C" int mem_00B5E490;
extern "C" int mem_00B5E494;
extern "C" int mem_00B5E498;
extern "C" int mem_00B5E49C;

// [0x006F87F0] sub_006F87F0 (74 bytes)
extern "C" int mem_00925284;
extern "C" int mem_00B5E298;
extern "C" int mem_00B5E29C;
extern "C" int mem_00B5E2A0;
extern "C" int mem_00B5E2A4;
extern "C" int mem_00B5E2A8;
extern "C" int mem_00B5E2AC;
extern "C" int mem_00B5E2B0;
extern "C" int mem_00B5E2B4;

// [0x006F78A0] sub_006F78A0 (83 bytes)
extern "C" void ext_006F7730();
extern "C" void ext_006F7850();

// [0x006FFF20] sub_006FFF20 (74 bytes)
extern "C" int mem_00925284;
extern "C" int mem_00B5E618;
extern "C" int mem_00B5E61C;
extern "C" int mem_00B5E620;
extern "C" int mem_00B5E624;
extern "C" int mem_00B5E628;
extern "C" int mem_00B5E62C;
extern "C" int mem_00B5E630;
extern "C" int mem_00B5E634;

// [0x006FA870] sub_006FA870 (99 bytes)
extern "C" void ext_006FA430();

// [0x006F9830] sub_006F9830 (103 bytes)
extern "C" void ext_007641C0();
extern "C" void ext_006DC2C0();

// [0x006F9A10] sub_006F9A10 (104 bytes)
extern "C" void ext_006BAB80();
extern "C" void ext_006D3530();
extern "C" void ext_006F9B00();

// [0x006F7080] sub_006F7080 (106 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006D80A0();

// [0x006FA4A0] sub_006FA4A0 (117 bytes)
extern "C" int __cdecl ext_006FC6E0(int a1);
extern "C" int mem_00B5E400;

// [0x006F96B0] sub_006F96B0 (143 bytes)
extern "C" void ext_006D2160();
extern "C" void ext_00705450();
extern "C" void ext_00711220();
extern "C" void ext_00712580();

// [0x006F9760] sub_006F9760 (164 bytes)
extern "C" int mem_008BB381;
extern "C" int mem_00AAB4A0;
extern "C" int mem_00994FA4;
extern "C" void ext_006DC200();
extern "C" void ext_006E73B0();
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" void ext_006F93E0();
extern "C" void ext_006DCB40();

// [0x006F9F10] sub_006F9F10 (165 bytes)
extern "C" void ext_006D2160();
extern "C" void ext_006D2250();
extern "C" void ext_008C1558();
extern "C" int mem_009242E0;
extern "C" int mem_009241BC;
extern "C" int mem_009242E4;

// [0x006FD2F0] sub_006FD2F0 (166 bytes)
extern "C" int mem_00925284;
extern "C" double mem_00B5E540;
extern "C" double mem_00B5E548;
extern "C" double mem_00B5E550;
extern "C" double mem_00B5E558;
extern "C" double mem_00B5E560;
extern "C" double mem_00B5E568;
extern "C" double mem_00B5E570;
extern "C" double mem_00B5E578;
extern "C" double mem_00B5E580;
extern "C" double mem_00B5E588;
extern "C" double mem_00B5E590;
extern "C" double mem_00B5E598;
extern "C" double mem_00B5E5A0;
extern "C" double mem_00B5E5A8;
extern "C" double mem_00B5E5B0;
extern "C" double mem_00B5E5B8;

// [0x006F89C0] sub_006F89C0 (166 bytes)
extern "C" int mem_00925284;
extern "C" double mem_00B5E358;
extern "C" double mem_00B5E360;
extern "C" double mem_00B5E368;
extern "C" double mem_00B5E370;
extern "C" double mem_00B5E378;
extern "C" double mem_00B5E380;
extern "C" double mem_00B5E388;
extern "C" double mem_00B5E390;
extern "C" double mem_00B5E398;
extern "C" double mem_00B5E3A0;
extern "C" double mem_00B5E3A8;
extern "C" double mem_00B5E3B0;
extern "C" double mem_00B5E3B8;
extern "C" double mem_00B5E3C0;
extern "C" double mem_00B5E3C8;
extern "C" double mem_00B5E3D0;

// [0x006FE020] sub_006FE020 (176 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" void ext_006D2170();
extern "C" void ext_006D91C0();
extern "C" void ext_006FC7E0();
extern "C" void ext_006FC9F0();
extern "C" void ext_006FDEF0();
extern "C" void ext_006FDF70();

// [0x006FE4B0] sub_006FE4B0 (192 bytes)
extern "C" void ext_006B9D80();
extern "C" int mem_00925278;

// [0x006FAF30] sub_006FAF30 (192 bytes)
extern "C" void ext_006FA9F0();
extern "C" void ext_006FAA40();
extern "C" void ext_006FAFF0();

// [0x006FC720] sub_006FC720 (180 bytes)

extern "C" void ext_006A5C5C(void* ptr);
extern "C" void ext_006F9ED0();
extern "C" void ext_0074ADF0();
extern "C" void ext_00782D20();
extern "C" int mem_00B5E438;
extern "C" void* mem_00B5E430;
extern "C" void* mem_00B5E434;

// [0x006F73A0] sub_006F73A0 (203 bytes)
extern "C" void ext_006E72A0();
extern "C" void ext_006B9D70();
extern "C" void ext_006D2160();
extern "C" void ext_006E72D0();

// [0x006F98D0] sub_006F98D0 (203 bytes)
extern "C" void ext_006E72A0();
extern "C" void ext_006E72D0();
extern "C" void ext_006B9D70();
extern "C" void ext_006D2250();
extern "C" void ext_006D2160();
extern "C" void __cdecl ext_006A5C5C(void* ptr);

// [0x006FE3E0] sub_006FE3E0 (208 bytes)
extern "C" void ext_006B9D80();
extern "C" int mem_00925278;

// [0x006FA230] sub_006FA230 (208 bytes)
extern "C" void ext_006D2160();
extern "C" void ext_006F9DE0();
extern "C" void ext_006F9ED0();
extern "C" void ext_006FA320();
extern "C" int mem_009242E0;
extern "C" int mem_00AAB8E0;
extern "C" int mem_009241BC;
extern "C" int mem_00B5E428;
extern "C" int mem_009251D8;

// [0x006F7770] sub_006F7770 (224 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006B9D80();
extern "C" void ext_006BA660();
extern "C" void ext_006F7700();
extern "C" void ext_006F7730();

// [0x006F7280] sub_006F7280 (232 bytes)
extern "C" void ext_006A6D5C();
extern "C" void ext_006B9D70();
extern "C" void ext_006DC2C0();
extern "C" void ext_006F7470();
extern "C" void ext_006F8C90();
extern "C" void ext_007641C0();
extern "C" void ext_0077FE20();

// [0x006F9BE0] sub_006F9BE0 (240 bytes)
extern "C" void ext_006B9D20();

// [0x006FE0D0] sub_006FE0D0 (240 bytes)
extern "C" void ext_006FE1C0();
extern "C" void ext_006D91C0();
extern "C" void ext_006FDF70();
extern "C" void ext_006BC380();
extern "C" void ext_00715550();
extern "C" void ext_006E8EF0();
extern "C" void ext_006E90D0();

// [0x006FBF10] sub_006FBF10 (256 bytes)
extern "C" void ext_006FBD30();

// [0x006FDC30] sub_006FDC30 (272 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006BADB0();
extern "C" void ext_006BC380();
extern "C" void ext_006D57D0();
extern "C" char* __fastcall ext_006E7460(void* self);
extern "C" void ext_006FDF70();

// [0x006FD870] sub_006FD870 (272 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006BADB0();
extern "C" void ext_006D57D0();
extern "C" char* __fastcall ext_006E7460(void* self);
extern "C" void ext_006FDF70();
extern "C" void ext_00715550();

// [0x006FED50] sub_006FED50 (272 bytes)
extern "C" void ext_006FE610();
extern "C" void ext_006B9950();
extern "C" void ext_006FEFF0();
extern "C" void ext_006B9E60();
extern "C" void ext_006B9D70();
extern "C" void ext_006BA220();
extern "C" void ext_006FE6A0();
extern "C" int __fastcall ext_006B99C0(void* self);
extern "C" void ext_006BA920();

// [0x006F8890] sub_006F8890 (278 bytes)
extern "C" int mem_00925284;
extern "C" int mem_00B5E2D8;
extern "C" int mem_00B5E2DC;
extern "C" int mem_00B5E2E0;
extern "C" int mem_00B5E2E4;
extern "C" int mem_00B5E2E8;
extern "C" int mem_00B5E2EC;
extern "C" int mem_00B5E2F0;
extern "C" int mem_00B5E2F4;
extern "C" int mem_00B5E2F8;
extern "C" int mem_00B5E2FC;
extern "C" int mem_00B5E300;
extern "C" int mem_00B5E304;
extern "C" int mem_00B5E308;
extern "C" int mem_00B5E30C;
extern "C" int mem_00B5E310;
extern "C" int mem_00B5E314;
extern "C" int mem_00B5E318;
extern "C" int mem_00B5E31C;
extern "C" int mem_00B5E320;
extern "C" int mem_00B5E324;
extern "C" int mem_00B5E328;
extern "C" int mem_00B5E32C;
extern "C" int mem_00B5E330;
extern "C" int mem_00B5E334;
extern "C" int mem_00B5E338;
extern "C" int mem_00B5E33C;
extern "C" int mem_00B5E340;
extern "C" int mem_00B5E344;
extern "C" int mem_00B5E348;
extern "C" int mem_00B5E34C;
extern "C" int mem_00B5E350;
extern "C" int mem_00B5E354;

// [0x006FFFC0] sub_006FFFC0 (278 bytes)
extern "C" int mem_00925284;
extern "C" int mem_00B5E658;
extern "C" int mem_00B5E65C;
extern "C" int mem_00B5E660;
extern "C" int mem_00B5E664;
extern "C" int mem_00B5E668;
extern "C" int mem_00B5E66C;
extern "C" int mem_00B5E670;
extern "C" int mem_00B5E674;
extern "C" int mem_00B5E678;
extern "C" int mem_00B5E67C;
extern "C" int mem_00B5E680;
extern "C" int mem_00B5E684;
extern "C" int mem_00B5E688;
extern "C" int mem_00B5E68C;
extern "C" int mem_00B5E690;
extern "C" int mem_00B5E694;
extern "C" int mem_00B5E698;
extern "C" int mem_00B5E69C;
extern "C" int mem_00B5E6A0;
extern "C" int mem_00B5E6A4;
extern "C" int mem_00B5E6A8;
extern "C" int mem_00B5E6AC;
extern "C" int mem_00B5E6B0;
extern "C" int mem_00B5E6B4;
extern "C" int mem_00B5E6B8;
extern "C" int mem_00B5E6BC;
extern "C" int mem_00B5E6C0;
extern "C" int mem_00B5E6C4;
extern "C" int mem_00B5E6C8;
extern "C" int mem_00B5E6CC;
extern "C" int mem_00B5E6D0;
extern "C" int mem_00B5E6D4;

// [0x006FD1C0] sub_006FD1C0 (278 bytes)
extern "C" int mem_00925284;
extern "C" int mem_00B5E4C0;
extern "C" int mem_00B5E4C4;
extern "C" int mem_00B5E4C8;
extern "C" int mem_00B5E4CC;
extern "C" int mem_00B5E4D0;
extern "C" int mem_00B5E4D4;
extern "C" int mem_00B5E4D8;
extern "C" int mem_00B5E4DC;
extern "C" int mem_00B5E4E0;
extern "C" int mem_00B5E4E4;
extern "C" int mem_00B5E4E8;
extern "C" int mem_00B5E4EC;
extern "C" int mem_00B5E4F0;
extern "C" int mem_00B5E4F4;
extern "C" int mem_00B5E4F8;
extern "C" int mem_00B5E4FC;
extern "C" int mem_00B5E500;
extern "C" int mem_00B5E504;
extern "C" int mem_00B5E508;
extern "C" int mem_00B5E50C;
extern "C" int mem_00B5E510;
extern "C" int mem_00B5E514;
extern "C" int mem_00B5E518;
extern "C" int mem_00B5E51C;
extern "C" int mem_00B5E520;
extern "C" int mem_00B5E524;
extern "C" int mem_00B5E528;
extern "C" int mem_00B5E52C;
extern "C" int mem_00B5E530;
extern "C" int mem_00B5E534;
extern "C" int mem_00B5E538;
extern "C" int mem_00B5E53C;

// [0x006F8B60] sub_006F8B60 (304 bytes)
extern "C" void ext_006A6C99();
extern "C" void __fastcall ext_006F8AC0(void* self);
extern "C" void __fastcall ext_006F8AF0(void* self);
extern "C" void __fastcall ext_006F8B10(void* self);

// [0x006FD740] sub_006FD740 (304 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" void ext_006D2130();
extern "C" void ext_006D91C0();
extern "C" void ext_006E90D0();
extern "C" void ext_006EF800();
extern "C" void ext_006FDE80();
extern "C" void ext_006FDF70();
extern "C" void ext_00715550();
extern "C" void ext_0078D720();

// [0x006FDB00] sub_006FDB00 (304 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" void ext_006BC380();
extern "C" void ext_006D2130();
extern "C" void ext_006D2170();
extern "C" void ext_006D91C0();
extern "C" void ext_006E8EF0();
extern "C" void ext_006FC9B0();
extern "C" void ext_006FDE80();
extern "C" void ext_006FDF70();

// [0x006FD600] sub_006FD600 (320 bytes)
extern "C" void ext_006FDF70();
extern "C" void ext_00715550();
extern "C" void ext_007021F0();
extern "C" int __cdecl ext_006FC6E0(int a1);
extern "C" void ext_006FA5A0();
extern "C" int mem_00B5E400;
extern "C" int mem_00B5EB78;

// [0x006FDD40] sub_006FDD40 (320 bytes)
extern "C" void ext_006BC380();
extern "C" void ext_006FA5A0();
extern "C" int __cdecl ext_006FC6E0(int a1);
extern "C" void ext_006FDF70();
extern "C" void ext_0070AB10();
extern "C" int mem_00B5E400;
extern "C" int mem_00B5EB78;

// [0x006FE2A0] sub_006FE2A0 (320 bytes)
extern "C" int mem_00925278;
extern "C" int mem_009252A0;
extern "C" void ext_006FF230();

// [0x006FEE60] sub_006FEE60 (336 bytes)
extern "C" void ext_006B9950();
extern "C" void ext_006B9D70();
extern "C" void ext_006B9E60();
extern "C" void ext_006BA220();
extern "C" char* __fastcall ext_006E7460(void* self);
extern "C" void ext_006FE2A0();
extern "C" void ext_006FE4B0();
extern "C" void ext_006FE610();
extern "C" void ext_006FE940();
extern "C" void ext_006FEFF0();

// [0x006FA030] sub_006FA030 (345 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" void ext_006D2130();
extern "C" void ext_006D2170();
extern "C" void ext_006F9DE0();
extern "C" void ext_006F9E60();
extern "C" int __cdecl ext_006FC6E0(int a1);
extern "C" int mem_00B5E428;
extern "C" int mem_00B5E424;
extern "C" int mem_009242E0;
extern "C" int mem_009241BC;
extern "C" int mem_00AAB8E0;

// [0x006F70F0] sub_006F70F0 (355 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" void ext_006A6C99();
extern "C" void ext_006B9D10();
extern "C" void ext_006DC200();
extern "C" void ext_006DCB40();
extern "C" void ext_006E73B0();
extern "C" void ext_006EA740();
extern "C" void ext_006EA880();
extern "C" void ext_006F8B60();
extern "C" void ext_0077FDB0();

// [0x006FA5E0] sub_006FA5E0 (432 bytes)
extern "C" void ext_006FA790();
extern "C" void ext_006FA990();
extern "C" void ext_006FA9C0();
extern "C" int mem_00925290;
extern "C" int mem_0092528C;

// [0x006FD480] sub_006FD480 (384 bytes)
extern "C" void ext_006D2130();
extern "C" void ext_006D2160();
extern "C" void ext_006D2170();
extern "C" void ext_006FA5A0();
extern "C" int __cdecl ext_006FC6E0(int a1);
extern "C" void ext_006FDF70();
extern "C" void ext_007021F0();
extern "C" void ext_00715550();
extern "C" int mem_00B5E400;

// [0x006FD980] sub_006FD980 (384 bytes)
extern "C" void ext_006BC380(); extern "C" void ext_006D2130(); extern "C" void ext_006D2160(); extern "C" void ext_006D2170();
extern "C" void ext_006FA5A0(); extern "C" int __cdecl ext_006FC6E0(int a1); extern "C" void ext_006FDF70(); extern "C" void ext_0070AB10();
extern "C" int mem_00B5E400;

// [0x006FF070] sub_006FF070 (448 bytes)
extern "C" int mem_009252F0;
extern "C" int mem_009252EC;
extern "C" int mem_00925154;
extern "C" int mem_00925150;
extern "C" int mem_0092514C;
extern "C" int mem_009252F4;
extern "C" int mem_00925148;
extern "C" int mem_009252DC;
extern "C" int mem_009252D0;
extern "C" int mem_00925144;

// [0x006FC3A0] sub_006FC3A0 (460 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" void ext_006D2130();
extern "C" void ext_006D2170();
extern "C" void ext_006FA030();
extern "C" void ext_00782D00();
extern "C" void ext_00782D90();
extern "C" int mem_00AAB8F4;
extern "C" void* mem_00B5E430;
extern "C" void* mem_00B5E434;

// [0x006FE6A0] sub_006FE6A0 (464 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006B9D80();
extern "C" void ext_006BA9B0();
extern "C" int mem_00925278;

// [0x006F93E0] sub_006F93E0 (503 bytes)
extern "C" void ext_007052F0();
extern "C" void ext_007111D0();
extern "C" void ext_007124C0();
extern "C" void ext_006D2130();
extern "C" void ext_00708B00();
extern "C" void ext_00712A20();
extern "C" void ext_00711DA0();
extern "C" void ext_00711D40();
extern "C" void ext_0071E680();
extern "C" void ext_00711140();
extern "C" void ext_006F78A0();
extern "C" void ext_00712590();
extern "C" void ext_006D2170();
extern "C" void ext_006F90D0();

// [0x006F9150] sub_006F9150 (538 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006F8A70();
extern "C" void __fastcall ext_006F8AC0(void* self);
extern "C" void __fastcall ext_006F8AF0(void* self);
extern "C" void __fastcall ext_006F8B10(void* self);
extern "C" void ext_006F8CF0();
extern "C" void ext_006F8E00();
extern "C" void ext_006F8E50();
extern "C" void ext_006F8F30();
extern "C" void ext_006F8FF0();
extern "C" void ext_006FC9A0();
extern "C" int mem_00B5E240;
extern "C" int mem_00B5F060;

// [0x006F6E50] sub_006F6E50 (558 bytes)
// __thiscall with ret 0x1c: self in ecx, seven stack dwords (a1..a7).
extern "C" void ext_006B9D70();
extern "C" void ext_006D80A0();
extern "C" void ext_006EA6D0();
extern "C" void ext_006EA7C0();
extern "C" void ext_006F75B0();
extern "C" void ext_006F9150();
extern "C" void ext_00707A90();
extern "C" int mem_00B5F220;
extern "C" int mem_00B5F060;

// [0x006FC9F0] sub_006FC9F0 (864 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" int __fastcall ext_006B99C0(void* self);
extern "C" void ext_006BC380();
extern "C" void ext_006D2130();
extern "C" void ext_006D2320();
extern "C" void ext_006D2C30();
extern "C" void ext_006D91C0();
extern "C" void ext_006FC830();
extern "C" void ext_006FC930();
extern "C" void ext_006FC940();
extern "C" void ext_006FCD50();
extern "C" void ext_006FCDC0();
extern "C" void ext_006FCE70();
extern "C" void ext_006FCF10();
extern "C" void ext_006FCF30();
extern "C" void ext_006FCF80();
extern "C" void ext_00715550();
extern "C" void ext_0078D720();

// [0x006FF230] sub_006FF230 (1280 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" int __fastcall ext_006B99C0(void* self);
extern "C" void ext_006B9D20();
extern "C" void ext_006B9D70();
extern "C" void ext_006B9D80();
extern "C" void ext_006B9E60();
extern "C" void ext_006B9EA0();
extern "C" void ext_006BA1C0();
extern "C" void ext_006BA200();
extern "C" void ext_006BA4D0();
extern "C" void ext_006BA570();
extern "C" void ext_006BA660();
extern "C" void ext_006BA890();
extern "C" void ext_006D2130();
extern "C" void ext_006D2160();
extern "C" char* __fastcall ext_006E7460(void* self);
extern "C" int mem_00925278;
extern "C" int mem_009252A0;

// [0x006FF870] sub_006FF870 (1264 bytes)
extern "C" void* __cdecl ext_006A5C62(unsigned int size);
extern "C" int __cdecl ext_006FF760(const wchar_t* src, const wchar_t* delim);
extern "C" void ext_006D2130();
extern "C" void ext_006D2160();
extern "C" void ext_006D2170();
extern "C" void ext_006D2200();
extern "C" void ext_006D2250();
extern "C" void ext_006FF7E0();
extern "C" wchar_t* (__cdecl *mem_0092515C)(wchar_t*, const wchar_t*);
extern "C" int mem_00925160;
extern "C" int mem_00925164;
extern "C" int mem_00925168;
extern "C" int mem_0092516C;
extern "C" int mem_00925170;
extern "C" int mem_00925174;

// [0x006FB6D0] sub_006FB6D0 (1408 bytes)
extern "C" void ext_006BD210();
extern "C" void ext_006FA3E0();
extern "C" void ext_006FA400();
extern "C" void ext_006FA990();
extern "C" void ext_006FA9C0();
extern "C" void ext_006FB520();
extern "C" void ext_006FB550();
extern "C" int mem_0092528C;

// [0x006FAFF0] sub_006FAFF0 (1328 bytes)
extern "C" void ext_006BD210();
extern "C" void ext_006FA9F0();
extern "C" void ext_006FAA40();
extern "C" void ext_006FAA90();
extern "C" void ext_006FAB40();
extern "C" void ext_006FB520();
extern "C" void ext_006FB550();
extern "C" int mem_00925290;
extern "C" int mem_0092528C;

// [0x006F24E0] sub_006F24E0 (3199 bytes)
extern "C" void ext_00705450();
extern "C" void ext_00711220();
extern "C" void ext_00712580();

// [0x006F3190] sub_006F3190 (8544 bytes)
extern "C" void ext_006F76F0();
extern "C" void ext_0077FF70();
extern "C" void ext_0077FFB0();
extern "C" void ext_00872828();

extern "C" void __fastcall fn_006F9B00(void* self) {
    typedef void (__thiscall *Callee0)(void* self);
    typedef void (__thiscall *Callee1)(void* self, void* a);
    char* p = static_cast<char*>(self);
    ((Callee0)ext_006BC0F0)(*(void**)(p + 0xB8));
    ((Callee1)ext_006BC460)(*(void**)(p + 0xB8), &mem_00AAB8D0);
}

extern "C" int __cdecl fn_006F7710(int idx, int sub) {
    int* base = *(int**)(((int*)&mem_00AA970C) + idx);
    return base[sub * 3];
}

// [0x006F7730] sub_006F7730 (32 bytes)
extern "C" int __cdecl fn_006F7730(int idx, int sub) {
    int* base = *(int**)(((int*)&mem_00AA970C) + idx);
    return base[sub * 3 + 1];
}

// [0x006F7750] sub_006F7750 (32 bytes)
extern "C" int __cdecl fn_006F7750(int idx, int sub) {
    int* base = *(int**)(((int*)&mem_00AA970C) + idx);
    return base[sub * 3 + 2];
}

// [0x006F8B10] sub_006F8B10 (32 bytes)
extern "C" void __fastcall fn_006F8B10(void* self) {
    unsigned char* p = (unsigned char*)self;
    p[4] = 1;
    *(unsigned int*)(p + 0) = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
}

// [0x006FA3C0] sub_006FA3C0 (32 bytes)
// [0x006FA3C0]
extern "C" void __fastcall fn_006FA3C0(void* self, int edx_unused, unsigned int a1) {
    unsigned int* f = (unsigned int*)((char*)self + 0x34);
    *f = (*f & 0x87ffffffu) | (a1 << 0x1b);
}
extern "C" int __fastcall fn_006FB690(void* self, int edx_unused, int a1, int a2, int a3) {
    return ext_006FB5C0(a2, -1, self, a1, a3);
}

// [0x006FB6B0] sub_006FB6B0 (32 bytes)
extern "C" int __fastcall fn_006FB6B0(void* self, int edx_unused, int a1, int a2, int a3) {
    return ext_006FB5C0((int)self, a1, (void*)a2, -1, a3);
}

extern "C" void __fastcall fn_006FBC50(void* self, int edx_unused, int a1) {
    typedef void (__cdecl *fn_t)(void*, int);
    ((fn_t)ext_006FB6D0)(self, a1);
}

extern "C" void __cdecl fn_006FA010() {
    mem_00B5E400 = ext_006FC3A0_2(0xb5e3f0, 2);
}

extern "C" void __cdecl fn_006F93C0() {
    mem_00B5E240 = ext_006FC3A0(0x00B5E248, -1);
}

extern "C" void __cdecl fn_006FC310() {
    mem_00B5E3D8 = ext_006FC3A0(0xb5e3e0, -1);
}

extern "C" void __cdecl fn_006FC380(void) {
    mem_00B5E418 = ext_006FC3A0(0x00B5E408, -1);
}
extern "C" void __fastcall fn_006F0360(void* self, int edx_unused, int a1, int a2) {
    ((void (__thiscall*)(void*, int, int, int, int))ext_00711D40)((char*)self + 0x2750, a1, a2, 0x6f8520, 0x6f8370);
}

// [0x006F03A0] sub_006F03A0 (34 bytes)
extern "C" void __fastcall fn_006F03A0(void* self, int edx_unused, int a1, int a2) {
    ((void (__thiscall*)(void*, int, int, int, int))ext_00711D40)((char*)self + 0x27d8, a1, a2, 0x6f7b40, 0x6f86d0);
}

// [0x006F02E0] sub_006F02E0 (34 bytes)
extern "C" void __fastcall fn_006F02E0(void* self, int edx_unused, int a1, int a2) {
    ((void (__thiscall*)(void*, int, int, int, int))ext_00711D40)((char*)self + 0x2640, a1, a2, 0x6f7e90, 0x6f7cf0);
}

// [0x006F0080] sub_006F0080 (34 bytes)
extern "C" void __fastcall fn_006F0080(void* self, int edx_unused, int a1, int a2) {
    ((void (__thiscall*)(void*, int, int, int, int))ext_00711D40)((char*)self + 0x2178, a1, a2, 0x6c8800, 0x6c8d40);
}

// [0x006F0420] sub_006F0420 (34 bytes)
extern "C" void __fastcall fn_006F0420(void* self, int edx_unused, int a1, int a2) {
    ((void (__thiscall*)(void*, int, int, int, int))ext_00711D40)((char*)self + 0x28e8, a1, a2, 0x6f81c0, 0x6f8020);
}

extern "C" void __cdecl fn_006FD0E0() {
    double* p = *(double**)&mem_00925284;
    *(double*)&mem_00B5E468 = -*p;
    *(double*)&mem_00B5E470 = -*p;
    *(double*)&mem_00B5E478 = -*p;
}

extern "C" void __cdecl fn_006FC2D0() {
    mem_00B5E3E0 = 0xb5e3d8;
    mem_00B5E3E8 = 0xaab90c;
    mem_00B5E3E4 = 0xb5e3f0;
    mem_00B5E3EC = 0;
}

extern "C" void __cdecl fn_006FC340() {
    mem_00B5E408 = 0xb5e418;
    mem_00B5E410 = 0xaab900;
    mem_00B5E40C = 0xb5e3f0;
    mem_00B5E414 = 0;
}

extern "C" void __cdecl fn_006F8850() {
    double* p = *(double**)&mem_00925284;
    *(double*)&mem_00B5E2B8 = -*p;
    *(double*)&mem_00B5E2C0 = -*p;
    *(double*)&mem_00B5E2C8 = -*p;
    *(double*)&mem_00B5E2D0 = -*p;
}

extern "C" void __cdecl fn_006FD180() {
    double* p = *(double**)&mem_00925284;
    *(double*)&mem_00B5E4A0 = -*p;
    *(double*)&mem_00B5E4A8 = -*p;
    *(double*)&mem_00B5E4B0 = -*p;
    *(double*)&mem_00B5E4B8 = -*p;
}

extern "C" void __cdecl fn_006FFF80() {
    double* p = *(double**)&mem_00925284;
    *(double*)&mem_00B5E638 = -*p;
    *(double*)&mem_00B5E640 = -*p;
    *(double*)&mem_00B5E648 = -*p;
    *(double*)&mem_00B5E650 = -*p;
}
extern "C" void __cdecl fn_006FD2F0() {
    double* h = (double*)mem_00925284;
    mem_00B5E540 = -*h;
    mem_00B5E548 = -*h;
    mem_00B5E550 = -*h;
    mem_00B5E558 = -*h;
    mem_00B5E560 = -*h;
    mem_00B5E568 = -*h;
    mem_00B5E570 = -*h;
    mem_00B5E578 = -*h;
    mem_00B5E580 = -*h;
    mem_00B5E588 = -*h;
    mem_00B5E590 = -*h;
    mem_00B5E598 = -*h;
    mem_00B5E5A0 = -*h;
    mem_00B5E5A8 = -*h;
    mem_00B5E5B0 = -*h;
    mem_00B5E5B8 = -*h;
}

extern "C" void __cdecl fn_006F89C0() {
    double* h = (double*)mem_00925284;
    mem_00B5E358 = -*h;
    mem_00B5E360 = -*h;
    mem_00B5E368 = -*h;
    mem_00B5E370 = -*h;
    mem_00B5E378 = -*h;
    mem_00B5E380 = -*h;
    mem_00B5E388 = -*h;
    mem_00B5E390 = -*h;
    mem_00B5E398 = -*h;
    mem_00B5E3A0 = -*h;
    mem_00B5E3A8 = -*h;
    mem_00B5E3B0 = -*h;
    mem_00B5E3B8 = -*h;
    mem_00B5E3C0 = -*h;
    mem_00B5E3C8 = -*h;
    mem_00B5E3D0 = -*h;
}
