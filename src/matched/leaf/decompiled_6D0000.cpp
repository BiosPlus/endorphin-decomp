// Decompiled translation unit: src/leaf/decompiled_6D0000.cpp

#include <math.h>
#include <stdlib.h>
extern "C" void ext_006A5C62();
extern "C" void ext_006BBCC0();
extern "C" void ext_006D2170();

extern "C" void ext_006BBCC0();
extern "C" void ext_006D2170();
extern "C" void ext_006D7970();
extern "C" void ext_006FDF70();
extern "C" void ext_006B99C0();

extern "C" void ext_006B99C0();
extern "C" void ext_006FC930();
extern "C" void ext_006DC550();
extern "C" void __fastcall ext_006E7410(void* self, int edx, int a, const char* b);

extern "C" void __fastcall ext_006E7410(void* self, int edx, int a, const char* b);
extern "C" void __stdcall ext_006DEED0(int a, int b);
extern "C" void ext_006D2200();
extern "C" void ext_00711CF0();
extern "C" void ext_006DE130();
extern "C" void ext_006E5750();

extern "C" void ext_006E5750();
// Stores (__int64)((double)0x0A_C0E8D7B0 * a1) into *self (ret 8).
extern "C" void ext_00872828();
extern "C" void ext_006D80A0();
extern "C" void ext_006D03D0();
extern "C" void ext_006B9D70();
extern "C" void ext_007641C0();

extern "C" void ext_007641C0();
// Linear search over 12 x 32-byte records starting at 0x00B5D910 (key at +0xC).
// Returns the record's dword at +0x10 for the matching key, otherwise 3.
extern "C" int mem_00B5D910;
extern "C" void ext_006D2250();
extern "C" void ext_006FDEF0();

extern "C" void ext_006FDEF0();
// Linear search over 12 x 32-byte records starting at 0x00B5D910 (key at +0xC).
// Returns the record's dword at +0x8 for the matching key, otherwise 0x00B5D2C0.
extern "C" int mem_00B5D2C0;
extern "C" void ext_006D8A40();
extern "C" void ext_0077FAC0();

extern "C" void ext_0077FAC0();
extern "C" int mem_00993810;
extern "C" void ext_006D2390();
extern "C" void ext_006D23B0();

extern "C" void ext_006D23B0();
extern "C" int mem_00925284;
extern "C" int mem_00B5D780;
extern "C" int mem_00B5D784;
extern "C" int mem_00B5D778;
extern "C" void ext_00728D90();
extern "C" int mem_00B5D770;

extern "C" int mem_00B5D770;

extern "C" void ext_006C9A60();
extern "C" void ext_006D03D0();
extern "C" void ext_006B9D80();
extern "C" int mem_00AA9158;

extern "C" int mem_00AA9158;
extern "C" void ext_006D5E30();
extern "C" void ext_006D5AD0();
extern "C" void ext_006D6350();

extern "C" void ext_006D5AD0();
extern "C" void ext_006D6350();
extern "C" int mem_00925290;
extern "C" int mem_00B5DAB8;
extern "C" int mem_00B5DAC0;
extern "C" int mem_00B5DAC8;

extern "C" int mem_00B5DAC0;
extern "C" int mem_00B5DAC8;
// 64-bit result into *out (out = arg0, in = arg1, ret 8).
// The ledger window (128 bytes) also covers the nop padding, two ILT jmp thunks
// (-> 0x006DBEA0 and 0x006DBED0) and the two small blobs they jump to, so those
// are reproduced here byte-for-byte.
extern "C" void ext_006A7310();
extern "C" int mem_00925284;
extern "C" int mem_00B5DA98;
extern "C" int mem_00B5DA9C;
extern "C" int mem_00B5DA90;
extern "C" void ext_006DE3B0();
extern "C" int mem_009251D0;

extern "C" int mem_009251D0;
// Insert-at-index into a block-grown array (ret 8): clamps idx to count, grows storage by one block when full,
// shifts [idx, count) up by one row, copies the src row into slot idx, bumps count, returns idx.
extern "C" int mem_0092528C;
extern "C" void ext_006DEEA0();
extern "C" void ext_006D2130();
extern "C" void ext_006FD3A0();

extern "C" void ext_006FD3A0();
extern "C" void ext_006D8B10();
extern "C" void ext_006D8EE0();
extern "C" void ext_0077F9E0();

extern "C" void ext_006D8EE0();
extern "C" void ext_0077F9E0();
extern "C" void ext_00715550();
extern "C" void ext_006B9D10();
extern "C" void ext_006B9D20();
extern "C" void ext_006B9EC0();

extern "C" void ext_006B9D20();
extern "C" void ext_006B9EC0();
extern "C" void ext_006B9EC0();

extern "C" void ext_006C9900();
extern "C" void ext_006DC510();
extern "C" void ext_006DC550();
extern "C" void ext_006BA7C0();
extern "C" void ext_006DEBA0();
extern "C" void ext_006A6F00();
extern "C" void ext_006D98D0();
extern "C" void __stdcall ext_006DAE30(void* p5, void* p4, void* p3, void* p2, void* p1, void* p0, int a1);

extern "C" void __stdcall ext_006DAE30(void* p5, void* p4, void* p3, void* p2, void* p1, void* p0, int a1);

extern "C" void ext_0077FB70();

// [0x006D7AE0] sub_006D7AE0 (80 bytes)
extern "C" void ext_006D7BE0();
extern "C" void ext_0070CBF0();
extern "C" int mem_008B9248;
extern "C" int mem_00993990;

// [0x006D4140] sub_006D4140 (96 bytes)
extern "C" void ext_006A5C62();
extern "C" int mem_008B8FDB;

// [0x006DDD50] sub_006DDD50 (95 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006DDDB0();

// [0x006D41A0] sub_006D41A0 (96 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_00717CD0();
extern "C" int mem_008B8FDB;

// [0x006D48D0] sub_006D48D0 (96 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006D5C50();
extern "C" int mem_008B8FDB;

// [0x006D8D60] sub_006D8D60 (111 bytes)
extern "C" void ext_00705450();
extern "C" void ext_00711220();

extern "C" void ext_006CD350();
extern "C" void ext_006DF100();

extern "C" void ext_006D2200();
extern "C" void ext_006DE130();
extern "C" void ext_006DEEA0();

// [0x006D7D00] sub_006D7D00 (144 bytes)
extern "C" void ext_006D2130();
extern "C" void ext_006D7E60();
extern "C" void ext_0070CBF0();

// [0x006D2B30] sub_006D2B30 (160 bytes)
extern "C" int mem_008C08E8;
extern "C" void ext_006D2940();
extern "C" void ext_006D2AA0();
extern "C" void ext_006D80A0();

extern "C" int __cdecl strcmp(const char*, const char*);
extern "C" const char* __fastcall ext_006C9330(void* self);
extern "C" void __fastcall ext_006E7410(void* self, int edx, int a, const char* b);
extern "C" void __fastcall ext_006C9250(void* self);
extern "C" void __cdecl ext_006A5C5C(void* ptr);

// [0x006DE4B0] sub_006DE4B0 (192 bytes)
extern "C" void ext_006DE3B0();
extern "C" int mem_009251D0;

// [0x006DE060] sub_006DE060 (207 bytes)
extern "C" int mem_008B9566;
extern "C" int mem_00993C30;
extern "C" void ext_006D2160();
extern "C" void ext_006DE3F0();
extern "C" void ext_006DEAB0();
extern "C" void ext_006E5750();

// [0x006D83C0] sub_006D83C0 (207 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006D2130();
extern "C" void ext_006D2250();
extern "C" void ext_006D2300();
extern "C" void ext_006FC930();
extern "C" void ext_006FC9D0();
extern "C" void ext_006FDE80();
extern "C" void ext_006FDF70();

// [0x006D4020] sub_006D4020 (288 bytes)
extern "C" void ext_006D7D00();
extern "C" void ext_006D8DD0();
extern "C" void ext_007006E0();
extern "C" int mem_008B8FDB;

// [0x006D57D0] sub_006D57D0 (368 bytes)
extern "C" void ext_006B99C0();
extern "C" void ext_006B9D70();
extern "C" void ext_006B9D80();
extern "C" void ext_006B9E60();
extern "C" void ext_006B9F80();
extern "C" void ext_006BA370();
extern "C" void ext_006BA800();

// [0x006D3E90] sub_006D3E90 (400 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006C1BE0();
extern "C" void ext_007153B0();
extern "C" void ext_0071A880();
extern "C" void ext_0071DD50();
extern "C" int mem_008B8FDB;

// [0x006D4200] sub_006D4200 (1744 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006B9D70();
extern "C" void ext_006B9D80();
extern "C" void ext_006D6B70();
extern "C" void ext_006E66D0();
extern "C" void ext_006E67C0();
extern "C" void ext_006EA0C0();
extern "C" void ext_00702010();
extern "C" void ext_00704C40();
extern "C" void ext_0070AF60();
extern "C" void ext_0070E570();
extern "C" void ext_0070FEC0();
extern "C" void ext_00728DE0();
extern "C" void ext_0072AF80();
extern "C" void ext_0072B220();
extern "C" void ext_0072B280();
extern "C" void ext_0072B2F0();
extern "C" void ext_0072B890();
extern "C" void ext_0072C0B0();

// [0x006DE3B0] sub_006DE3B0 (32 bytes)
extern "C" void ext_00712000();
extern "C" void ext_006E7460();

// [0x006D2110] sub_006D2110 (32 bytes)
extern "C" void ext_006D20C0(...);

// [0x006D2300] sub_006D2300 (32 bytes)
extern "C" void ext_006D2280();

// [0x006D2390] sub_006D2390 (32 bytes)
extern "C" void ext_007873F0();

// [0x006D6AD0] sub_006D6AD0 (32 bytes)
extern "C" void ext_006B9EC0();

// [0x006D7490] sub_006D7490 (32 bytes)
extern "C" void ext_006B9EC0();

// [0x006DCB40] sub_006DCB40 (32 bytes)
extern "C" void __stdcall ext_006DC6A0(int arg);

// [0x006DE1A0] sub_006DE1A0 (32 bytes)
extern "C" void ext_006DE1C0();

// [0x006DF170] sub_006DF170 (32 bytes)
extern "C" void ext_006DF190();

// [0x006D7B30] sub_006D7B30 (32 bytes)
extern "C" void ext_006D7B50();

// [0x006D7D90] sub_006D7D90 (32 bytes)
extern "C" void ext_006D7DB0();

// [0x006D2250] sub_006D2250 (48 bytes)
extern "C" int mem_009251D8;

// [0x006D2AA0] sub_006D2AA0 (48 bytes)
extern "C" void ext_006D2390();

// [0x006DBE30] sub_006DBE30 (48 bytes)
extern "C" void ext_006A6F00();

// [0x006D8520] sub_006D8520 (48 bytes)
extern "C" void ext_006FC930();
extern "C" void ext_006FDF70();

// [0x006D8550] sub_006D8550 (48 bytes)
// [0x006D8550] sub_006D8550 (48 bytes)
extern "C" void ext_006FC930();
extern "C" void ext_006FDF70();

// [0x006D86C0] sub_006D86C0 (48 bytes)
extern "C" void ext_006BC380();
extern "C" void ext_006FDF70();

// [0x006D8680] sub_006D8680 (64 bytes)
extern "C" void ext_006BC380();
extern "C" void ext_006FDF70();

// [0x006D8940] sub_006D8940 (64 bytes)
extern "C" void ext_006FDF70();
extern "C" void ext_00715550();

// [0x006DC480] sub_006DC480 (64 bytes)
extern "C" void ext_006DC550();
extern "C" void __fastcall ext_006E7410(void* self, int edx, int a, const char* b);

// [0x006DEC60] sub_006DEC60 (64 bytes)
extern "C" void ext_006DE130();
extern "C" void ext_006DECD0();
extern "C" void ext_006E5750();

// [0x006D2200] sub_006D2200 (80 bytes)
extern "C" int mem_0092528C;

// [0x006D98F0] sub_006D98F0 (80 bytes)
extern "C" void ext_006D98D0();
extern "C" int mem_00993BE0;
extern "C" int mem_00B5D910;

// [0x006DE460] sub_006DE460 (80 bytes)
extern "C" void ext_006B9D70();

// [0x006DEB50] sub_006DEB50 (80 bytes)
extern "C" void ext_006DE130();
extern "C" void ext_006E5750();

// [0x006D2320] sub_006D2320 (80 bytes)
extern "C" void ext_006D2250();

// [0x006DC4C0] sub_006DC4C0 (80 bytes)
extern "C" const char* __fastcall ext_006C9330(void* self);

// [0x006D9120] sub_006D9120 (80 bytes)
extern "C" void ext_0077FB70();

// [0x006DD2B0] sub_006DD2B0 (80 bytes)
extern "C" void ext_006DD240();
extern "C" void ext_006D2200();

// [0x006D2AD0] sub_006D2AD0 (96 bytes)
extern "C" void ext_006D2390();
extern "C" void ext_006D2B30();

// [0x006D2BD0] sub_006D2BD0 (96 bytes)
extern "C" void ext_006D2390();
extern "C" void ext_006D2A40();

// [0x006D7910] sub_006D7910 (96 bytes)
extern "C" void ext_006D2160();
extern "C" void ext_006FD420();

// [0x006D2CC0] sub_006D2CC0 (96 bytes)
extern "C" void ext_006D2D20();

// [0x006DE970] sub_006DE970 (96 bytes)
extern "C" void ext_006DE3E0();

typedef int (__thiscall *DE970_CountFn)(void*);
typedef void* (__thiscall *DE970_ItemFn)(void*, int);
typedef int (__fastcall *DE970_IdFn)(void*);

extern "C" void ext_006DE970();

// [0x006DE140] sub_006DE140 (96 bytes)
extern "C" void ext_006CA0E0();
extern "C" void ext_006DEEC0();

// [0x006DCFD0] sub_006DCFD0 (112 bytes)
extern "C" void ext_006BB0C0();
extern "C" void ext_006BB150();
extern "C" void ext_006FC9A0();

// [0x006D5940] sub_006D5940 (112 bytes)
// SEH-guarded (fs:[0] frame, handler 0x008BCB18). Calls ext_006B9D80 and ext_006BA6C0,
// selects one of two globals as the return value, then calls ext_006B9D70 for cleanup.
extern "C" int mem_008BCB18;
extern "C" int mem_00AA8788;
extern "C" int mem_00AA8E7C;
extern "C" int mem_00AA8794;
extern "C" void ext_006B9D70();
extern "C" void ext_006B9D80();
extern "C" void ext_006BA6C0();

// [0x006DD240] sub_006DD240 (112 bytes)
extern "C" void ext_006D0490();
extern "C" void __cdecl ext_006A5C5C(void* ptr);

// [0x006DD1D0] sub_006DD1D0 (112 bytes)
extern "C" void ext_00783840();
extern "C" void ext_006D0450();

// [0x006DE3F0] sub_006DE3F0 (112 bytes)
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void ext_006DE3F0();
extern "C" void ext_006DE460();

// [0x006D5110] sub_006D5110 (128 bytes)
extern "C" void ext_006D2200();
extern "C" void ext_006E7440();

// [0x006D5090] sub_006D5090 (128 bytes)
extern "C" void ext_006E7440();
extern "C" void __cdecl ext_006A5C5C(void* ptr);

// [0x006D3C30] sub_006D3C30 (128 bytes)
extern "C" void ext_006E99C0();

// [0x006D3880] sub_006D3880 (128 bytes)
// SEH-framed: installs an fs:[0] exception record (scope table 0x008B8FDB),
// calls ext_006A5C62(0x40), then conditionally ext_0072B280(eax) and ext_006D2170.
extern "C" void ext_0072B280();

// [0x006D5F50] sub_006D5F50 (128 bytes)
extern "C" void ext_006D6350();
extern "C" void ext_006D68B0();
extern "C" void ext_006E7440();
extern "C" int mem_00B60288;

// [0x006D29A0] sub_006D29A0 (144 bytes)
// Normalizes the 3-double vector at self (x@0, y@8, z@0x10) in place; zeroes it when len == mem_0092A278.
extern "C" int mem_0092A278;
extern "C" int mem_0092A270;

// [0x006D2500] sub_006D2500 (144 bytes)
extern "C" void ext_006D2390();
extern "C" void ext_006D23B0();
extern "C" void ext_006D80A0();

// [0x006DC560] sub_006DC560 (144 bytes)
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void __fastcall ext_006C9250(void* self);
extern "C" void ext_006D2200();

// [0x006D8490] sub_006D8490 (144 bytes)
extern "C" void ext_006D89C0();
extern "C" void ext_006D89D0();

// [0x006DECF0] sub_006DECF0 (144 bytes)
extern "C" void ext_006DECD0();
extern "C" void ext_006DED80();
extern "C" void ext_006DEEB0();
extern "C" void ext_006E5750();

// [0x006D6C20] sub_006D6C20 (144 bytes)
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void ext_006B9D70();
extern "C" void ext_006D5A60();
extern "C" void ext_006D6CB0();

// [0x006DC3C0] sub_006DC3C0 (160 bytes)
extern "C" const char* __fastcall ext_006C9330(void* self);

// [0x006D2590] sub_006D2590 (160 bytes)
extern "C" void ext_006D2390();
extern "C" void ext_006D23B0();
extern "C" void ext_006D80A0();

// [0x006D3560] sub_006D3560 (160 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006D2170();
extern "C" void ext_006D57D0();
extern "C" void ext_006E7460();

// [0x006D3A60] sub_006D3A60 (160 bytes)
extern "C" void ext_006D57D0();
extern "C" void ext_006E7460();

// [0x006D37E0] sub_006D37E0 (160 bytes)
extern "C" void ext_006D57D0();
extern "C" void ext_006E7460();

// [0x006DEAB0] sub_006DEAB0 (160 bytes)
extern "C" void ext_006DEEA0();
extern "C" void ext_006D2250();
extern "C" void ext_006DE130();
extern "C" void ext_006DECE0();

// [0x006D3B90] sub_006D3B90 (160 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006D2170();
extern "C" void ext_006D57D0();
extern "C" void ext_006D5940();
extern "C" void ext_006E7460();

// [0x006D02D0] sub_006D02D0 (160 bytes)
extern "C" void ext_006CA6B0();
extern "C" void ext_006C9C30();
extern "C" void ext_006C9CD0();
extern "C" void ext_006CBDB0();
extern "C" void ext_006CC600();
extern "C" void ext_006CC6B0();
extern "C" void ext_006CC6F0();
extern "C" int mem_0092A278;

// [0x006D2CA0] sub_006D2CA0 (12 bytes)
extern "C" void ext_006A6C87();
extern "C" int mem_006D2CB0;

// [0x006D8AF0] sub_006D8AF0 (21 bytes)
extern "C" int ext_006FC3A0(void*, int);
extern "C" int mem_00B5D8F8;

// [0x006D6CF0] sub_006D6CF0 (24 bytes)
extern "C" void ext_006D5AD0();
extern "C" void ext_006D6CB0();

// [0x006D7E20] sub_006D7E20 (33 bytes)
extern "C" void ext_006B9D80();
extern "C" int mem_00AA9160;

// [0x006DD9D0] sub_006DD9D0 (36 bytes)
extern "C" int mem_00B5DC38;
extern "C" int mem_00B5DC40;
extern "C" int mem_00B5DC48;

// [0x006D75C0] sub_006D75C0 (36 bytes)
extern "C" int mem_00B5D7A0;
extern "C" int mem_00B5D7A8;
extern "C" int mem_00B5D7B0;

// [0x006D8AB0] sub_006D8AB0 (41 bytes)
extern "C" int mem_00B5D900;
extern "C" int mem_00B5D908;
extern "C" int mem_00B5D904;
extern "C" int mem_00B5D90C;

// [0x006D8CA0] sub_006D8CA0 (44 bytes)
extern "C" int mem_00B5D8F8;
extern "C" int mem_00B5EB78;
extern "C" int mem_00B5E400;

// [0x006DBFE0] sub_006DBFE0 (46 bytes)
extern "C" int mem_00925284;
extern "C" double mem_00B5DAF0;
extern "C" double mem_00B5DAF8;
extern "C" double mem_00B5DB00;
extern "C" double mem_00B5DB08;

// [0x006D7660] sub_006D7660 (46 bytes)
extern "C" int mem_00B5D7D8;
extern "C" int mem_00B5D7E0;
extern "C" int mem_00B5D7E8;
extern "C" int mem_00B5D7F0;

// [0x006DDA70] sub_006DDA70 (46 bytes)
extern "C" int mem_00B5DC70;
extern "C" int mem_00B5DC78;
extern "C" int mem_00B5DC80;
extern "C" int mem_00B5DC88;

// [0x006D7570] sub_006D7570 (57 bytes)
extern "C" int mem_00B5D788;
extern "C" int mem_00B5D78C;
extern "C" int mem_00B5D790;
extern "C" int mem_00B5D794;
extern "C" int mem_00B5D798;
extern "C" int mem_00B5D79C;

// [0x006DD980] sub_006DD980 (57 bytes)
extern "C" int mem_00B5DC20;
extern "C" int mem_00B5DC24;
extern "C" int mem_00B5DC28;
extern "C" int mem_00B5DC2C;
extern "C" int mem_00B5DC30;
extern "C" int mem_00B5DC34;

// [0x006DBEF0] sub_006DBEF0 (57 bytes)
extern "C" int mem_00B5DAA0;
extern "C" int mem_00B5DAA4;
extern "C" int mem_00B5DAA8;
extern "C" int mem_00B5DAAC;
extern "C" int mem_00B5DAB0;
extern "C" int mem_00B5DAB4;

// [0x006D6CB0] sub_006D6CB0 (58 bytes)
extern "C" void ext_006B9960();
extern "C" void ext_006D7380();

// [0x006DADA0] sub_006DADA0 (57 bytes)
extern "C" void __stdcall ext_006DAE30(void* p5, void* p4, void* p3, void* p2, void* p1, void* p0, int a1);

// [0x006DE720] sub_006DE720 (66 bytes)
// Thiscall, one stack arg (ret 0x4). Walks children 0..count-1 via vtable slot 6;
// returns the first child for which ext_006DE3E0(child) == a1, else 0.
extern "C" void ext_006DE3E0();

// [0x006D2C30] sub_006D2C30 (73 bytes)
extern "C" void ext_006D2A90();
extern "C" void ext_006D2BD0();

// [0x006D7600] sub_006D7600 (74 bytes)
extern "C" int mem_00B5D7B8;
extern "C" int mem_00B5D7BC;
extern "C" int mem_00B5D7C0;
extern "C" int mem_00B5D7C4;
extern "C" int mem_00B5D7C8;
extern "C" int mem_00B5D7CC;
extern "C" int mem_00B5D7D0;
extern "C" int mem_00B5D7D4;

// [0x006DBF80] sub_006DBF80 (74 bytes)
extern "C" int mem_00B5DAD0;
extern "C" int mem_00B5DAD4;
extern "C" int mem_00B5DAD8;
extern "C" int mem_00B5DADC;
extern "C" int mem_00B5DAE0;
extern "C" int mem_00B5DAE4;
extern "C" int mem_00B5DAE8;
extern "C" int mem_00B5DAEC;

// [0x006D7B50] sub_006D7B50 (79 bytes)
// SEH-protected constructor-like thunk: installs an EH frame, sets vtable at *self to mem_00993990,
// calls ext_006D7BE0, then ext_0070CD30 with state -1, and unlinks the frame.
extern "C" void ext_006D7BE0();
extern "C" void ext_0070CD30();
extern "C" int mem_00993990;

// [0x006DDA10] sub_006DDA10 (74 bytes)
extern "C" int mem_00B5DC50;
extern "C" int mem_00B5DC54;
extern "C" int mem_00B5DC58;
extern "C" int mem_00B5DC5C;
extern "C" int mem_00B5DC60;
extern "C" int mem_00B5DC64;
extern "C" int mem_00B5DC68;
extern "C" int mem_00B5DC6C;

// [0x006D8E70] sub_006D8E70 (84 bytes)
extern "C" int mem_008BD4A8;
extern "C" int mem_00993BB8;
extern "C" void ext_0077FA20();

// [0x006D8A40] sub_006D8A40 (84 bytes)
extern "C" int mem_008C08E8;

// [0x006D4B30] sub_006D4B30 (109 bytes)
extern "C" void ext_006D2200();
extern "C" void ext_006E7440();

// [0x006D4AC0] sub_006D4AC0 (110 bytes)
extern "C" void ext_006D2200();
extern "C" void ext_006E7440();

// [0x006D4C20] sub_006D4C20 (110 bytes)
extern "C" void ext_006D2200();
extern "C" void ext_006E7440();

// [0x006D4D90] sub_006D4D90 (116 bytes)
extern "C" void ext_006D2200();
extern "C" void ext_006E7440();

// [0x006D4E90] sub_006D4E90 (116 bytes)
extern "C" void ext_006E7440();

// [0x006D5190] sub_006D5190 (116 bytes)
extern "C" void ext_006D2200();
extern "C" void ext_006E7440();

// [0x006D4F10] sub_006D4F10 (116 bytes)
extern "C" void ext_006D2200();
extern "C" void ext_006E7440();

// [0x006D4BA0] sub_006D4BA0 (117 bytes)
extern "C" void ext_006D2200();
extern "C" void ext_006E7440();

// [0x006D4D10] sub_006D4D10 (123 bytes)
extern "C" void ext_006D2200();
extern "C" void ext_006E7440();

// [0x006D4C90] sub_006D4C90 (123 bytes)
extern "C" void ext_006D2200();
extern "C" void ext_006E7440();

// [0x006D59C0] sub_006D59C0 (122 bytes)
extern "C" void ext_006B9D10();
extern "C" void ext_006E73B0();

// [0x006D4F90] sub_006D4F90 (123 bytes)
extern "C" void ext_006E7440();
extern "C" void ext_0072B250();
extern "C" void __cdecl ext_006A5C5C(void* ptr);

// [0x006D5640] sub_006D5640 (125 bytes)
// Scans self->array (count at +0xc4, Ptr array at +0xd4) for an entry whose name (ext_006BADB0)
// strcmp-equals s; returns the matching entry, or calls ext_006E7440 on self+0x1c4 and returns 0.
extern "C" void ext_006BADB0();
extern "C" void ext_006E7440();

// [0x006D4E10] sub_006D4E10 (123 bytes)
extern "C" void ext_006E7440();
extern "C" void ext_006D2200();
extern "C" void ext_006E67E0();
extern "C" void __cdecl ext_006A5C5C(void* ptr);

// [0x006D5010] sub_006D5010 (123 bytes)
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void ext_006D2200();
extern "C" void ext_006E7440();
extern "C" void ext_0072B010();

// [0x006D6B70] sub_006D6B70 (139 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006B9D10();
extern "C" void ext_006D59C0();
extern "C" void ext_006D6CB0();

// [0x006DC200] sub_006DC200 (153 bytes)
extern "C" void ext_006BAB80();
extern "C" void ext_006D2130();
extern "C" void ext_008B9406();
extern "C" int mem_00993BE8;

// [0x006DAB00] sub_006DAB00 (154 bytes)
extern "C" void ext_006A7310();
extern "C" void ext_006DA370();

// [0x006D93B0] sub_006D93B0 (155 bytes)
extern "C" void ext_006BC380();
extern "C" void ext_0071E680();

// [0x006D77D0] sub_006D77D0 (166 bytes)
extern "C" int mem_00925284;
extern "C" int mem_00B5D878;
extern "C" int mem_00B5D880;
extern "C" int mem_00B5D888;
extern "C" int mem_00B5D890;
extern "C" int mem_00B5D898;
extern "C" int mem_00B5D8A0;
extern "C" int mem_00B5D8A8;
extern "C" int mem_00B5D8B0;
extern "C" int mem_00B5D8B8;
extern "C" int mem_00B5D8C0;
extern "C" int mem_00B5D8C8;
extern "C" int mem_00B5D8D0;
extern "C" int mem_00B5D8D8;
extern "C" int mem_00B5D8E0;
extern "C" int mem_00B5D8E8;
extern "C" int mem_00B5D8F0;

// [0x006DC150] sub_006DC150 (166 bytes)
// [VA] 0x006DC150
extern "C" double mem_00B5DB90;
extern "C" double mem_00B5DB98;
extern "C" double mem_00B5DBA0;
extern "C" double mem_00B5DBA8;
extern "C" double mem_00B5DBB0;
extern "C" double mem_00B5DBB8;
extern "C" double mem_00B5DBC0;
extern "C" double mem_00B5DBC8;
extern "C" double mem_00B5DBD0;
extern "C" double mem_00B5DBD8;
extern "C" double mem_00B5DBE0;
extern "C" double mem_00B5DBE8;
extern "C" double mem_00B5DBF0;
extern "C" double mem_00B5DBF8;
extern "C" double mem_00B5DC00;
extern "C" double mem_00B5DC08;

// [0x006DDBE0] sub_006DDBE0 (166 bytes)
extern "C" double mem_00B5DD10;
extern "C" double mem_00B5DD18;
extern "C" double mem_00B5DD20;
extern "C" double mem_00B5DD28;
extern "C" double mem_00B5DD30;
extern "C" double mem_00B5DD38;
extern "C" double mem_00B5DD40;
extern "C" double mem_00B5DD48;
extern "C" double mem_00B5DD50;
extern "C" double mem_00B5DD58;
extern "C" double mem_00B5DD60;
extern "C" double mem_00B5DD68;
extern "C" double mem_00B5DD70;
extern "C" double mem_00B5DD78;
extern "C" double mem_00B5DD80;
extern "C" double mem_00B5DD88;

// [0x006D39B0] sub_006D39B0 (176 bytes)
extern "C" void ext_006D57D0();
extern "C" void ext_006E7460();
extern "C" int mem_008BCB18;
extern "C" int mem_00AA86E4;

// [0x006DC2C0] sub_006DC2C0 (176 bytes)
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void ext_006BAC20();
extern "C" void __fastcall ext_006C9250(void* self);
extern "C" void ext_006D2160();
extern "C" void ext_006DD2B0();
extern "C" void ext_008B9434();
extern "C" int mem_00993BE8;

// [0x006D4930] sub_006D4930 (170 bytes)
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void ext_006BBE90();
extern "C" void ext_006BC370();
extern "C" void ext_006E7440();

// [0x006D61A0] sub_006D61A0 (176 bytes)
extern "C" void ext_008B90EB();
extern "C" void ext_006E7440();
extern "C" void ext_0072D520();
extern "C" void ext_0072D640();
extern "C" void ext_0072DDD0();

// [0x006D3900] sub_006D3900 (176 bytes)
extern "C" void ext_006D57D0();
extern "C" void ext_006E7460();
extern "C" void ext_006B9D70();
extern "C" void ext_006D2170();
extern "C" int mem_008BCB18;
extern "C" int mem_00AA86F8;

// [0x006DDC90] sub_006DDC90 (192 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006DDF00();
extern "C" int mem_00AAC0D0;

// [0x006DEBA0] sub_006DEBA0 (192 bytes)
extern "C" void ext_006CA0E0();
extern "C" void ext_006DDC90();
extern "C" void ext_006DECE0();
extern "C" int mem_00AAC084;

// [0x006D82F0] sub_006D82F0 (208 bytes)
extern "C" void ext_0070E3D0();

// [0x006D72B0] sub_006D72B0 (199 bytes)
extern "C" void ext_006BA7C0();
extern "C" void ext_006D6FF0();
extern "C" void ext_006D7380();
extern "C" void ext_006E7440();
extern "C" void ext_006E7460();
extern "C" void ext_00755000();
extern "C" void ext_00755010();

// [0x006DCEA0] sub_006DCEA0 (215 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006C9360();
extern "C" void ext_006DC510();
extern "C" void ext_006DC550();
extern "C" void ext_006DE7C0();
extern "C" void ext_006E6E60();
extern "C" void ext_006E7460();
extern "C" void ext_00710B70();

// [0x006D49E0] sub_006D49E0 (219 bytes)
extern "C" void ext_006C2860();
extern "C" void ext_006C28D0();
extern "C" void ext_006C2F50();
extern "C" void ext_006C3030();
extern "C" void ext_006E7440();

// [0x006D5E30] sub_006D5E30 (228 bytes)
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void ext_006B9960();
extern "C" void ext_006BE890();
extern "C" void ext_006D66A0();

// [0x006DE9D0] sub_006DE9D0 (224 bytes)
// SEH-guarded thiscall (ret 0x8): frame push, virtual dispatch on arg, conditional allocation/cleanup.
extern "C" void ext_006CA140();
extern "C" void ext_006DDF00();
extern "C" void ext_006DEEC0();

// [0x006D5C50] sub_006D5C50 (227 bytes)
extern "C" void ext_006B9D10();
extern "C" void ext_006D2130();
extern "C" void ext_006D59C0();
extern "C" int mem_008B90CE;
extern "C" int mem_0099394C;

// [0x006D5D60] sub_006D5D60 (208 bytes)
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void ext_006D2160();
extern "C" void ext_006D5A60();
extern "C" int mem_008B90CE;
extern "C" int mem_0099394C;

// [0x006D8EE0] sub_006D8EE0 (240 bytes)
extern "C" void ext_006FA8E0();
extern "C" void ext_006D9120();
extern "C" void ext_00711CF0();
extern "C" void ext_0071DEB0();
extern "C" void ext_006D9020();
extern "C" void ext_006D80A0();
extern "C" int mem_008BFD88;

// [0x006D5210] sub_006D5210 (238 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006BADB0();
extern "C" void ext_006D57D0();
extern "C" void ext_006E7440();
extern "C" void ext_006E7460();

// [0x006D73A0] sub_006D73A0 (240 bytes)
extern "C" void ext_006B9950();
extern "C" void ext_006B9E60();
extern "C" void ext_0072CEF0();

// [0x006D5300] sub_006D5300 (238 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006BADB0();
extern "C" void ext_006D57D0();
extern "C" void ext_006E7440();
extern "C" void ext_006E7460();

// [0x006D53F0] sub_006D53F0 (247 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006BADB0();
extern "C" void ext_006D57D0();
extern "C" void ext_006E7440();
extern "C" void ext_006E7460();

// [0x006D54F0] sub_006D54F0 (247 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006BADB0();
extern "C" void ext_006D57D0();
extern "C" void ext_006E7440();
extern "C" void ext_006E7460();

// [0x006DC7E0] sub_006DC7E0 (256 bytes)
extern "C" void ext_006C9360();
extern "C" void ext_006DC480();
extern "C" void ext_006E5150();

// [0x006D6250] sub_006D6250 (256 bytes)
extern "C" void ext_006B9960();
extern "C" void ext_006E7440();
extern "C" void ext_0072D520();
extern "C" void ext_0072D640();
extern "C" void ext_0072DEF0();
extern "C" void ext_00755020();

// [0x006D8730] sub_006D8730 (256 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006D2130();
extern "C" void ext_006D2250();
extern "C" void ext_006D2300();
extern "C" void ext_006EF800();
extern "C" void ext_006FDE80();
extern "C" void ext_006FDF70();
extern "C" void ext_00715550();
extern "C" void ext_0078D720();

// [0x006D8580] sub_006D8580 (256 bytes)
extern "C" void ext_006BC380();
extern "C" void ext_006D2130();
extern "C" void ext_006D2250();
extern "C" void ext_006D2300();
extern "C" void ext_006FDE80();
extern "C" void ext_0078D720();
extern "C" void ext_006FC9B0();

// [0x006D6EF0] sub_006D6EF0 (256 bytes)
extern "C" void ext_006B9960();
extern "C" void ext_006E7440();
extern "C" void ext_00755020();
extern "C" void ext_007554F0();
extern "C" void ext_007555B0();
extern "C" void ext_007558D0();

// [0x006D7990] sub_006D7990 (256 bytes)
extern "C" void ext_006FDE80();
extern "C" void ext_006FC9A0();
extern "C" void ext_006D2300();

// [0x006DC8E0] sub_006DC8E0 (256 bytes)
extern "C" void ext_006C9360();
extern "C" void ext_006DC460();
extern "C" void ext_006DC480();
extern "C" void ext_006DD300();
extern "C" void ext_006DD6C0();
extern "C" void ext_006DE7C0();
extern "C" void ext_006E6DE0();
extern "C" void ext_006E6E60();
extern "C" void ext_006E7460();

// [0x006DDDB0] sub_006DDDB0 (266 bytes)
extern "C" void ext_006D2130();
extern "C" void ext_006DE3F0();
extern "C" void ext_006DEBA0();

// [0x006D56C0] sub_006D56C0 (262 bytes)
extern "C" void ext_006B9D70();
extern "C" void ext_006BA7C0();
extern "C" void ext_006BADB0();
extern "C" void ext_006E6E60();
extern "C" void ext_006E7440();
extern "C" int mem_008BCB18;

// [0x006DBB60] sub_006DBB60 (272 bytes)
extern "C" void ext_006A6F00();
extern "C" void ext_006A7310();

// [0x006D8830] sub_006D8830 (272 bytes)
extern "C" void ext_006FDF70();
extern "C" void ext_006FDE80();
extern "C" void ext_006FC930();
extern "C" void ext_006FC9D0();
extern "C" void ext_006A5C62();
extern "C" void ext_006D2130();
extern "C" void ext_006D2250();
extern "C" void ext_0078D720();

// [0x006DC020] sub_006DC020 (278 bytes)
extern "C" int mem_00925284;
extern "C" int mem_00B5DB10; extern "C" int mem_00B5DB14; extern "C" int mem_00B5DB18; extern "C" int mem_00B5DB1C;
extern "C" int mem_00B5DB20; extern "C" int mem_00B5DB24; extern "C" int mem_00B5DB28; extern "C" int mem_00B5DB2C;
extern "C" int mem_00B5DB30; extern "C" int mem_00B5DB34; extern "C" int mem_00B5DB38; extern "C" int mem_00B5DB3C;
extern "C" int mem_00B5DB40; extern "C" int mem_00B5DB44; extern "C" int mem_00B5DB48; extern "C" int mem_00B5DB4C;
extern "C" int mem_00B5DB50; extern "C" int mem_00B5DB54; extern "C" int mem_00B5DB58; extern "C" int mem_00B5DB5C;
extern "C" int mem_00B5DB60; extern "C" int mem_00B5DB64; extern "C" int mem_00B5DB68; extern "C" int mem_00B5DB6C;
extern "C" int mem_00B5DB70; extern "C" int mem_00B5DB74; extern "C" int mem_00B5DB78; extern "C" int mem_00B5DB7C;
extern "C" int mem_00B5DB80; extern "C" int mem_00B5DB84; extern "C" int mem_00B5DB88; extern "C" int mem_00B5DB8C;

// [0x006DDAB0] sub_006DDAB0 (278 bytes)
extern "C" int mem_00B5DC90;
extern "C" int mem_00B5DC94;
extern "C" int mem_00B5DC98;
extern "C" int mem_00B5DC9C;
extern "C" int mem_00B5DCA0;
extern "C" int mem_00B5DCA4;
extern "C" int mem_00B5DCA8;
extern "C" int mem_00B5DCAC;
extern "C" int mem_00B5DCB0;
extern "C" int mem_00B5DCB4;
extern "C" int mem_00B5DCB8;
extern "C" int mem_00B5DCBC;
extern "C" int mem_00B5DCC0;
extern "C" int mem_00B5DCC4;
extern "C" int mem_00B5DCC8;
extern "C" int mem_00B5DCCC;
extern "C" int mem_00B5DCD0;
extern "C" int mem_00B5DCD4;
extern "C" int mem_00B5DCD8;
extern "C" int mem_00B5DCDC;
extern "C" int mem_00B5DCE0;
extern "C" int mem_00B5DCE4;
extern "C" int mem_00B5DCE8;
extern "C" int mem_00B5DCEC;
extern "C" int mem_00B5DCF0;
extern "C" int mem_00B5DCF4;
extern "C" int mem_00B5DCF8;
extern "C" int mem_00B5DCFC;
extern "C" int mem_00B5DD00;
extern "C" int mem_00B5DD04;
extern "C" int mem_00B5DD08;
extern "C" int mem_00B5DD0C;

// [0x006D9280] sub_006D9280 (275 bytes)
// SEH-framed thiscall (ret 4). Switch on self->[0x10] (0..3) through a 4-entry table at 0x006D9394
// that selects one of two call sequences; then calls sub_006E72D0 on the stack arg, walks a
// pointer array (count at local+0, data at local+0x10) deleting each element, and tears down.
extern "C" void ext_006E72A0();
extern "C" void ext_006E72D0();
extern "C" void ext_006D2160();
extern "C" void ext_006D2250();
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void ext_006B9D70();

// [0x006D5B10] sub_006D5B10 (288 bytes)
extern "C" void ext_006B9950();
extern "C" void ext_006B9D70();
extern "C" void ext_006B9D80();
extern "C" void ext_006BA1C0();
extern "C" void ext_006BA220();
extern "C" void ext_006E7460();

// [0x006D76A0] sub_006D76A0 (278 bytes)
extern "C" int mem_00B5D7F8;
extern "C" int mem_00B5D7FC;
extern "C" int mem_00B5D800;
extern "C" int mem_00B5D804;
extern "C" int mem_00B5D808;
extern "C" int mem_00B5D80C;
extern "C" int mem_00B5D810;
extern "C" int mem_00B5D814;
extern "C" int mem_00B5D818;
extern "C" int mem_00B5D81C;
extern "C" int mem_00B5D820;
extern "C" int mem_00B5D824;
extern "C" int mem_00B5D828;
extern "C" int mem_00B5D82C;
extern "C" int mem_00B5D830;
extern "C" int mem_00B5D834;
extern "C" int mem_00B5D838;
extern "C" int mem_00B5D83C;
extern "C" int mem_00B5D840;
extern "C" int mem_00B5D844;
extern "C" int mem_00B5D848;
extern "C" int mem_00B5D84C;
extern "C" int mem_00B5D850;
extern "C" int mem_00B5D854;
extern "C" int mem_00B5D858;
extern "C" int mem_00B5D85C;
extern "C" int mem_00B5D860;
extern "C" int mem_00B5D864;
extern "C" int mem_00B5D868;
extern "C" int mem_00B5D86C;
extern "C" int mem_00B5D870;
extern "C" int mem_00B5D874;

// [0x006DED80] sub_006DED80 (288 bytes)
extern "C" void ext_006CA2D0();
extern "C" void ext_006CD330();
extern "C" void ext_006D89C0();
extern "C" void ext_006DE1C0();
extern "C" void ext_006DEC60();
extern "C" void ext_006DEEB0();
extern "C" void ext_006DEEC0();
extern "C" void ext_006E3EA0();

// [0x006D2810] sub_006D2810 (304 bytes)
extern "C" int mem_0092A278;
extern "C" int mem_0092C510;
extern "C" int mem_0092A270;

// [0x006D80B0] sub_006D80B0 (320 bytes)
extern "C" void ext_006D2130();
extern "C" void ext_006D2300();
extern "C" void ext_006FC9D0();
extern "C" void ext_0078D720();
extern "C" void ext_006FDF70();
extern "C" void ext_006FC930();
extern "C" void ext_006A5C62();
extern "C" void ext_006D2170();

// [0x006DC6A0] sub_006DC6A0 (320 bytes)
extern "C" void ext_006C9170();
extern "C" void ext_006C91E0();
extern "C" void ext_006C9320();
extern "C" const char* __fastcall ext_006C9330(void* self);
extern "C" void ext_006DC460();

// [0x006DD560] sub_006DD560 (352 bytes)
extern "C" void ext_00712010();
extern "C" void ext_006BC380();
extern "C" void ext_006DEEC0();
extern "C" void ext_006D0370();
extern "C" void ext_006CD330();
extern "C" void ext_006D03D0();
extern "C" void ext_00711DB0();

// [0x006DC9E0] sub_006DC9E0 (352 bytes)
extern "C" void ext_006DC460();
extern "C" void ext_006C9360();
extern "C" void ext_006B9D10();
extern "C" void ext_006D2130();
extern "C" void ext_006D59B0();
extern "C" void ext_00712000();
extern "C" void ext_006B9D80();
extern "C" void ext_006DD6C0();
extern "C" void ext_006B9E60();
extern "C" void ext_006B9D70();
extern "C" void ext_006E7460();
extern "C" void ext_006DE7C0();
extern "C" void ext_006DD560();
extern "C" void ext_006D2160();

// [0x006DD7A0] sub_006DD7A0 (337 bytes)
extern "C" void ext_006C9F70();
extern "C" void ext_00712010();
extern "C" void ext_006B99C0();
extern "C" void ext_006BC380();
extern "C" void ext_00711DB0();
extern "C" void ext_00872828();
extern "C" void ext_006DD240();
extern "C" int mem_006DD8F4;
extern "C" int mem_006DD904;

// [0x006D8B10] sub_006D8B10 (387 bytes)
extern "C" void ext_006D7E50();
extern "C" void ext_007052F0();
extern "C" void ext_00708B00();
extern "C" void ext_007111D0();
extern "C" void ext_00711CF0();
extern "C" void ext_00711D40();
extern "C" void ext_00711DA0();
extern "C" void ext_00712A60();
extern "C" void ext_008B9382();
extern "C" void ext_006D9450();
extern "C" void ext_006D9460();
extern "C" void ext_006C8C70();
extern "C" void ext_006C8D30();
extern "C" void ext_006C8DF0();
extern "C" void ext_006C88B0();
extern "C" int mem_009934B0;
extern "C" int mem_00993B20;
extern "C" int mem_009939E0;
extern "C" int mem_00AA9190;
extern "C" int mem_00AA9184;
extern "C" int mem_00AA8CEC;

// [0x006D2FB0] sub_006D2FB0 (448 bytes)
extern "C" void ext_006D3170();
extern "C" void ext_006D2160();
extern "C" void ext_00728DC0();
extern "C" void ext_007641C0();
extern "C" int mem_00B5D770;

// [0x006DE7C0] sub_006DE7C0 (432 bytes)
extern "C" void ext_006DE3E0();
extern "C" void ext_006DE7C0();
extern "C" int mem_00925240;
extern "C" int mem_00AAC100;
extern "C" int mem_00AAC104;
extern "C" int mem_00AAC108;
extern "C" int mem_00AA9444;
extern "C" int mem_00AA8CAC;
extern "C" int mem_00AA8C9C;
extern "C" int mem_00AA8C98;

// [0x006DEF30] sub_006DEF30 (464 bytes)
extern "C" void ext_006DE7C0();
extern "C" void ext_006DE970();
extern "C" void ext_006DEEC0();
extern "C" int mem_00AAC100;
extern "C" int mem_00AAC104;
extern "C" int mem_00AAC108;
extern "C" int mem_00AA8C98;
extern "C" int mem_00AA8C9C;
extern "C" int mem_00AA8CA0;
extern "C" int mem_00AA8CA4;
extern "C" int mem_00AA8CA8;
extern "C" int mem_00AA8CAC;

// [0x006D7ED0] sub_006D7ED0 (464 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_006BC380();
extern "C" void ext_006D2170();
extern "C" void ext_006D2300();
extern "C" void ext_006EF800();
extern "C" void ext_006FC9B0();
extern "C" void ext_006FDE80();
extern "C" void ext_006FDF70();
extern "C" void ext_00715550();
extern "C" void ext_0078D720();

// [0x006D5FD0] sub_006D5FD0 (464 bytes)
extern "C" void ext_006B9960();
extern "C" void ext_006BC7B0();
extern "C" void ext_006BC7C0();
extern "C" void ext_006D3D30();
extern "C" void ext_006D5F50();
extern "C" void ext_006D66D0();
extern "C" void ext_006E7440();
extern "C" void ext_0072B0A0();
extern "C" void ext_0072CBF0();
extern "C" void ext_0072CD20();
extern "C" void ext_00755000();
extern "C" void ext_00755020();

// [0x006DD040] sub_006DD040 (400 bytes)
extern "C" void ext_006BC380();
extern "C" const char* __fastcall ext_006C9330(void* self);
extern "C" void ext_006C9360();
extern "C" void ext_006DD1D0();
extern "C" void ext_006DD560();
extern "C" void ext_006DE7C0();
extern "C" void ext_006DE9D0();
extern "C" void ext_006DEEC0();
extern "C" void ext_00711DB0();
extern "C" void ext_00712000();
extern "C" void ext_00712010();
extern "C" int mem_009251D0;
extern "C" int mem_00AA8CB0;
extern "C" int mem_00AA93BC;

// [0x006D66D0] sub_006D66D0 (480 bytes)
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void ext_006B9D70();
extern "C" void ext_006B9E60();
extern "C" void ext_006D2250();
extern "C" void ext_006F9BE0();
extern "C" void ext_0072CEF0();

// [0x006D6D10] sub_006D6D10 (480 bytes)
extern "C" void ext_0072CBF0();
extern "C" void ext_006D73A0();
extern "C" void ext_006BC7B0();
extern "C" void ext_006BC7C0();
extern "C" void ext_006D3D30();
extern "C" void ext_0072B0A0();
extern "C" void ext_006D72B0();
extern "C" void ext_006E7440();
extern "C" void ext_0072CD20();
extern "C" void ext_006B9960();
extern "C" void ext_00755020();
extern "C" void ext_006D7380();

// [0x006DE1C0] sub_006DE1C0 (496 bytes)
extern "C" void ext_006DDD50();
extern "C" void ext_006DDF00();
extern "C" void ext_006DE1C0();
extern "C" void ext_006DE3B0();
extern "C" void ext_006DE3D0();
extern "C" void ext_006DE3E0();
extern "C" void ext_006DECD0();
extern "C" void ext_006DECE0();
extern "C" void ext_006DEF20();
extern "C" void ext_006E6260();
extern "C" void ext_006E62A0();
extern "C" void ext_006CA140();
extern "C" void ext_006CE720();
extern "C" void ext_006A5C62();

// [0x006D68B0] sub_006D68B0 (544 bytes)
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void ext_006B9D70();
extern "C" void ext_006B9E60();
extern "C" void ext_006D2250();
extern "C" void ext_006D3D30();
extern "C" void ext_006F9BE0();
extern "C" void ext_0072B0A0();
extern "C" void ext_0072CF10();

// [0x006D2D20] sub_006D2D20 (616 bytes)
extern "C" void ext_006D2130();
extern "C" void ext_006E73B0();
extern "C" void ext_00728D90();
extern "C" int mem_00B5D770;

// [0x006DD300] sub_006DD300 (608 bytes)
extern "C" void ext_006CA0E0();
extern "C" void ext_006CD330();
extern "C" void ext_006D0370();
extern "C" void ext_006DDC90();
extern "C" void ext_006DEEC0();
extern "C" void ext_006E6AD0();
extern "C" void ext_006E6C30();
extern "C" void ext_006E7000();
extern "C" int mem_00AA8CA0;
extern "C" int mem_00AA8CA4;
extern "C" int mem_00AA8CA8;

// [0x006D6FF0] sub_006D6FF0 (660 bytes)
extern "C" void ext_006D7380();
extern "C" void ext_007554F0();
extern "C" void ext_007558A0();
extern "C" void ext_007641D0();
extern "C" void ext_007663D0();
extern "C" void ext_00772050();
extern "C" void ext_00774A70();

// [0x006DCC00] sub_006DCC00 (659 bytes)
extern "C" int mem_008B948E;
extern "C" int mem_00AA88EC;
extern "C" int mem_00AA8CAC;
extern "C" int mem_00AA88DC;
extern "C" int mem_00AA8C9C;
extern "C" int mem_00AA88D0;
extern "C" int mem_00AA8C98;
extern "C" int mem_00AA93B0;
extern "C" int mem_00AA93BC;
extern "C" void ext_006E6DE0();
extern "C" void ext_006E6E60();
extern "C" void ext_006E7000();
extern "C" void ext_006E7460();
extern "C" void ext_006DE9D0();
extern "C" void ext_006DEEC0();
extern "C" void ext_006DD300();
extern "C" void ext_006DD1D0();
extern "C" void ext_006DE7C0();
extern "C" void ext_006C9360();
extern "C" void ext_00710910();

// [0x006D6350] sub_006D6350 (802 bytes)
extern "C" void ext_006D66A0();
extern "C" void ext_006E7440();
extern "C" void ext_006E7460();
extern "C" void ext_0072D520();
extern "C" void ext_0072DB90();
extern "C" void ext_0072DBB0();
extern "C" void ext_0072DBE0();
extern "C" void ext_00743750();
extern "C" void ext_0074B6F0();
extern "C" void ext_0074F850();
extern "C" void ext_00755000();
extern "C" void ext_00755010();

// [0x006D9FC0] sub_006D9FC0 (944 bytes)
extern "C" void ext_006D98E0();
extern "C" void ext_006DA370();
extern "C" void ext_006DAB00();
extern "C" void ext_006DBDF0();
extern "C" int mem_009252D0;
extern "C" int mem_00925240;
extern "C" int mem_009252BC;
extern "C" int mem_009251E4;
extern "C" int mem_0092521C;

// [0x006D3170] sub_006D3170 (960 bytes)
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void ext_006BBE90();
extern "C" void ext_006E67E0();
extern "C" void ext_0072B010();
extern "C" void ext_0072B250();

// [0x006D9940] sub_006D9940 (1611 bytes)
extern "C" int mem_00925218;
extern "C" void ext_006D98E0();
extern "C" void ext_006DABA0();
extern "C" void ext_006DADA0();

// [0x006DA370] sub_006DA370 (1884 bytes)
// 64-bit linear combination of six int args (switch on a6), result stored to *self.
extern "C" void ext_006A6F00();
extern "C" void ext_006D98D0();
extern "C" const unsigned int jt_006DA370[13];

// Jump table for the switch above (13 entries, indexed by a6-1).
extern "C" const unsigned int jt_006DA370[13] = {
    0x006DA6AA, 0x006DA47A, 0x006DA643, 0x006DA413, 0x006DA7E2, 0x006DA4E1, 0x006DA546,
    0x006DA849, 0x006DA946, 0x006DA394, 0x006DA77B, 0x006DA711, 0x006DA9C5
};

// [0x006D04E0] sub_006D04E0 (2081 bytes)
extern "C" void ext_006BC600();
extern "C" void ext_006C9C30();
extern "C" void ext_006C9CC0();
extern "C" void ext_006C9CD0();
extern "C" void ext_006C9D20();
extern "C" void ext_006C9DC0();
extern "C" void ext_006C9E60();
extern "C" void ext_006C9E80();
extern "C" void ext_006C9F00();
extern "C" void ext_006C9F70();
extern "C" void ext_006C9FA0();
extern "C" void ext_006C9FD0();
extern "C" void ext_006CA060();
extern "C" void ext_006CA6A0();
extern "C" void ext_006CB190();
extern "C" void ext_006CBF00();
extern "C" void ext_006D2A30();
extern "C" void ext_006D89C0();
extern "C" void ext_006DEEC0();
extern "C" void ext_007275F0();
extern "C" void ext_00727800();
extern "C" void ext_00727C80();
extern "C" void ext_00727FE0();
extern "C" void ext_007281B0();
extern "C" void ext_007283B0();
extern "C" void ext_00728410();
extern "C" void ext_007284D0();
extern "C" int mem_00993838;

// [0x006DF190] sub_006DF190 (3646 bytes)
extern "C" void ext_006A73BA();
extern "C" void ext_006C4220();
extern "C" void ext_006C4440();
extern "C" void ext_006C8200();
extern "C" void ext_006CD350();
extern "C" void ext_006CE020();
extern "C" void ext_006D2810();
extern "C" void ext_006DFFF0();
extern "C" void ext_006E0050();
extern "C" void ext_006E0090();
extern "C" void ext_006E00C0();
extern "C" void ext_006E00F0();
extern "C" void ext_006E01F0();
extern "C" void ext_006E0390();
extern "C" void ext_006E05C0();
extern "C" void ext_006E0810();
extern "C" void ext_006E0900();
extern "C" void ext_006E0920();
extern "C" void ext_006E0940();
extern "C" void ext_006E0990();
extern "C" void ext_006E3A40();
extern "C" int mem_00993C98;
extern "C" int mem_00993C90;
extern "C" int mem_0092A270;
extern "C" int mem_00993C88;
extern "C" int mem_0093F7B0;
extern "C" int mem_00993828;
extern "C" int mem_00993C80;
extern "C" int mem_009937F8;
extern "C" int mem_00993C78;
extern "C" int mem_00993800;
extern "C" int mem_00993C70;
extern "C" int mem_009937F0;
extern "C" int mem_00993C68;
extern "C" int mem_009937E8;
extern "C" int mem_006DFFD0;
extern "C" int mem_00996D70;
extern "C" int mem_00996D74;
extern "C" int mem_00996D78;

// [0x006DAE30] sub_006DAE30 (3318 bytes)
extern "C" void ext_006DBB60();
extern "C" void ext_006DBC70();
extern "C" void ext_00872830();
extern "C" void ext_006DBB60();
extern "C" void ext_006DBC70();
extern "C" void ext_00872830();
extern "C" void ext_00872830();

// [0x006D0D30] sub_006D0D30 (4717 bytes)
extern "C" void ext_006C9C30();
extern "C" void ext_006C9C40();
extern "C" void ext_006C9CD0();
extern "C" void ext_006C9CE0();
extern "C" void ext_006C9D00();
extern "C" void ext_006C9D20();
extern "C" void ext_006C9D30();
extern "C" void ext_006C9DA0();
extern "C" void ext_006C9DC0();
extern "C" void ext_006C9DF0();
extern "C" void ext_006C9E60();
extern "C" void ext_006C9E70();
extern "C" void ext_006C9E80();
extern "C" void ext_006C9F00();
extern "C" void ext_006C9F20();
extern "C" void ext_006C9F80();
extern "C" void ext_006C9FB0();
extern "C" void ext_006C9FE0();
extern "C" void ext_006CA000();
extern "C" void ext_006CA060();
extern "C" void ext_006CA2D0();
extern "C" void ext_006CA2F0();
extern "C" void ext_006CA500();
extern "C" void ext_006CA540();
extern "C" void ext_006CA6A0();
extern "C" void ext_006CA7D0();
extern "C" void ext_006CB190();
extern "C" void ext_006CBBD0();
extern "C" void ext_006CBDB0();
extern "C" void ext_006CBF00();
extern "C" void ext_006CC600();
extern "C" void ext_006CD330();
extern "C" void ext_006D2130();
extern "C" void ext_006D2160();
extern "C" void ext_006D2170();
extern "C" void ext_006DADE0();
extern "C" void ext_006DBE10();
extern "C" void ext_00726770();
extern "C" void ext_00726840();
extern "C" void ext_00726860();
extern "C" void ext_007268D0();
extern "C" void ext_00726940();
extern "C" void ext_00726980();
extern "C" void ext_007269C0();
extern "C" void ext_00726A00();
extern "C" void ext_00726B40();
extern "C" void ext_00726BE0();
extern "C" void ext_00726CB0();
extern "C" void ext_00789BA0();
extern "C" void ext_0079E5B0();

extern "C" int mem_00993858;
extern "C" int mem_00993870;
extern "C" int mem_00993868;
extern "C" int mem_0092a278;
extern "C" int mem_0092a270;
extern "C" int mem_00993828;

extern "C" void __stdcall fn_006DEF20(int a1) {
    ext_006DEED0(a1, 1);
}

// [0x006D2370] sub_006D2370 (32 bytes)
extern "C" void* __fastcall fn_006D2370(void* self) {
    unsigned int* p = (unsigned int*)self;
    p[0] = 0;
    p[2] = 0;
    p[4] = 0;
    p[6] = 0;
    p[1] = 0;
    p[3] = 0;
    p[5] = 0;
    p[7] = 0;
    return self;
}

// [0x006D5600] sub_006D5600 (32 bytes)
extern "C" void* __fastcall fn_006D5600(void* self, int edx_unused, int idx) {
    unsigned char* p = (unsigned char*)self;
    if (idx >= 0 && idx < *(int*)(p + 0x1c)) {
        void** arr = *(void***)(p + 0x2c);
        return arr[idx];
    }
    return 0;
}

// [0x006D7C80] sub_006D7C80 (32 bytes)
extern "C" void __fastcall fn_006D7C80(void* self, int edx_unused, int a1, int a2) {
    *(int*)((char*)self + 0x1b8) = a1;
    *(int*)((char*)self + 0x1bc) = a2;
}

extern "C" void __cdecl fn_006D2110(int a, int b, int c) {
    ext_006D20C0(a, 0, b, c);
}

extern "C" void __cdecl fn_006D8AF0() {
    mem_00B5D8F8 = ext_006FC3A0((void*)0x00B5D900, -1);
}

// [0x006D7BA0] sub_006D7BA0 (33 bytes)
extern "C" void* __fastcall fn_006D7BA0(void* self, int edx_unused, void* a1) {
    volatile int local = 0;
    ((void (__thiscall*)(void*, void*))ext_006B9D80)(a1, &mem_00AA9158);
    return a1;
}
extern "C" void __cdecl fn_006DD9D0() {
    double v = -*(double*)mem_00925284;
    *(double*)&mem_00B5DC38 = v;
    *(double*)&mem_00B5DC40 = -*(double*)mem_00925284;
    *(double*)&mem_00B5DC48 = -*(double*)mem_00925284;
}

// [0x006DBF40] sub_006DBF40 (36 bytes)
// Stores -(*_HUGE) into three consecutive doubles at 0x00B5DAB8, 0x00B5DAC0, 0x00B5DAC8.
extern "C" void __cdecl fn_006DBF40(void) {
    *(double*)&mem_00B5DAB8 = -*(double*)mem_00925284;
    *(double*)&mem_00B5DAC0 = -*(double*)mem_00925284;
    *(double*)&mem_00B5DAC8 = -*(double*)mem_00925284;
}

extern "C" void __cdecl fn_006DBFE0(void) {
    mem_00B5DAF0 = -*(double*)mem_00925284;
    mem_00B5DAF8 = -*(double*)mem_00925284;
    mem_00B5DB00 = -*(double*)mem_00925284;
    mem_00B5DB08 = -*(double*)mem_00925284;
}

extern "C" void __cdecl fn_006DDA70(void) {
    double* p = *(double**)&mem_00925284;
    *(double*)&mem_00B5DC70 = -*p;
    *(double*)&mem_00B5DC78 = -*p;
    *(double*)&mem_00B5DC80 = -*p;
    *(double*)&mem_00B5DC88 = -*p;
}

// [0x006D8D00] sub_006D8D00 (63 bytes)
extern "C" void __fastcall fn_006D8D00(void* self, int edx_unused, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8) {
    char* p = (char*)self;
    *(int*)(p + 0x270) = a1;
    *(int*)(p + 0x274) = a2;
    *(int*)(p + 0x278) = a3;
    *(int*)(p + 0x27c) = a4;
    *(int*)(p + 0x280) = a5;
    *(int*)(p + 0x284) = a6;
}
extern "C" void __cdecl fn_006DC150() {
    double* h = (double*)mem_00925284;
    mem_00B5DB90 = -*h;
    mem_00B5DB98 = -*h;
    mem_00B5DBA0 = -*h;
    mem_00B5DBA8 = -*h;
    mem_00B5DBB0 = -*h;
    mem_00B5DBB8 = -*h;
    mem_00B5DBC0 = -*h;
    mem_00B5DBC8 = -*h;
    mem_00B5DBD0 = -*h;
    mem_00B5DBD8 = -*h;
    mem_00B5DBE0 = -*h;
    mem_00B5DBE8 = -*h;
    mem_00B5DBF0 = -*h;
    mem_00B5DBF8 = -*h;
    mem_00B5DC00 = -*h;
    mem_00B5DC08 = -*h;
}
extern "C" void __cdecl fn_006DDBE0() {
    double* h = *(double**)&mem_00925284;
    mem_00B5DD10 = -*h;
    mem_00B5DD18 = -*h;
    mem_00B5DD20 = -*h;
    mem_00B5DD28 = -*h;
    mem_00B5DD30 = -*h;
    mem_00B5DD38 = -*h;
    mem_00B5DD40 = -*h;
    mem_00B5DD48 = -*h;
    mem_00B5DD50 = -*h;
    mem_00B5DD58 = -*h;
    mem_00B5DD60 = -*h;
    mem_00B5DD68 = -*h;
    mem_00B5DD70 = -*h;
    mem_00B5DD78 = -*h;
    mem_00B5DD80 = -*h;
    mem_00B5DD88 = -*h;
}
