
// [0x00430FA0] sub_00430FA0 (28 bytes)
extern "C" void ext_006A64EA();
extern "C" int mem_00925660;

// [0x0043C620] sub_0043C620 (29 bytes)
extern "C" int mem_009242F4;
extern "C" void ext_00454BA0();

// [0x0043CD60] sub_0043CD60 (32 bytes)
extern "C" int mem_00925664;

// [0x00431310] sub_00431310 (8 bytes)
// Calls thunk_MFC80_ord_1903 (ext_006A5EA8) and returns, popping one stack argument.
extern "C" void ext_006A5EA8();

// [0x00437DE0] sub_00437DE0 (8 bytes)
// Pushes 1 and calls sub_00437DC0 (cdecl, caller cleans up the argument).
extern "C" void ext_00437DC0();

// [0x00434E30] sub_00434E30 (11 bytes)
// Pushes 0x92f9f8 and calls sub_004310E0 (cdecl, caller does not clean up the argument).
extern "C" void ext_004310E0();

// [0x004302A0] sub_004302A0 (12 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00469A80();

// [0x00430330] sub_00430330 (12 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_0046BF80();

// [0x00430360] sub_00430360 (12 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00469040();

// [0x004348F0] sub_004348F0 (13 bytes)
extern "C" void ext_004658C0();
extern "C" void ext_00462AA0();

// [0x00433FF0] sub_00433FF0 (14 bytes)
extern "C" void ext_0043DC90();

// [0x004303A0] sub_004303A0 (15 bytes)
extern "C" void ext_00468180();
extern "C" void ext_0046BEC0();

// [0x00430D30] sub_00430D30 (16 bytes)
extern "C" void ext_004647D0();
extern "C" int mem_00AD6BC8;
extern "C" int mem_00ACDD94;

// [0x00430380] sub_00430380 (17 bytes)
extern "C" void ext_004658C0();

// [0x004303B0] sub_004303B0 (17 bytes)
extern "C" void ext_00468180();
extern "C" void ext_0046B010();

// [0x004303D0] sub_004303D0 (17 bytes)
extern "C" void ext_00468180();
extern "C" void ext_0046B010();

// [0x004303F0] sub_004303F0 (17 bytes)
extern "C" void ext_00468180();
extern "C" void ext_0046B010();

extern "C" void ext_0044B7C0();

extern "C" void ext_004444B0();

// [0x00437DC0] sub_00437DC0 (18 bytes)
extern "C" void ext_00436FA0();

// [0x0043B400] sub_0043B400 (19 bytes)
// Loads this->field_10; if non-null, pushes this and calls sub_00412D70, else returns 0.
extern "C" void ext_00412D70();

// [0x0043F2C0] sub_0043F2C0 (19 bytes)
extern "C" void ext_0041A920();

// [0x00436C40] sub_00436C40 (19 bytes)
extern "C" void ext_00436070();
extern "C" void ext_00465B40();

// [0x00435B30] sub_00435B30 (22 bytes)
extern "C" void ext_0045D270();
extern "C" void ext_004339D0();

// [0x0043DCD0] sub_0043DCD0 (24 bytes)
extern "C" void ext_0043DC90();

// [0x00430260] sub_00430260 (24 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00468660();

// [0x00430280] sub_00430280 (24 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00468660();

// [0x00430340] sub_00430340 (24 bytes)
// Calls sub_00465B30(self) -> r, sub_00468660(r) -> o, then tail-jumps to vtbl[0x1bc/4] of o with this=o.
extern "C" void ext_00465B30();
extern "C" void ext_00468660();

// [0x00436740] sub_00436740 (25 bytes)
extern "C" void ext_0042FED0();
extern "C" void ext_00435920();
extern "C" void ext_00435380();

// [0x00436AD0] sub_00436AD0 (25 bytes)
extern "C" void ext_00436A50();

// [0x00434A90] sub_00434A90 (25 bytes)
extern "C" void __fastcall ext_00493D90(void* self);
extern "C" void __cdecl ext_006A5C5C(void* arg);

// [0x00434A70] sub_00434A70 (25 bytes)
extern "C" void __fastcall ext_0041DE30(void* self);

// [0x004332B0] sub_004332B0 (26 bytes)
extern "C" void ext_0043C8F0();
extern "C" void ext_0044B780();

// [0x004332D0] sub_004332D0 (26 bytes)
// Saves esi, loads this+0x108 into ecx and calls sub_00440690, reloads ecx from this+0x100,
// restores esi, and tail-jumps to sub_0044B7A0.
extern "C" void ext_00440690();
extern "C" void ext_0044B7A0();

// [0x00430CC0] sub_00430CC0 (28 bytes)
extern "C" void ext_00430370();

// [0x00430E00] sub_00430E00 (28 bytes)
extern "C" void ext_00430380();

// [0x00435270] sub_00435270 (28 bytes)
extern "C" void ext_004332B0();
extern "C" void ext_00465B30();
extern "C" void ext_00468C80();
extern "C" void ext_004332D0();

// [0x00435290] sub_00435290 (28 bytes)
extern "C" void ext_004332B0();
extern "C" void ext_00465B30();
extern "C" void ext_00468CA0();
extern "C" void ext_004332D0();

// [0x00434E50] sub_00434E50 (28 bytes)
// Pushes arg 1 before calling sub_00465B30 (no cleanup), passes its result as ecx to sub_00469410 (which
// consumes the pushed arg), then calls sub_00433B70(self, 1) and returns. Stack-arg hand-off is not
// expressible in C++03, so this is naked asm.
extern "C" void ext_00465B30();
extern "C" void ext_00469410();
extern "C" void ext_00433B70();

// [0x00434E70] sub_00434E70 (28 bytes)
// Pushes arg 2 before calling sub_00465B30 (no cleanup), passes its result as ecx to sub_00469410 (which
// consumes the pushed arg), then calls sub_00433B70(self, 2) and returns. Stack-arg hand-off is not
// expressible in C++03, so this is naked asm.
extern "C" void ext_00465B30();
extern "C" void ext_00469410();
extern "C" void ext_00433B70();

// [0x00434E90] sub_00434E90 (28 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00469410();
extern "C" void ext_00433B70();

// [0x00434EB0] sub_00434EB0 (28 bytes)
extern "C" void ext_00433B70();
extern "C" void ext_00465B30();
extern "C" void ext_00469410();

// [0x00434ED0] sub_00434ED0 (28 bytes)
// Pushes 11 (0x0b) before calling sub_00465B30 (no cleanup), passes its result as ecx to sub_00469410 (which
// consumes the pushed arg), then calls sub_00433B70(self, 11) and returns. Stack-arg hand-off is not
// expressible in C++03, so this is naked asm.
extern "C" void ext_00465B30();
extern "C" void ext_00469410();
extern "C" void ext_00433B70();

// [0x00434EF0] sub_00434EF0 (28 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00469410();
extern "C" void ext_00433B70();

// [0x00434F10] sub_00434F10 (28 bytes)
extern "C" void ext_00433B70();
extern "C" void ext_00465B30();
extern "C" void ext_00469410();

// [0x00434F30] sub_00434F30 (28 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00469410();
extern "C" void ext_00433B70();

// [0x00434F50] sub_00434F50 (28 bytes)
extern "C" void ext_00433B70();
extern "C" void ext_00465B30();
extern "C" void ext_00469410();

// [0x00434F70] sub_00434F70 (28 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00469410();
extern "C" void ext_00433B70();

// [0x0043C930] sub_0043C930 (31 bytes)
extern "C" void ext_006A65E0();

// [0x004352B0] sub_004352B0 (31 bytes)
extern "C" void ext_006A5E72();
extern "C" void ext_006A6454();

// [0x0043D2C0] sub_0043D2C0 (31 bytes)
extern "C" void ext_0041C6D0();
extern "C" void ext_006A5EA8();

// [0x00430D80] sub_00430D80 (31 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00469C50();
extern "C" void __stdcall ext_006A5E60(int a, int b, int c);

// [0x00430DA0] sub_00430DA0 (31 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00469C80();
extern "C" void __stdcall ext_006A5E60(int a, int b, int c);

// [0x00430DC0] sub_00430DC0 (31 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00469C70();
extern "C" void __stdcall ext_006A5E60(int a, int b, int c);

// [0x00430DE0] sub_00430DE0 (31 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00469C60();
extern "C" void __stdcall ext_006A5E60(int a, int b, int c);

// [0x00435160] sub_00435160 (33 bytes)
extern "C" void ext_004332B0();
extern "C" void ext_004332D0();

// [0x00435240] sub_00435240 (33 bytes)
extern "C" void ext_004332B0();
extern "C" void ext_00465B40();
extern "C" void ext_004332D0();

// [0x004372D0] sub_004372D0 (33 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_0046F880();
extern "C" void ext_00436BE0();
extern "C" void ext_00436B20();

// [0x00437300] sub_00437300 (33 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_0046F890();
extern "C" void ext_00436BE0();
extern "C" void ext_00436C90();

// [0x00437330] sub_00437330 (33 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_0046F890();
extern "C" void ext_00436BE0();
extern "C" void ext_00436C60();

typedef void* (__fastcall *Callee_00465B30)(void* self);
typedef unsigned char (__fastcall *Callee_0046F890)(void* self);
typedef void (__fastcall *Callee_00436BE0)(void* self);
typedef void (__fastcall *Callee_00436C60)(void* self);

// [0x004349D0] sub_004349D0 (34 bytes)
// Calls vtbl[1](1) on the object at this+0x124 if non-null, then clears this+0x124.
namespace {
struct Ep_Vtbl1Obj_004349D0 {
    virtual void vf0();
    virtual void vf1(int a1);
};
}

// [0x0043CDA0] sub_0043CDA0 (35 bytes)
extern "C" int mem_00925688;

// [0x004329A0] sub_004329A0 (35 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00469040();
extern "C" void ext_006A651A();

// [0x0043E3A0] sub_0043E3A0 (36 bytes)
extern "C" int mem_009242F4;

// [0x00430810] sub_00430810 (38 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_004694E0();

// [0x00430840] sub_00430840 (38 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_004694E0();

// [0x00430870] sub_00430870 (38 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_004694E0();

// [0x004308A0] sub_004308A0 (38 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_004694E0();

// [0x004308D0] sub_004308D0 (38 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_004694E0();

// [0x00430930] sub_00430930 (38 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_004694E0();

// [0x004309A0] sub_004309A0 (38 bytes)
extern "C" void ext_004694E0();

// [0x004309D0] sub_004309D0 (38 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_004694E0();

// [0x00430A00] sub_00430A00 (38 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_004694E0();

// [0x004345B0] sub_004345B0 (38 bytes)
extern "C" void ext_006658A0();

// [0x004345E0] sub_004345E0 (38 bytes)
extern "C" void ext_00468180();
extern "C" void ext_006658B0();

// [0x0043D3B0] sub_0043D3B0 (39 bytes)
// Stack args: arg1 = first, arg2 = last, arg3 = value. For p = first; p != last; p += 4: push value, ecx = p, call [mem_009244D4] (callee cleans the pushed arg). Plain ret.
extern "C" int mem_009244D4;

// [0x00430900] sub_00430900 (39 bytes)
extern "C" void ext_0044B660();

// [0x00433080] sub_00433080 (39 bytes)
extern "C" void __fastcall ext_0042FE90(void* self);
extern "C" void __fastcall ext_00430360(void* self);

// [0x00430A30] sub_00430A30 (40 bytes)
extern "C" void ext_00465B40();

// [0x00430AE0] sub_00430AE0 (40 bytes)
extern "C" void ext_00465B40();

// [0x00430490] sub_00430490 (41 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00528530();

// [0x004304C0] sub_004304C0 (41 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00528530();

// [0x00430520] sub_00430520 (41 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00528530();

// [0x0043D1A0] sub_0043D1A0 (41 bytes)
extern "C" void ext_0041C570();
extern "C" void ext_006A5EA8();

// [0x0043D1D0] sub_0043D1D0 (41 bytes)
extern "C" void ext_0041C5A0();
extern "C" void ext_006A5EA8();

// [0x0043D230] sub_0043D230 (41 bytes)
// __thiscall, ret 0xc. Calls sub_0041C600(this+0x64, a1, a2, a3); if it returns false,
// tail-calls thunk_MFC80_ord_1903 on this.
extern "C" void ext_0041C600();
extern "C" void ext_006A5EA8();

// [0x00431330] sub_00431330 (43 bytes)
extern "C" void ext_006A651A();

// [0x004313A0] sub_004313A0 (43 bytes)
extern "C" void ext_006A651A();

// [0x004313D0] sub_004313D0 (43 bytes)
extern "C" void ext_006A651A();

// [0x00433260] sub_00433260 (43 bytes)
extern "C" void ext_006A651A();

// [0x00434900] sub_00434900 (43 bytes)
extern "C" void ext_006A651A();

// [0x004304F0] sub_004304F0 (43 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00528530();

// [0x00431400] sub_00431400 (43 bytes)
extern "C" void ext_00430380();
extern "C" void ext_00465B40();

// [0x0043D170] sub_0043D170 (41 bytes)
extern "C" void ext_0041C540();
extern "C" void ext_006A5EA8();

// [0x0043D200] sub_0043D200 (41 bytes)
extern "C" void ext_0041C5D0();
extern "C" void ext_006A5EA8();

// [0x0043D260] sub_0043D260 (41 bytes)
extern "C" void ext_0041C630();
extern "C" void ext_006A5EA8();

// [0x0043C980] sub_0043C980 (45 bytes)
// Stack-arg (__stdcall, ret 0x10) wrapper: if arg0 is non-null, calls sub_004407B0(arg0) to get an object,
// then tail-dispatches vtbl[+0x2c] on it with (arg0, arg1, arg2, arg3) pushed in that order.
extern "C" void ext_004407B0();

extern "C" void ext_00430F9E();
extern "C" int mem_00924EA0;
extern "C" int mem_00924E9C;

// [0x00434610] sub_00434610 (47 bytes)
extern "C" void ext_00594000();

// [0x0043CA00] sub_0043CA00 (48 bytes)
// Builds a TRACKMOUSEEVENT on the stack (cbSize=0x10, TME_LEAVE, hwnd=this+0x20, HOVER_DEFAULT) and calls TrackMouseEvent via IAT.
extern "C" int mem_009255E8;

// [0x00430D50] sub_00430D50 (48 bytes)
extern "C" void ext_00465B40();

// [0x0043CEF0] sub_0043CEF0 (49 bytes)
// Gets cursor position, finds the window under it, and returns whether that window is `self`.
extern "C" void ext_006A5E00();
extern "C" int mem_00925718;
extern "C" int mem_00925714;

// [0x00434000] sub_00434000 (49 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00468660();
extern "C" int mem_00925688;

extern "C" int mem_009251EC;

// [0x00435CC0] sub_00435CC0 (51 bytes)
extern "C" void ext_006A5C62();

// [0x00431360] sub_00431360 (52 bytes)
extern "C" void ext_006A651A();

// [0x00434AB0] sub_00434AB0 (55 bytes)
// Copies the two dwords at this[0..1] to the out buffer (arg1), calls _invalid_parameter_noinfo
// when the first dword is null or when this[1] >= vtbl-held limit at [this[0]+8], then advances this[1] by 0x1c.
extern "C" int mem_00925134;

// [0x0043D780] sub_0043D780 (55 bytes)
extern "C" void ext_006A5C62();

// [0x00430960] sub_00430960 (55 bytes)
extern "C" void ext_00430370();
extern "C" void ext_00465B30();
extern "C" void ext_004694E0();

// [0x0043D370] sub_0043D370 (56 bytes)
extern "C" int mem_009244D4;

// [0x00430780] sub_00430780 (56 bytes)
extern "C" void ext_0044B5B0();

extern "C" void ext_00455F40();
extern "C" void ext_004564A0();

// [0x00430A60] sub_00430A60 (59 bytes)
// Calls sub_00465B40(), then virtual slot 0x220 on the result; if that returns false, calls sub_00430370(this).
// Stores the final bool over stack arg0 and tail-jumps to vtbl[0] of arg0 object.
extern "C" void ext_00430370();
extern "C" void ext_00465B40();

// [0x00430AA0] sub_00430AA0 (59 bytes)
// Calls sub_00465B40(), then virtual slot 0x168 on the result; if that returns false, returns false.
// Otherwise calls sub_00430370(this). Stores the final bool over stack arg0 and tail-jumps to vtbl[0] of arg0 object.
extern "C" void ext_00430370();
extern "C" void ext_00465B40();

// [0x0043D7C0] sub_0043D7C0 (61 bytes)
// Stack args: arg1 = first, arg2 = last, arg3 = value. Walks p from last-4 down to first: push p, ecx = value - (last - p), call [mem_009244D4] (callee cleans the pushed arg). Returns value - (last - first) in eax.
extern "C" int mem_009244D4;

// [0x00430EF0] sub_00430EF0 (62 bytes)
// Linear search over std::string elements (0x1c stride) in [first, last) for *value,
// using the imported basic_string operator== (called as op==(elem, value)).
// Returns the first matching element, or last if none matches.
extern "C" int mem_00924FC4;

// [0x00434F90] sub_00434F90 (63 bytes)
extern "C" int mem_0092FA04;
extern "C" void ext_00594000();

// [0x00434760] sub_00434760 (65 bytes)
extern "C" void ext_00430370();
extern "C" void ext_00492570();
extern "C" void ext_00594000();
extern "C" void ext_006AD940();

// [0x00430C00] sub_00430C00 (66 bytes)
extern "C" void ext_00430370();
extern "C" void ext_00465B30();
extern "C" void ext_00468660();

// [0x0043D290] sub_0043D290 (48 bytes)
extern "C" void ext_0041C660();
extern "C" void ext_006A5EA8();

// [0x00430CE0] sub_00430CE0 (69 bytes)
extern "C" void ext_00430370();
extern "C" void ext_0044B680();

// [0x0043CC60] sub_0043CC60 (71 bytes)
extern "C" int mem_0092563C;

// [0x00430550] sub_00430550 (76 bytes)
extern "C" void ext_0044B5B0();
extern "C" void ext_00465B40();

// [0x00433320] sub_00433320 (77 bytes)
extern "C" void ext_0065C660();
extern "C" int mem_00924FF4;

// [0x004307C0] sub_004307C0 (77 bytes)
extern "C" void ext_0044B5B0();
extern "C" void ext_00465B40();

// [0x00430C50] sub_00430C50 (78 bytes)
extern "C" void ext_00430370();
extern "C" void ext_00465B30();
extern "C" void ext_00468660();

// [0x004305A0] sub_004305A0 (79 bytes)
extern "C" void ext_0044B5B0();
extern "C" void ext_00465B40();

// [0x00434040] sub_00434040 (80 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00468660();
extern "C" int mem_00925688;

// [0x004347B0] sub_004347B0 (84 bytes)
extern "C" void ext_00594000();
extern "C" void ext_006AD940();
extern "C" void ext_00430380();
extern "C" void ext_00492520();

// [0x004342E0] sub_004342E0 (86 bytes)
extern "C" void ext_00430370();

// [0x004306C0] sub_004306C0 (86 bytes)
extern "C" void ext_0044B5B0();
extern "C" void ext_0044B5C0();

// [0x00430720] sub_00430720 (90 bytes)
extern "C" void ext_0044B5B0();
extern "C" void ext_0044B5C0();

// [0x00430660] sub_00430660 (91 bytes)
extern "C" void ext_0044B5B0();

// [0x0043E090] sub_0043E090 (92 bytes)
extern "C" int mem_00925134;

// [0x00434700] sub_00434700 (93 bytes)
extern "C" void ext_00430370();
extern "C" void ext_00465B30();
extern "C" void ext_00468660();
extern "C" void ext_00492570();
extern "C" void ext_00594000();
extern "C" void ext_006AD940();

// [0x00434810] sub_00434810 (97 bytes)
extern "C" void ext_00430380();
extern "C" void ext_00492520();
extern "C" void ext_004925D0();
extern "C" void ext_00594000();
extern "C" void ext_006AD940();

// [0x004305F0] sub_004305F0 (103 bytes)
extern "C" void ext_0044B5B0();

// [0x0043B560] sub_0043B560 (103 bytes)
extern "C" void ext_004410C0();

// [0x0043CF30] sub_0043CF30 (103 bytes)
extern "C" void ext_00455F40();
extern "C" void ext_006A65F8();
extern "C" int mem_0092566C;
extern "C" int mem_00925710;

// [0x0043CE40] sub_0043CE40 (105 bytes)
extern "C" void ext_006A6DE0();
extern "C" int mem_0092566C;
extern "C" int mem_00993828;

// [0x0043DCF0] sub_0043DCF0 (99 bytes)
extern "C" void ext_005DF6B0();
extern "C" int mem_00925134;

// [0x004360C0] sub_004360C0 (105 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_005B11F0();
extern "C" void ext_0042FE70();
extern "C" int mem_00925134;

// [0x0043CA30] sub_0043CA30 (106 bytes)
extern "C" int mem_00993828;

// [0x0043E5D0] sub_0043E5D0 (106 bytes)
extern "C" void ext_0043D370();
extern "C" int mem_00925134;
extern "C" int mem_009242F4;

// [0x0043CDD0] sub_0043CDD0 (109 bytes)
extern "C" int mem_0092566C;
extern "C" int mem_00993828;

// [0x0043CEB0] sub_0043CEB0 (39 bytes)
extern "C" void ext_0043CDD0();
extern "C" int mem_0092BD70;

extern "C" void ext_0043D800();

// [0x00434DB0] sub_00434DB0 (121 bytes)
extern "C" int mem_00924E7C;
extern "C" int mem_00924E80;
extern "C" int mem_00924EA0;
extern "C" int mem_00924E9C;

// [0x00431460] sub_00431460 (121 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00468660();
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;

// [0x0043DDF0] sub_0043DDF0 (111 bytes)
extern "C" int mem_00993830;
extern "C" int mem_009320F0;
extern "C" void ext_00466BA0();

// [0x0043B450] sub_0043B450 (123 bytes)
extern "C" void ext_0066A310();

// [0x00436A50] sub_00436A50 (127 bytes)
extern "C" int mem_00925134;

// [0x00435FF0] sub_00435FF0 (127 bytes)
extern "C" void ext_00468F70();
extern "C" void ext_005B11F0();
extern "C" int mem_00925134;

// [0x00436070] sub_00436070 (67 bytes)
extern "C" void ext_006A60D0();
extern "C" void ext_00465B40();
extern "C" void ext_00465B30();
extern "C" void ext_00469060();
extern "C" void ext_00435FF0();

// [0x00436C90] sub_00436C90 (36 bytes)
extern "C" void ext_00436070();
extern "C" void ext_00465B40();

// [0x00436AF0] sub_00436AF0 (39 bytes)
extern "C" void ext_00436070();
extern "C" void ext_00465B40();

// [0x00436CC0] sub_00436CC0 (56 bytes)
extern "C" void ext_00436070();
extern "C" void ext_00465B40();

// [0x00436D00] sub_00436D00 (56 bytes)
extern "C" void ext_00436070();
extern "C" void ext_00465B40();

// [0x00436BE0] sub_00436BE0 (84 bytes)
extern "C" void ext_00436070();
extern "C" void ext_00465B30();
extern "C" void ext_00465B40();
extern "C" void ext_0046F930();
extern "C" void ext_00493F80();
extern "C" void ext_00594000();
extern "C" void ext_0044B7C0();

// [0x00436DD0] sub_00436DD0 (114 bytes)
extern "C" void ext_00436070();
extern "C" void ext_00465B40();

// [0x0043B650] sub_0043B650 (130 bytes)
extern "C" void ext_0043B560();
extern "C" void ext_004410C0();

// [0x0043B7D0] sub_0043B7D0 (63 bytes)
extern "C" void __cdecl fn_0043B650(void* first, int hole, int len, int value, void* comp);

// [0x0043BAF0] sub_0043BAF0 (74 bytes)
extern "C" void ext_0043B650();

// [0x00430FC0] sub_00430FC0 (131 bytes)
extern "C" void ext_006A5EDE();
extern "C" void ext_006A64F0();
extern "C" int mem_00924300;
extern "C" int mem_0093A090;
extern "C" int mem_00924FE4;
extern "C" int mem_009242F4;

extern "C" int mem_0092478C;
extern "C" int mem_00924788;
extern "C" int mem_00924784;
extern "C" int mem_0092431C;
extern "C" int mem_00924780;

// [0x00433440] sub_00433440 (132 bytes)
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x00434090] sub_00434090 (132 bytes)
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x004332F0] sub_004332F0 (35 bytes)
extern "C" void ext_004275E0();
extern "C" void ext_0063EFE0();
extern "C" int mem_00A9FA74;

// [0x0043DD60] sub_0043DD60 (134 bytes)
extern "C" int mem_00993830;
extern "C" int mem_00996B98;
extern "C" int mem_009320F0;
extern "C" void ext_00466BA0();

// [0x004320A0] sub_004320A0 (134 bytes)
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x00432130] sub_00432130 (134 bytes)
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x00436D40] sub_00436D40 (135 bytes)
extern "C" void ext_00436070();
extern "C" void ext_00465B40();

// [0x004331D0] sub_004331D0 (138 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00469170();
extern "C" void ext_006A651A();
extern "C" int mem_0092568C;

// [0x004343C0] sub_004343C0 (141 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_0046F880();
extern "C" void ext_0046F890();
extern "C" void ext_0046F8A0();
extern "C" void ext_00430370();

// [0x0043BB40] sub_0043BB40 (143 bytes)
extern "C" int mem_009242F0;

// [0x0043D580] sub_0043D580 (143 bytes)
extern "C" void ext_006A6DD2();
extern "C" int mem_00924494;
extern "C" int mem_009242F4;

// [0x0043E7D0] sub_0043E7D0 (41 bytes)
extern "C" void ext_0043D580();

// [0x0043D870] sub_0043D870 (143 bytes)
// try { for (n = count; n; --n) { if (p) ctor(p, a); p += 0x4; } }
// catch (...) { destroy [begin, p); throw; }
// Naked: MSVC /EHsc treats extern "C" callees as nothrow, which drops the try block,
// so the SEH frame is written out by hand.
extern "C" int mem_00924494;
extern "C" int mem_009242F4;
extern "C" void ext_006A6DD2();

// [0x0043E360] sub_0043E360 (51 bytes)
extern "C" void ext_0043D870();

// [0x00436760] sub_00436760 (148 bytes)
extern "C" void ext_00401050();
extern "C" void ext_00401690();
extern "C" void ext_00436070();
extern "C" void ext_00465B30();
extern "C" void ext_00465B40();
extern "C" void ext_006A5E00();
extern "C" void ext_006A5E72();
extern "C" void ext_00401730();
extern "C" int mem_009256F8;

// [0x00437230] sub_00437230 (139 bytes)
extern "C" void ext_00435CC0();
extern "C" void ext_006658F0();
extern "C" void ext_006A653E();

// [0x0043BCA0] sub_0043BCA0 (160 bytes)
// Removes obj from the pointer vector at this+0x14 (first at +0x18, last at +0x1c) and clears obj+0x44.
// Returns true if found and removed.
extern "C" int mem_00925134;
extern "C" int mem_009251EC;

// [0x0043D9B0] sub_0043D9B0 (161 bytes)
// __thiscall ret 0x4: null-check arg, call sub_00440990 on it, find it in the pointer array at self+0x84..0x88
// (range end at +0x88); if found, erase it via sub_004A6020 and return true, else return false.
extern "C" int mem_00925134;
extern "C" void ext_00440990();
extern "C" void ext_004A6020();

// [0x00435190] sub_00435190 (161 bytes)
// try { sub_004332B0(this); sub_00465B40()->vfunc_0x1bc(); } catch (T& e) { AfxMessageBox(e.str.c_str(), 0, 0); }
// sub_004332D0(this);
// Naked: MSVC /EHsc drops the try block around extern "C" callees, so the SEH frame is written out by hand.
extern "C" void ext_004332B0();
extern "C" void ext_004332D0();
extern "C" void ext_00465B40();
extern "C" void ext_00435216();
extern "C" void __stdcall ext_006A5E60(int a, int b, int c);
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x0043DA60] sub_0043DA60 (110 bytes)
extern "C" void ext_0043D9B0();

// [0x0043B720] sub_0043B720 (162 bytes)
extern "C" void ext_0043B5D0();

extern "C" void ext_00430370();
extern "C" void ext_00465B30();
extern "C" void ext_0046F880();
extern "C" void ext_0046F890();
extern "C" void ext_0046F8A0();
extern "C" void ext_0046F8B0();

// [0x00434500] sub_00434500 (167 bytes)
// __thiscall with one stack arg (ret 4). Queries four byte flags via sub_00465B30()->+0x14 objects,
// calls sub_00430370 on this, then conditionally calls vtbl[1] of arg with 1 or 0.
extern "C" void ext_0046F8D0();

// [0x00435EF0] sub_00435EF0 (168 bytes)
extern "C" int mem_00924FE0;
extern "C" void ext_0046FAD0();
extern "C" void ext_006A6DD2();

// [0x00436F60] sub_00436F60 (60 bytes)
extern "C" void ext_00435EF0();

// [0x0043CCB0] sub_0043CCB0 (170 bytes)
extern "C" void ext_00455C80();

// [0x0043D900] sub_0043D900 (173 bytes)
extern "C" int mem_00925134;
extern "C" int mem_00925628;

// [0x00434D00] sub_00434D00 (176 bytes)
extern "C" int mem_00924EA0;
extern "C" int mem_00924EA4;
extern "C" int mem_00924E84;
extern "C" int mem_00924E88;
extern "C" int mem_00924E8C;

// [0x0043CFA0] sub_0043CFA0 (176 bytes)
extern "C" void ext_006A5EA8();
extern "C" void ext_0043CF30();
extern "C" void ext_006A5FF2();
extern "C" void ext_006A5FFE();
extern "C" void ext_006A61B4();
extern "C" void ext_006A61BA();
extern "C" void ext_0043CA30();
extern "C" int mem_0092408C;
extern "C" int mem_0092566C;

// [0x0043DC90] sub_0043DC90 (38 bytes)
extern "C" void ext_0043DAD0();
extern "C" void ext_0043CC60();

// [0x0043DE60] sub_0043DE60 (55 bytes)
extern "C" void ext_004132D0();
extern "C" void ext_0043DC90();
extern "C" int mem_00925688;
extern "C" int mem_0092568C;

// [0x0043DEA0] sub_0043DEA0 (55 bytes)
extern "C" void ext_004132D0();
extern "C" void ext_0043DC90();
extern "C" int mem_00925688;
extern "C" int mem_0092568C;

// [0x0043E0F0] sub_0043E0F0 (70 bytes)
extern "C" void ext_0043DC90();
extern "C" int mem_00925688;
extern "C" int mem_0092568C;

struct Interface_0043E0F0 {
    virtual void vfn0() = 0;
    virtual void vfn1() = 0;
    virtual void vfn2() = 0;
    virtual void vfn3() = 0;
    virtual void vfn4() = 0;
    virtual void vfn5() = 0;
    virtual void vfn6() = 0;
    virtual void vfn7() = 0;
    virtual void vfn8() = 0;
    virtual void vfn9() = 0;
    virtual void vfn10(int a2, int a3, int a4) = 0;
};

// [0x0043BA20] sub_0043BA20 (193 bytes)
extern "C" void ext_00609850();

// [0x0043D4B0] sub_0043D4B0 (194 bytes)
// Deque range copy (4-byte elements, 4 per block) into a deque iterator out-struct at [arg1].
// Guard calls go through _invalid_parameter_noinfo held at mem_00925134.
extern "C" int mem_00925134;

// [0x0043E490] sub_0043E490 (185 bytes)
// Deque range copy wrapper: validates the source/dest deque iterators, calls sub_0043D4B0 with
// two by-value iterator temporaries, writes the dest-end iterator into arg1 and returns arg1.
extern "C" void ext_0043D4B0();
extern "C" int mem_00925134;

// [0x00433370] sub_00433370 (194 bytes)
extern "C" int mem_00925634;
extern "C" void ext_00430370();

// [0x0043E760] sub_0043E760 (108 bytes)
extern "C" void ext_0043E490();

// [0x0043BBD0] sub_0043BBD0 (195 bytes)
extern "C" int mem_00925134;
extern "C" int mem_009242F4;

// [0x0043D3E0] sub_0043D3E0 (205 bytes)
// Deque reverse copy (copy_backward) implementation.
extern "C" int mem_00925134;

// [0x0043E3D0] sub_0043E3D0 (186 bytes)
extern "C" void ext_0043D3E0();
extern "C" int mem_00925134;

// [0x0043E6F0] sub_0043E6F0 (108 bytes)
extern "C" void ext_0043E3D0();

// [0x0043DEE0] sub_0043DEE0 (206 bytes)
extern "C" int mem_00925134;
extern "C" int mem_00925688;
extern "C" int mem_0092568C;
extern "C" void ext_004132D0();
extern "C" void ext_0043DC90();

// [0x0043DFB0] sub_0043DFB0 (210 bytes)
extern "C" int mem_00925134;
extern "C" int mem_00925688;
extern "C" int mem_0092568C;
extern "C" void ext_004132D0();
extern "C" void ext_0043DC90();

// [0x00431050] sub_00431050 (133 bytes)
extern "C" void ext_004658C0();
extern "C" void ext_00465B30();
extern "C" void ext_00465B40();
extern "C" void ext_00472350();
extern "C" void ext_006679D0();
extern "C" void __stdcall ext_006A5E60(int a, int b, int c);
extern "C" void ext_006A64FC();
extern "C" int mem_00924FF0;
extern "C" int mem_00ACDF8C;

// [0x00431430] sub_00431430 (41 bytes)
extern "C" void ext_00430310();
extern "C" void ext_004444B0();
extern "C" void ext_00465B30();
extern "C" void ext_00469500();

// [0x0043D620] sub_0043D620 (225 bytes)
extern "C" int mem_00925134;
extern "C" int mem_00925628;

// [0x00437E80] sub_00437E80 (241 bytes)
extern "C" void ext_0046A4D0();
extern "C" void ext_0046A8E0();
extern "C" void ext_00474FF0();
extern "C" int mem_00925134;

// [0x00437F80] sub_00437F80 (118 bytes)
extern "C" void ext_00437E80();
extern "C" int mem_00925134;

// [0x0043DB90] sub_0043DB90 (246 bytes)
extern "C" int mem_00924080;

// [0x00431200] sub_00431200 (270 bytes)
extern "C" void ext_006A5E4E();
extern "C" void ext_006A5E72();
extern "C" void ext_006A5EA2();
extern "C" void ext_006A6502();
extern "C" void ext_006A6514();
extern "C" int mem_0092563C;
extern "C" int mem_009256F4;
extern "C" int mem_009247B0;

// [0x004310E0] sub_004310E0 (280 bytes)
extern "C" void ext_00456C70();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A6328();
extern "C" void ext_006A64F6();
extern "C" void ext_006A6502();
extern "C" void ext_006A6508();
extern "C" int mem_009242F0; extern "C" int mem_00924300; extern "C" int mem_00925218;
extern "C" int mem_0093A084; extern "C" int mem_0093A080; extern "C" int mem_0093A088; extern "C" int mem_009242F4;
extern "C" int mem_0092F8E4;
extern "C" int mem_00879E9C;

// [0x0043D050] sub_0043D050 (283 bytes)
extern "C" void ext_006A65FE();
extern "C" void ext_006A6604();
extern "C" void ext_006A660A();
extern "C" void ext_006A6DE0();
extern "C" void ext_006A6E92();
extern "C" int mem_00996B98;
extern "C" int mem_00925688;

// [0x00434C40] sub_00434C40 (95 bytes)
extern "C" void ext_0066AD10();
extern "C" void ext_006A6C87();
extern "C" int mem_00ACE1F0;
extern "C" int mem_00ACE1D4;

// [0x00434CA0] sub_00434CA0 (95 bytes)
extern "C" void ext_0066AD10();
extern "C" void ext_006A6C87();
extern "C" int mem_00ACE210;
extern "C" int mem_00ACE1F4;

// [0x00430F30] sub_00430F30 (60 bytes)
extern "C" void ext_0066AC90();
extern "C" int mem_00925354;
extern "C" int mem_00924FE4;
extern "C" int mem_00B5CE94;
extern "C" int mem_00A2E24C;

// [0x00435B50] sub_00435B50 (287 bytes)
extern "C" void ext_0041B3D0();
extern "C" void ext_004470D0();
extern "C" void ext_0045E8A0();
extern "C" void ext_004609C0();
extern "C" void ext_006A5C62();
extern "C" void ext_006A5E72();
extern "C" void ext_006A6532();
extern "C" void ext_0044BD20();
extern "C" int mem_0093A078;
extern "C" int mem_0093A068;
extern "C" int mem_00925668;

// [0x00437970] sub_00437970 (314 bytes)
extern "C" void ext_00584A10();
extern "C" void ext_00584C00();
extern "C" void ext_00594000();
extern "C" void ext_00673C20();
extern "C" int mem_00924FF0;
extern "C" int mem_009256E8;
extern "C" int mem_00925134;
extern "C" int mem_009255D8;
extern "C" int mem_00924300;
extern "C" int mem_00925634;

// [0x0043CB90] sub_0043CB90 (161 bytes)
extern "C" void ext_004545D0();
extern "C" void ext_00455F10();
extern "C" void ext_00454BE0();
extern "C" void ext_00454560();
extern "C" int mem_0093A0C4;
extern "C" int mem_0093A0CC;
extern "C" int mem_0093A0D8;
extern "C" int mem_0093A0D4;
extern "C" int mem_0093A0E0;
extern "C" int mem_0093A0DC;

// [0x004339D0] sub_004339D0 (408 bytes)
extern "C" int mem_00AED9D0; extern "C" int mem_00924FE4; extern "C" int mem_00924FF4;
extern "C" int mem_0092F9C8; extern "C" int mem_0092F9BC; extern "C" int mem_0092F9AC; extern "C" int mem_0092F994; extern "C" int mem_0092F980; extern "C" int mem_008AEE4D;
extern "C" void ext_0041D830(); extern "C" void ext_0041D850(); extern "C" void ext_0041D860(); extern "C" void ext_0041D870(); extern "C" void ext_0041D880(); extern "C" void ext_0052ADA0(); extern "C" void ext_0066A180();

// [0x0043EB40] sub_0043EB40 (478 bytes)
extern "C" void ext_0043E6F0();
extern "C" void ext_0043E760();
extern "C" int mem_00925134;

// [0x0043F7B0] sub_0043F7B0 (110 bytes)
extern "C" int mem_00925134;
extern "C" void ext_0043EB40();

// [0x00435D00] sub_00435D00 (482 bytes)
extern "C" void ext_00434D00();
extern "C" void ext_00434DB0();
extern "C" int mem_00924E60;
extern "C" int mem_00924E64;
extern "C" int mem_00924E68;
extern "C" int mem_00924EA0;
extern "C" int mem_00924E6C;
extern "C" int mem_00924F68;
extern "C" int mem_00924F60;
extern "C" int mem_00924E70;
extern "C" int mem_00924E74;
extern "C" int mem_00924E78;

extern "C" void ext_0043B720();
extern "C" void ext_004410C0();

// [0x00433B90] sub_00433B90 (533 bytes)
extern "C" void ext_0040BF20();
extern "C" void ext_00430FC0();
extern "C" void ext_00465B30();
extern "C" void ext_00467670();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A5F56();
extern "C" void ext_006A5F5C();
extern "C" void ext_006A5F62();
extern "C" void ext_006A5F68();
extern "C" void ext_006A60D6();
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF0;
extern "C" int mem_0093A0AC;
extern "C" int mem_009242F0;
extern "C" int mem_009242F4;
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x00432E60] sub_00432E60 (538 bytes)
extern "C" void ext_0040BF20();
extern "C" void ext_00430FC0();
extern "C" void ext_00462EC0();
extern "C" void ext_00462F00();
extern "C" void ext_004658C0();
extern "C" void ext_00465B40();
extern "C" void ext_00467670();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A5F56();
extern "C" void ext_006A5F5C();
extern "C" void ext_006A5F62();
extern "C" void ext_006A5F68();
extern "C" void ext_006A60D6();
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF0;
extern "C" int mem_0093A098;
extern "C" int mem_009242F0;
extern "C" int mem_009242F4;
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x00437750] sub_00437750 (540 bytes)
extern "C" void ext_00430E20();
extern "C" void ext_00492520();
extern "C" void ext_00584A10();
extern "C" void ext_00584C00();
extern "C" void ext_00594000();
extern "C" void ext_00673C20();
extern "C" void ext_006AD940();
extern "C" int mem_00925134;
extern "C" int mem_00924FF0;
extern "C" int mem_00924300;
extern "C" int mem_00925634;
extern "C" int mem_009242F4;

extern "C" void ext_00437750();
extern "C" void ext_00437970();
extern "C" void ext_00492550();

// [0x004317A0] sub_004317A0 (548 bytes)
extern "C" void ext_0040BF20();
extern "C" void ext_00430FC0();
extern "C" void ext_00462EC0();
extern "C" void ext_00462F00();
extern "C" void ext_004658C0();
extern "C" void ext_00465B40();
extern "C" void ext_00467670();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A5F56();
extern "C" void ext_006A5F5C();
extern "C" void ext_006A5F62();
extern "C" void ext_006A5F68();
extern "C" void ext_006A60D6();
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF0;
extern "C" int mem_0093A0A4;
extern "C" int mem_009242F0;
extern "C" int mem_009242F4;
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x00433DB0] sub_00433DB0 (565 bytes)
extern "C" void ext_0040BF20();
extern "C" void ext_00430FC0();
extern "C" void ext_00465B30();
extern "C" void ext_00467670();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A5F56();
extern "C" void ext_006A5F5C();
extern "C" void ext_006A5F62();
extern "C" void ext_006A5F68();
extern "C" void ext_006A60D6();
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF0;
extern "C" int mem_0093A0AC;
extern "C" int mem_009242F0;
extern "C" int mem_009242F4;
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x004329D0] sub_004329D0 (574 bytes)
extern "C" void ext_0040BF20();
extern "C" void ext_00430FC0();
extern "C" void ext_00465B40();
extern "C" void ext_00467670();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A5F56();
extern "C" void ext_006A5F5C();
extern "C" void ext_006A5F62();
extern "C" void ext_006A5F68();
extern "C" void ext_006A60D6();
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF0;
extern "C" int mem_0093A098;
extern "C" int mem_009242F0;
extern "C" int mem_009242F4;
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;
extern "C" int mem_00924FCC;
extern "C" int mem_00924FF4;
extern "C" int mem_0087A37B;
extern "C" int mem_00AD7A88;
extern "C" int mem_00B59390;
extern "C" int mem_00B59224;
extern "C" int mem_0092F8F4;

// [0x00432C10] sub_00432C10 (579 bytes)
extern "C" void ext_0040BF20();
extern "C" void ext_00430FC0();
extern "C" void ext_00462E10();
extern "C" void ext_00462E50();
extern "C" void ext_004658C0();
extern "C" void ext_00465B40();
extern "C" void ext_00467670();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A5F56();
extern "C" void ext_006A5F5C();
extern "C" void ext_006A5F62();
extern "C" void ext_006A5F68();
extern "C" void ext_006A60D6();
extern "C" int mem_00924FD0;
extern "C" int mem_00924FF0;
extern "C" int mem_0093A098;
extern "C" int mem_009242F0;
extern "C" int mem_009242F4;
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;
extern "C" int mem_00924FCC;
extern "C" int mem_00924FF4;
extern "C" int mem_0087A3E2;
extern "C" int mem_00AD7A88;
extern "C" int mem_00B59390;
extern "C" int mem_00B59224;
extern "C" int mem_0092F8F4;

// [0x004314E0] sub_004314E0 (700 bytes)
extern "C" void ext_0040BF20();
extern "C" void ext_0042F3C0();
extern "C" void ext_0042F450();
extern "C" void ext_0044B7C0();
extern "C" void ext_006A5FA4();
extern "C" int mem_00879F1D;
extern "C" int mem_00B593AC;
extern "C" int mem_00B59240;

// [0x0043F8B0] sub_0043F8B0 (296 bytes)
extern "C" void ext_0043E690();
extern "C" void ext_0043F7B0();
extern "C" void ext_005DF300();
extern "C" void ext_005DF6B0();
extern "C" int mem_00925134;

extern "C" void ext_00430E20();
extern "C" void ext_00492520();
extern "C" void ext_00492550();
extern "C" void ext_00584A10();
extern "C" void ext_00594000();
extern "C" void ext_00673C20();
extern "C" void ext_006AD940();
extern "C" int mem_00925134;
extern "C" int mem_00924FF0;
extern "C" int mem_00924300;
extern "C" int mem_00925634;
extern "C" int mem_009242F4;
extern "C" int mem_009256E8;

// [0x004388B0] sub_004388B0 (1416 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_00410D10();
extern "C" void ext_00430EF0();
extern "C" void ext_00434AB0();
extern "C" void ext_0044BC40();
extern "C" void ext_0044BC50();
extern "C" void ext_00492A50();
extern "C" void ext_0049AD40();
extern "C" int mem_00925134;
extern "C" int mem_00925634;
extern "C" int mem_00A2F3C4;
extern "C" int mem_00A2F3C8;
extern "C" int mem_00A2F3CC;
extern "C" int mem_00A2F3D0;
extern "C" int mem_00A2F3D4;
extern "C" int mem_00A2F3D8;
extern "C" int mem_00A2F3DC;
extern "C" int mem_00924FF0;


// [0x0043A100] sub_0043A100 (745 bytes)
extern "C" void ext_00433370();
extern "C" void ext_00437460();
extern "C" void ext_00437DF0();
extern "C" void ext_004388B0();
extern "C" void ext_0044B6A0();
extern "C" void ext_006A6166();
extern "C" void ext_006A616C();
extern "C" void ext_006A62FE();
extern "C" void ext_006A65E0();
extern "C" int mem_00925638;
extern "C" int mem_00925634;
extern "C" int mem_00925618;

// [0x004319D0] sub_004319D0 (1737 bytes)
extern "C" void ext_00430380();
extern "C" void ext_00430FC0();
extern "C" void ext_00465B40();
extern "C" void ext_00467670();
extern "C" void ext_00664ED0();
extern "C" void ext_006A5F56();
extern "C" void ext_006A5F5C();
extern "C" void ext_006A5F62();
extern "C" void ext_006A5F68();
extern "C" void ext_006A6232();
extern "C" int mem_00924FD4;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FF0;
extern "C" int mem_00A2F3E0;
extern "C" int mem_0093A0A0;
extern "C" int mem_009242F0;
extern "C" int mem_009242F4;
extern "C" int mem_00924300;

// [0x0043A8F0] sub_0043A8F0 (32 bytes)
extern "C" void ext_0043A580();
extern "C" void ext_00465B40();

// [0x00434120] sub_00434120 (111 bytes)
extern "C" void ext_00493940();
extern "C" void ext_00594000();
extern "C" void ext_006AD940();
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x00434930] sub_00434930 (150 bytes)
extern "C" void ext_00594000();
extern "C" void ext_006AD940();
extern "C" void ext_00493940();
extern "C" void ext_00493840();
extern "C" void ext_004925D0();
extern "C" void ext_004303F0();
extern "C" void ext_00430410();
extern "C" void ext_0044B700();
extern "C" void ext_0044BC60();
extern "C" void ext_0044B7C0();
extern "C" void ext_00493D30();

// [0x00437200] sub_00437200 (39 bytes)
extern "C" int mem_0092FB54;
extern "C" void ext_0043DCD0();

extern "C" void ext_00419F20();
extern "C" void ext_0043E090();
extern "C" int mem_0092BD70;

extern "C" void ext_0043F3A0();
extern "C" void ext_0043D9B0();

extern "C" void ext_0043DA60();
extern "C" void ext_0043F3A0();

// [0x0043F460] sub_0043F460 (45 bytes)
struct Dummy43F460 {};

// [0x00434FF0] sub_00434FF0 (65 bytes)
extern "C" void ext_00433B70();
extern "C" void ext_00465B30();
extern "C" void ext_00465B40();
extern "C" void ext_00469410();
extern "C" void ext_004694E0();

// [0x004350E0] sub_004350E0 (65 bytes)
extern "C" void ext_00433B70();
extern "C" void ext_00465B30();
extern "C" void ext_00465B40();
extern "C" void ext_00469410();
extern "C" void ext_004694E0();

// [0x00435C70] sub_00435C70 (72 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_004A59A0();

// [0x00438E40] sub_00438E40 (232 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_00430EF0();
extern "C" void ext_0044BC40();
extern "C" void ext_0044BC50();
extern "C" void ext_00465B30();
extern "C" void ext_00468FB0();
extern "C" int mem_00925134;

// [0x004352D0] sub_004352D0 (130 bytes)
extern "C" void ext_0040CE00();
extern "C" void ext_0040CE60();
extern "C" void ext_004332B0();
extern "C" void ext_004332D0();
extern "C" void ext_00465B30();
extern "C" void ext_006A5FA4();

// [0x0043B380] sub_0043B380 (89 bytes)
extern "C" void ext_0043AC70();
extern "C" void ext_006A5C62();

// [0x00434A00] sub_00434A00 (109 bytes)
extern "C" void ext_00594000();
extern "C" void ext_006AD940();
extern "C" void ext_00492550();
extern "C" void ext_00455AD0();
extern "C" void ext_00455AF0();
extern "C" void ext_00455440();
extern "C" void ext_006A5E72();
extern "C" void ext_006A651A();

// [0x0043AB10] sub_0043AB10 (90 bytes)
extern "C" void ext_0043A7C0();
extern "C" void ext_006A6C87();
extern "C" int mem_00ACE238;

extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" void ext_004923A0();

// [0x00436800] sub_00436800 (463 bytes)
extern "C" void ext_0040BF20();
extern "C" void ext_00435D00();
extern "C" void ext_00440620();
extern "C" void ext_006788E0();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A60D6();
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E98;
extern "C" int mem_00924E4C;
extern "C" int mem_00924E50;
extern "C" int mem_00924E54;
extern "C" int mem_00924E94;
extern "C" int mem_00924FF4;
extern "C" int mem_00924E58;

// [0x0043F4C0] sub_0043F4C0 (96 bytes)
extern "C" int mem_00925134;

// [0x0043C0F0] sub_0043C0F0 (101 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_0043BCA0();
extern "C" void ext_0043BF00();
extern "C" int mem_00925134;

// [0x0043F3A0] sub_0043F3A0 (187 bytes)
extern "C" void ext_00440970();

// [0x0043F2E0] sub_0043F2E0 (189 bytes)
extern "C" void ext_0041A920();
extern "C" int mem_00925134;
extern "C" int mem_00925708;

// [0x004364D0] sub_004364D0 (609 bytes)
extern "C" void ext_00430370();
extern "C" void ext_00430380();
extern "C" void ext_004332B0();
extern "C" void ext_004332D0();
extern "C" void ext_00433320();
extern "C" void ext_00461E20();
extern "C" void ext_00461EB0();
extern "C" void ext_00465B30();
extern "C" void ext_00468180();
extern "C" void ext_00469040();
extern "C" void ext_00492520();
extern "C" void ext_00584A10();
extern "C" void ext_00594000();
extern "C" void ext_005B11F0();
extern "C" void ext_006690D0();
extern "C" void ext_00669AD0();
extern "C" void __stdcall ext_006A5E60(int a, int b, int c);
extern "C" void ext_006A5FA4();
extern "C" void ext_006AD940();
extern "C" int mem_00925134;
extern "C" int mem_00924FF0;
extern "C" int mem_009242F8;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x0043C070] sub_0043C070 (114 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_0043BF00();
extern "C" int mem_00925134;

// [0x00438000] sub_00438000 (1483 bytes)
extern "C" void ext_006A65DA();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A63D6();
extern "C" void ext_006A616C();
extern "C" void ext_006A65D4();
extern "C" void ext_006A65CE();
extern "C" void ext_006A650E();
extern "C" void ext_006A63B2();
extern "C" void ext_006A5E72();
extern "C" void ext_006A6532();
extern "C" void ext_006A5C62();
extern "C" void ext_006A60D0();
extern "C" void ext_00437230();
extern "C" void ext_00437DC0();
extern "C" void ext_0041DBC0();
extern "C" void ext_00465B30();
extern "C" void ext_004609F0();
extern "C" void ext_00401100();
extern "C" void ext_004013C0();
extern "C" void ext_0041B3D0();
extern "C" void ext_00430EB0();
extern "C" void ext_00662F20();
extern "C" int mem_0092565C;
extern "C" int mem_00925694;
extern "C" int mem_009256EC;
extern "C" int mem_009256F4;
extern "C" int mem_0093A078;
extern "C" int mem_0093A068;
extern "C" int mem_00925700;
extern "C" int mem_00925664;
extern "C" int mem_009242FC;
extern "C" int mem_00924648;
extern "C" int mem_00924300;
extern "C" int mem_009242F8;
extern "C" int mem_009242F4;

extern "C" void __fastcall ext_0043E200(void* self, int edx_unused, unsigned int n);

// [0x0043EAA0] sub_0043EAA0 (138 bytes)
extern "C" void ext_0043E550();
extern "C" void ext_0055C8F0();
extern "C" void ext_005DF6B0();
extern "C" int mem_00925134;

// [0x00437360] sub_00437360 (244 bytes)
extern "C" void ext_00465B30();
extern "C" void ext_00465B40();
extern "C" void ext_004684D0();
extern "C" void ext_00468550();
extern "C" void ext_00492550();
extern "C" void ext_00584C00();
extern "C" void ext_00594000();
extern "C" void ext_00673C20();
extern "C" void ext_006AD940();
extern "C" int mem_00925134;

// [0x0043A630] sub_0043A630 (394 bytes)
extern "C" void ext_004303B0();
extern "C" void ext_004303D0();
extern "C" void ext_00465B30();
extern "C" void ext_00465B40();
extern "C" void ext_00468180();
extern "C" void ext_004684D0();
extern "C" void ext_00469000();
extern "C" void ext_00492520();
extern "C" void ext_00492550();
extern "C" void ext_00584C00();
extern "C" void ext_00594000();
extern "C" void ext_005A6300();
extern "C" void ext_00673C20();
extern "C" void ext_006AD940();
extern "C" int mem_00925134;

// [0x0043A7C0] sub_0043A7C0 (128 bytes)
extern "C" void ext_0040ECB0();
extern "C" void ext_00430F30();
extern "C" int mem_00924FF4;

// [0x0043BFF0] sub_0043BFF0 (128 bytes)
extern "C" void ext_0043BCA0();
extern "C" void ext_0043BF00();
extern "C" void ext_0059A140();
extern "C" int mem_00925134;

extern "C" void ext_0043D870();
extern "C" void ext_0043F820();
extern "C" int mem_00925134;

// [0x00434190] sub_00434190 (259 bytes)
extern "C" void ext_0044CC30();
extern "C" void ext_00409810();
extern "C" int mem_009256F4;

// [0x0043F820] sub_0043F820 (141 bytes)
extern "C" void ext_0043ED20();
extern "C" int mem_00925134;

// [0x0043F520] sub_0043F520 (643 bytes)
extern "C" void ext_004407B0();
extern "C" void ext_00468180();
extern "C" void ext_0059A140();
extern "C" void ext_00665DC0();
extern "C" void ext_00666570();
extern "C" void ext_00666670();
extern "C" void ext_006A5C62();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00925134;

// [0x0043FA70] sub_0043FA70 (2867 bytes)
extern "C" void ext_00412690();
extern "C" void ext_00412EC0();
extern "C" void ext_00419EF0();
extern "C" void ext_0041A430();
extern "C" void ext_0041A990();
extern "C" void ext_0041AEE0();
extern "C" void ext_0041C6F0();
extern "C" void ext_0043CA30();
extern "C" void ext_0043CE40();
extern "C" void ext_0043D620();
extern "C" void ext_0043D900();
extern "C" void ext_0043DAD0();
extern "C" void ext_0043DB90();
extern "C" void ext_0043E5D0();
extern "C" void ext_0043F9E0();
extern "C" void ext_00596660();
extern "C" void ext_00669E40();
extern "C" void ext_0066A180();
extern "C" void ext_0066A310();
extern "C" void ext_006A5EC6();
extern "C" void ext_006A6010();
extern "C" void ext_006A6190();
extern "C" void ext_006A6196();
extern "C" void ext_006A619C();
extern "C" void ext_006A61A2();
extern "C" void ext_006A6376();
extern "C" void ext_006A63A6();
extern "C" void ext_006A660A();
extern "C" int mem_0092566C;
extern "C" int mem_009240AC;
extern "C" int mem_00925134;
extern "C" int mem_00925718;
extern "C" int mem_0092570C;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF0;
extern "C" int mem_009242F0;
extern "C" int mem_009242F4;
extern "C" int mem_00924FF4;
extern "C" int mem_00924858;
extern "C" int mem_0092431C;
extern "C" int mem_00924300;
extern "C" int mem_00924080;
extern "C" int mem_0092564C;
extern "C" int mem_00925640;
extern "C" int mem_009240F8;

// [0x0043AA10] sub_0043AA10 (211 bytes)
extern "C" void ext_004142E0();
extern "C" void ext_004276B0();
extern "C" void ext_00434CA0();
extern "C" void ext_005CD120();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;

// [0x0043A060] sub_0043A060 (150 bytes)
extern "C" void ext_0041FC70();
extern "C" void ext_004200C0();
extern "C" void ext_00436070();
extern "C" void ext_00439FD0();
extern "C" void ext_00465B40();
extern "C" void ext_006A5FA4();

// [0x00439D90] sub_00439D90 (569 bytes)
extern "C" void ext_0040C010();
extern "C" void ext_0041A920();
extern "C" void ext_00425E60();
extern "C" void ext_0044B7C0();
extern "C" void ext_00465B30();
extern "C" void ext_00494000();
extern "C" void ext_004A6970();
extern "C" void ext_00594000();
extern "C" void ext_00599F10();
extern "C" void ext_005B11F0();
extern "C" int mem_00925134;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x0043A580] sub_0043A580 (170 bytes)

extern "C" void ext_004319D0();
extern "C" void ext_00434F90();
extern "C" void ext_00439250();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF4;

// [0x0043A840] sub_0043A840 (174 bytes)
extern "C" void ext_0043A4C0();
extern "C" void ext_0060ECF0();
extern "C" int mem_00925134;
extern "C" int mem_00924EF4;

// [0x00436B20] sub_00436B20 (178 bytes)
extern "C" void ext_00426960();
extern "C" void ext_00426A00();
extern "C" void ext_00435B50();
extern "C" void ext_00436070();
extern "C" void ext_0044BC60();
extern "C" void ext_004647C0();
extern "C" void ext_0046FA40();
extern "C" void ext_00504A70();
extern "C" int mem_0087A7D8;

// [0x0043BF00] sub_0043BF00 (238 bytes)
extern "C" void ext_0043B7D0();
extern "C" void ext_0043B810();
extern "C" void ext_0043BA20();
extern "C" void ext_0043BAF0();
extern "C" void ext_0043BF00();

// [0x00435A40] sub_00435A40 (240 bytes)
extern "C" void ext_00433B70();
extern "C" void ext_0044B730();
extern "C" void ext_0044B760();
extern "C" void ext_00465B30();
extern "C" void ext_00469410();
extern "C" void ext_004694E0();

// [0x0043AB70] sub_0043AB70 (244 bytes)
extern "C" void ext_00430F30();
extern "C" void ext_0043A910();
extern "C" void ext_0043AA10();
extern "C" void ext_0043AB10();
extern "C" void ext_0066AD10();
extern "C" void ext_006790C0();
extern "C" void ext_006798D0();
extern "C" int mem_00924FEC;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x0043A910] sub_0043A910 (245 bytes)
extern "C" void ext_004142E0();
extern "C" void ext_004276B0();
extern "C" void ext_00434C40();
extern "C" void ext_0043A840();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;

// [0x00435380] sub_00435380 (281 bytes)
extern "C" void ext_00433B70();
extern "C" void ext_0044B730();
extern "C" void ext_0044B760();
extern "C" void ext_00465B30();
extern "C" void ext_00469410();
extern "C" void ext_004694E0();

// [0x00434AF0] sub_00434AF0 (335 bytes)
extern "C" void ext_00401F10();
extern "C" void ext_00403040();
extern "C" void ext_00403560();
extern "C" void ext_00430F30();
extern "C" void ext_006A5C62();
extern "C" void ext_006A6DD2();
extern "C" void ext_006A6E9E();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;

extern "C" void __cdecl ext_0043D2E0();

// [0x00436FA0] sub_00436FA0 (602 bytes)
extern "C" void ext_0042F970();
extern "C" void ext_00456C20();
extern "C" void ext_006A6538();
extern "C" int mem_0092521C;
extern "C" int mem_009256FC;
extern "C" int mem_00925690;
extern "C" int mem_0093A08C;

// [0x0043E800] sub_0043E800 (627 bytes)
extern "C" void ext_0041B140();
extern "C" void ext_0041C8E0();
extern "C" void ext_0043D710();
extern "C" void ext_005DF840();
extern "C" void ext_00678DE0();
extern "C" void ext_006A5FF2();
extern "C" void ext_006A6310();
extern "C" int mem_00925134;

extern "C" void ext_00405FB0();
extern "C" void ext_0043D3B0();
extern "C" void ext_0043D580();
extern "C" void ext_0043D7C0();
extern "C" void ext_0043E360();
extern "C" void ext_0043E3A0();
extern "C" void ext_0043E7D0();
extern "C" void ext_004A59A0();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924494;
extern "C" int mem_009242F4;

// [0x00437B10] sub_00437B10 (682 bytes)
extern "C" void ext_004369D0();
extern "C" void ext_006A6544();
extern "C" int mem_00ACDB40;

// [0x004385D0] sub_004385D0 (736 bytes)
extern "C" int mem_009255D8;
extern "C" int mem_009255D4;
extern "C" int mem_009255C8;
extern "C" int mem_009255D0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF4;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FD0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF0;
extern "C" int mem_00924EAC;
extern "C" int mem_009255CC;
extern "C" void ext_00427EA0();
extern "C" void ext_00427FE0();
extern "C" void ext_0042F6F0();
extern "C" void ext_004385D0();
extern "C" void ext_00664560();
extern "C" void ext_006A64DE();
extern "C" void ext_006A6E8C();

// [0x0043EFA0] sub_0043EFA0 (755 bytes)
extern "C" void ext_0041B070();
extern "C" void ext_0041C820();
extern "C" void ext_0041C880();
extern "C" void ext_0043C670();
extern "C" void ext_0043C6D0();
extern "C" void ext_0043D780();
extern "C" void ext_0050ED40();
extern "C" void ext_006A5C6E();
extern "C" void ext_006A617E();
extern "C" int mem_00993830;
extern "C" int mem_00993D00;
extern "C" int mem_0092571C;
extern "C" int mem_009240DC;
extern "C" int mem_0093A0BC;
extern "C" int mem_0093A0B0;
extern "C" int mem_0093A0C0;
extern "C" int mem_0093A0B8;

// [0x00438F30] sub_00438F30 (794 bytes)
extern "C" void ext_00405FB0();
extern "C" void ext_0041D9E0();
extern "C" void ext_0041DD40();
extern "C" void ext_0041DE10();
extern "C" void ext_00436F60();
extern "C" void ext_0046FAD0();
extern "C" void ext_005558E0();
extern "C" void ext_0057CA90();
extern "C" void ext_0060E860();
extern "C" void ext_0062C100();
extern "C" void ext_006981A0();
extern "C" void ext_00698200();
extern "C" void __cdecl ext_006A5C5C(void* arg);
extern "C" void ext_006A6DD2();
extern "C" int mem_0087AA48;

// [0x00436130] sub_00436130 (913 bytes)
extern "C" void ext_0040BF20();
extern "C" void ext_0042F760();
extern "C" void ext_0042F860();
extern "C" void ext_004332B0();
extern "C" void ext_004332D0();
extern "C" void ext_00449C90();
extern "C" void ext_00449D00();
extern "C" void ext_00465B30();
extern "C" void ext_00465B40();
extern "C" void ext_00468180();
extern "C" void ext_00469040();
extern "C" void ext_0047A4A0();
extern "C" void ext_00584A10();
extern "C" void ext_00594000();
extern "C" void ext_00594710();
extern "C" void ext_0059B5A0();
extern "C" void ext_0059C770();
extern "C" void ext_005A1900();
extern "C" void ext_005A9F50();
extern "C" void ext_005A9FB0();
extern "C" void ext_005B11F0();
extern "C" void ext_00662120();
extern "C" void ext_006629B0();
extern "C" void ext_006782E0();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A5FA4();
extern "C" void ext_006A60D6();
extern "C" int mem_00925134;
extern "C" int mem_00924FF0;
extern "C" int mem_009242F8;
extern "C" int mem_00924FE0;
extern "C" int mem_00924300;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FDC;
extern "C" int mem_00A9F23C;
extern "C" int mem_00924FF4;

extern "C" void ext_00408BE0();
extern "C" void ext_00409320();
extern "C" void ext_00413DF0();
extern "C" void ext_0041D890();
extern "C" void ext_0041E070();
extern "C" void ext_00425DA0();
extern "C" void ext_00428130();
extern "C" void ext_0042E770();
extern "C" void ext_0042E860();
extern "C" void ext_0043AB70();
extern "C" void ext_0043CB90();
extern "C" void ext_00447290();
extern "C" void ext_0044D190();
extern "C" void ext_00454420();
extern "C" void ext_00455480();
extern "C" void ext_004555A0();
extern "C" void ext_0045FFC0();
extern "C" void ext_006658D0();
extern "C" void ext_006A65F2();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;
extern "C" int mem_00AD89B1;

// [0x00439250] sub_00439250 (2874 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_0040BF20();
extern "C" void ext_0040ECB0();
extern "C" void ext_00422E20();
extern "C" void ext_00423260();
extern "C" void ext_00430FC0();
extern "C" void ext_00447F20();
extern "C" void ext_004481F0();
extern "C" void ext_0044B7C0();
extern "C" void ext_00462E50();
extern "C" void ext_00462E80();
extern "C" void ext_004658C0();
extern "C" void ext_00465B40();
extern "C" void ext_00467670();
extern "C" void ext_0047A6C0();
extern "C" void ext_00594000();
extern "C" void ext_006A5E72();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A5F50();
extern "C" void ext_006A5F56();
extern "C" void ext_006A5F5C();
extern "C" void ext_006A5F62();
extern "C" void ext_006A5F68();
extern "C" void ext_006A5F92();
extern "C" void ext_006A5FA4();
extern "C" void ext_006A60D6();
extern "C" void ext_006A6454();
extern "C" int mem_00924FF0;
extern "C" int mem_009242F0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00A9ECE8;
extern "C" int mem_00924E48;
extern "C" int mem_00924FD0;
extern "C" int mem_0093A0A0;
extern "C" int mem_009242F4;
extern "C" int mem_00924300;
extern "C" int mem_009244D4;
extern "C" int mem_00924FE0;
extern "C" int mem_00924ED0;
extern "C" int mem_009255E4;
extern "C" int mem_0092568C;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;
extern "C" int mem_00924FCC;

// [0x0043D2E0] sub_0043D2E0 (112 bytes)
extern "C" void ext_006A6DD2();
extern "C" int mem_00924FE4;
extern "C" int mem_009251C4;
extern "C" int mem_00924FE0;

// [0x00439FD0] sub_00439FD0 (128 bytes)
extern "C" void ext_0041FF30();
extern "C" void ext_00420600();
extern "C" void ext_0042E7B0();
extern "C" void ext_004385D0();
extern "C" void ext_006A64DE();
extern "C" void ext_006A6DD2();
extern "C" int mem_00925698;
extern "C" int mem_009256F0;

// [0x0043C950] sub_0043C950 (33 bytes)
// If arg0 is non-null, calls its vtbl[9] (thiscall) with arg1..arg3 and returns the result.
extern "C" int __stdcall fn_0043C950(void* a0, int a1, int a2, int a3) {
    if (a0) {
        typedef int (__thiscall *VFn)(void*, int, int, int);
        return ((VFn)(*(void***)a0)[9])(a0, a1, a2, a3);
    }
}
extern "C" void __fastcall fn_00436C40(void* self) {
    ext_00436070();
    void* obj = ((void* (__cdecl*)())ext_00465B40)();
    typedef void (__fastcall *VFn)(void*);
    VFn f = (VFn)(*(void***)obj)[15];
    f(obj);
}

// [0x004339B0] sub_004339B0 (24 bytes)
extern "C" void __fastcall fn_004339B0(void* self, int edx_unused, int a1) {
    *(int*)((char*)self + 0x100) = a1;
    void* ecx_val = *(void**)((char*)self + 0x108);
    typedef void (__fastcall *CalleeFn)(void*);
    ((CalleeFn)ext_0045D270)(ecx_val);
}
extern "C" void* __fastcall fn_00430280(void* self) {
    void* obj = ((void* (*)())ext_00465B30)();
    void* vobj = ((void* (__fastcall *)(void*))ext_00468660)(obj);
    void* vtbl = *(void**)vobj;
    return ((void* (__fastcall *)(void*))(*(void**)((char*)vtbl + 0x1dc)))(vobj);
}
extern "C" void __fastcall fn_00430340(void* self) {
    void* r = ((void* (__fastcall *)(void*))ext_00465B30)(self);
    void* o = ((void* (__fastcall *)(void*))ext_00468660)(r);
    void* vtbl = *(void**)o;
    ((void (__fastcall *)(void*))(*(void**)((char*)vtbl + 0x1bc)))(o);
}

extern "C" void __fastcall fn_00434A90(void* self) {
    void* esi = *(void**)self;
    if (esi) {
        ext_00493D90(esi);
        ext_006A5C5C(esi);
    }
}

extern "C" void __fastcall fn_00434A70(void* self) {
    void* esi = *(void**)self;
    if (esi) {
        ext_0041DE30(esi);
        ext_006A5C5C(esi);
    }
}

extern "C" void __fastcall fn_00434EB0(void* self) {
    typedef void* (__stdcall *FnA)(int);
    typedef void (__fastcall *FnB)(void*);
    typedef void (__thiscall *FnC)(void*, int);
    void* r = reinterpret_cast<FnA>(ext_00465B30)(10);
    reinterpret_cast<FnB>(ext_00469410)(r);
    reinterpret_cast<FnC>(ext_00433B70)(self, 10);
}
extern "C" void __fastcall fn_00430DC0(void* self) {
    void* r = ((void* (__fastcall*)(void*))ext_00465B30)(self);
    unsigned char ok = ((unsigned char (__fastcall*)(void*))ext_00469C70)(r);
    if (!ok) {
        ext_006A5E60(0x92f8b8, 0x30, 0);
    }
}

extern "C" void __fastcall fn_00437330(void* self) {
    void* obj = ((Callee_00465B30)ext_00465B30)(self);
    void* inner = *(void**)((char*)obj + 0x14);
    unsigned char r = ((Callee_0046F890)ext_0046F890)(inner);
    if (r) {
        ((Callee_00436BE0)ext_00436BE0)(self);
    } else {
        ((Callee_00436C60)ext_00436C60)(self);
    }
}
extern "C" void __fastcall fn_004349D0(void* self) {
    Ep_Vtbl1Obj_004349D0* obj = *(Ep_Vtbl1Obj_004349D0**)((unsigned char*)self + 0x124);
    if (obj) {
        obj->vf1(1);
    }
    *(void**)((unsigned char*)self + 0x124) = 0;
}
extern "C" void __fastcall fn_0043CDA0(void* self, int edx_unused, unsigned char flag) {
    unsigned char* p = (unsigned char*)self;
    if (p[0x164] != flag) {
        p[0x164] = flag;
        typedef int (__stdcall *pfn_InvalidateRect)(void*, const void*, int);
        pfn_InvalidateRect f = (pfn_InvalidateRect)mem_00925688;
        f(*(void**)(p + 0x20), 0, 1);
    }
}

extern "C" void __fastcall fn_004308A0(void* self, int edx_unused, void* a1) {
    void** esi = (void**)a1;
    void** edi = (void**)*esi;
    typedef void* (__stdcall *Fn465B30)(int);
    typedef unsigned char (__thiscall *Fn4694E0)(void*);
    typedef void (__thiscall *FnVirt)(void*, int);
    void* eax = ((Fn465B30)ext_00465B30)(10);
    unsigned char al = ((Fn4694E0)ext_004694E0)(eax);
    ((FnVirt)edi[1])(esi, (int)al);
}

extern "C" void __fastcall fn_00430930(void* self, int edx_unused, void* a1) {
    void* vtbl = *(void**)a1;
    void* eax = ((void* (__stdcall*)(int))ext_00465B30)(0);
    unsigned char al = ((unsigned char (__thiscall*)(void*))ext_004694E0)(eax);
    ((void (__thiscall*)(void*, int))((void**)vtbl)[1])(a1, (int)al);
}
extern "C" void __fastcall fn_00430A00(void* self, int edx_unused, void* a1) {
    typedef void* (__stdcall *F7)(int);
    typedef unsigned char (__thiscall *F8)(void*);
    typedef void (__thiscall *VF)(void*, int);
    void** vt = *(void***)a1;
    void* o = ((F7)&ext_00465B30)(7);
    unsigned char r = ((F8)&ext_004694E0)(o);
    ((VF)vt[1])(a1, (int)r);
}

// [0x00430B40] sub_00430B40 (40 bytes)
extern "C" void __fastcall fn_00430B40(void* self, int edx_unused, void* p) {
    typedef void* (__cdecl *GetFn)();
    typedef unsigned char (__thiscall *BoolFn)(void*);
    typedef void (__thiscall *ArgFn)(void*, unsigned int);

    void* obj = ((GetFn)ext_00465B40)();
    void** vt_obj = *(void***)obj;
    void** vt_p = *(void***)p;
    unsigned char r = ((BoolFn)vt_obj[0x1a8 / 4])(obj);
    ((ArgFn)vt_p[0])(p, (unsigned int)r);
}

// [0x00430B70] sub_00430B70 (40 bytes)
extern "C" void __fastcall fn_00430B70(void* self, int edx_unused, void* p) {
    typedef void* (__cdecl *GetFn)();
    typedef unsigned char (__thiscall *BoolFn)(void*);
    typedef void (__thiscall *ArgFn)(void*, unsigned int);

    void* obj = ((GetFn)ext_00465B40)();
    void** vt_obj = *(void***)obj;
    void** vt_p = *(void***)p;
    unsigned char r = ((BoolFn)vt_obj[0x1b0 / 4])(obj);
    ((ArgFn)vt_p[0])(p, (unsigned int)r);
}

// [0x00430BA0] sub_00430BA0 (40 bytes)
extern "C" void __fastcall fn_00430BA0(void* self, int edx_unused, void* p) {
    typedef void* (__cdecl *GetFn)();
    typedef unsigned char (__thiscall *BoolFn)(void*);
    typedef void (__thiscall *ArgFn)(void*, unsigned int);

    void* obj = ((GetFn)ext_00465B40)();
    void** vt_obj = *(void***)obj;
    void** vt_p = *(void***)p;
    unsigned char r = ((BoolFn)vt_obj[0x118 / 4])(obj);
    ((ArgFn)vt_p[0])(p, (unsigned int)r);
}
extern "C" void __fastcall fn_0043D1A0(void* self, int edx_unused, int a1, int a2, int a3) {
    typedef unsigned char (__thiscall *Pred3)(void*, int, int, int);
    typedef void (__thiscall *Thunk0)(void*);
    unsigned char r = ((Pred3)ext_0041C570)((char*)self + 0x64, a1, a2, a3);
    if (!r) {
        ((Thunk0)ext_006A5EA8)(self);
    }
}

// [0x00436F30] sub_00436F30 (42 bytes)
extern "C" void __fastcall fn_00436F30(void* self) {
    void** p = (void**)self;
    if (p[1]) {
        ext_006A5C5C(p[1]);
    }
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}
extern "C" void __fastcall fn_00430D50(void* self) {
    void* obj = ((void* (__cdecl*)())ext_00465B40)();
    void** vt = *(void***)obj;
    typedef int (__thiscall *Fn1)(void*);
    int r = ((Fn1)vt[0x9c / 4])(obj);
    void* obj2 = ((void* (__cdecl*)())ext_00465B40)();
    void** vt2 = *(void***)obj2;
    typedef void (__thiscall *Fn2)(void*, int, int, int, int);
    ((Fn2)vt2[0xe0 / 4])(obj2, 9, r, r + 0xf, 0);
}

extern "C" void __fastcall fn_00434000(void* self) {
    typedef void* (__fastcall *GetFn)(void*);
    typedef void (__fastcall *VFn)(void*);
    typedef void (__stdcall *InvalidateRectFn)(void*, int, int);

    void* a = ((GetFn)ext_00465B30)(self);
    void* b = ((GetFn)ext_00468660)(a);
    void** vt = *(void***)b;
    ((VFn)vt[0x184 / 4])(b);
    char* s = *(char**)((char*)self + 0x108);
    void* hwnd = *(void**)(s + 0x20);
    ((InvalidateRectFn)mem_00925688)(hwnd, 0, 1);
}

extern "C" int __fastcall fn_0043D290(void* self, int edx_unused, int a1, int a2, int a3, int a4) {
    typedef char (__fastcall *Callee4)(void*, int, int, int, int, int);
    typedef void (__fastcall *Callee0)(void*);
    char r = reinterpret_cast<Callee4>(ext_0041C660)(static_cast<char*>(self) + 0x64, a2, a1, a2, a3, a4);
    if (!r) {
        reinterpret_cast<Callee0>(ext_006A5EA8)(self);
    }
    return 0;
}

// [0x004369D0] sub_004369D0 (72 bytes)
extern "C" void __fastcall fn_004369D0(void* self) {
    unsigned int* s = (unsigned int*)self;
    unsigned int head = s[1];
    unsigned int eax = ((unsigned int*)head)[0];
    ((unsigned int*)head)[0] = head;
    ((unsigned int*)s[1])[1] = s[1];
    s[2] = 0;
    if (eax != s[1]) {
        unsigned int edi;
        do {
            edi = ((unsigned int*)eax)[0];
            ext_006A5C5C((void*)eax);
            eax = edi;
        } while (edi != s[1]);
    }
    ext_006A5C5C((void*)s[1]);
    s[1] = 0;
}

// [0x0043C670] sub_0043C670 (94 bytes)
extern "C" void __fastcall fn_0043C670(void* self) {
    unsigned char* p = (unsigned char*)self;
    *(unsigned char*)(p + 0x165) = 1;
    *(int*)(p + 0x168) = 0x1f4;
    *(int*)(p + 0x16c) = 0x1388;
    *(int*)(p + 0x170) = 0xe1;
    *(int*)(p + 0x174) = 2;
    *(unsigned char*)(p + 0x178) = 1;
    *(int*)(p + 0x17c) = 1;
    *(int*)(p + 0x180) = 0;
    *(int*)(p + 0x188) = 1;
    *(int*)(p + 0x184) = 8;
    *(unsigned char*)(p + 0x166) = 0;
}
extern "C" void __fastcall fn_00436CC0(void* self) {
    typedef void* (__cdecl *GetFn)();
    typedef void (__thiscall *Fn0)(void*);
    typedef void (__thiscall *Fn1)(void*, int);

    ext_00436070();
    void* a = ((GetFn)ext_00465B40)();
    ((Fn0)(*(void***)a)[0x8c / 4])(a);
    void* b = ((GetFn)ext_00465B40)();
    ((Fn0)(*(void***)b)[0x64 / 4])(b);
    void* c = ((GetFn)ext_00465B40)();
    ((Fn1)(*(void***)c)[0x98 / 4])(c, 5);
}
extern "C" void __fastcall fn_00436D00(void* self) {
    typedef void* (__cdecl *GetFn)();
    typedef void (__thiscall *Fn0)(void*);
    typedef void (__thiscall *Fn1)(void*, int);

    ext_00436070();
    void* a = ((GetFn)ext_00465B40)();
    ((Fn0)(*(void***)a)[0x8c / 4])(a);
    void* b = ((GetFn)ext_00465B40)();
    ((Fn0)(*(void***)b)[0x68 / 4])(b);
    void* c = ((GetFn)ext_00465B40)();
    ((Fn1)(*(void***)c)[0x98 / 4])(c, 5);
}

extern "C" void __cdecl fn_0043B7D0(unsigned int* first, unsigned int* last, int comp) {
    int len = last - first;
    for (int hole = len / 2; hole > 0; ) {
        --hole;
        fn_0043B650(first, hole, len, first[hole], (void*)comp);
    }
}

extern "C" void __fastcall fn_004332F0(void* self, int edx_unused, void* a1) {
    typedef void* (__fastcall *FnA)(void* self, int edx_unused, void* a1);
    typedef void (__cdecl *FnB)(void* dst, void* src);
    void* r = ((FnA)ext_0063EFE0)(a1, edx_unused, (void*)mem_00A9FA74);
    ((FnB)ext_004275E0)((char*)self + 0x04, r);
}

extern "C" void __fastcall fn_00436760(void* self) {
    if (!*(void**)((char*)self + 0x144))
        return;

    typedef void (*Fn_436070)();
    typedef void* (*Fn_465B40)();
    typedef void* (*Fn_465B30)();
    typedef void (__thiscall *Fn_Vtable)(void*);
    typedef void (__thiscall *Fn_401050)(void*, int, int, int, int);
    typedef void (__thiscall *Fn_401690)(void*);
    typedef void (__thiscall *Fn_ShowWindow)(void*, int);
    typedef void* (__stdcall *Fn_SetActiveWindow)(void*);
    typedef void* (__stdcall *Fn_6A5E00)(void*);
    typedef void (__thiscall *Fn_401730)(void*);

    ((Fn_436070)ext_00436070)();
    void* obj = ((Fn_465B40)ext_00465B40)();
    void** vt = *(void***)obj;
    ((Fn_Vtable)vt[0xd4 / 4])(obj);

    int edi = *(int*)((char*)self + 0x120);
    int ebx = *(int*)((char*)self + 0x114);
    int ebp = *(int*)((char*)self + 0x108);

    void* a = ((Fn_465B30)ext_00465B30)();
    char* ecx_val = *(char**)((char*)a + 0x14);
    int edx_val = *(int*)(ecx_val + 0x30);

    ((Fn_401050)ext_00401050)(*(void**)((char*)self + 0x144), edx_val, ebp, ebx, edi);
    ((Fn_401690)ext_00401690)(*(void**)((char*)self + 0x144));
    ((Fn_ShowWindow)ext_006A5E72)(*(void**)((char*)self + 0x144), 5);

    void* t = *(void**)((char*)self + 0x144);
    void* hwnd = *(void**)((char*)t + 0x20);
    void* oldHwnd = ((Fn_SetActiveWindow)mem_009256F8)(hwnd);
    ((Fn_6A5E00)ext_006A5E00)(oldHwnd);
    ((Fn_401730)ext_00401730)(*(void**)((char*)self + 0x144));
}

extern "C" void __fastcall fn_0043E0F0(void* self, int edx_unused, Interface_0043E0F0* a1, int a2, int a3, int a4) {
    if (a1) {
        a1->vfn10(a2, a3, a4);
    }
    typedef int (__stdcall *PFN_InvalidateRect)(void*, void*, int);
    typedef int (__stdcall *PFN_UpdateWindow)(void*);
    typedef void (__thiscall *PFN_Sub43DC90)(void*, int);

    void* hwnd = *(void**)((char*)self + 0x20);
    (*(PFN_InvalidateRect*)&mem_00925688)(hwnd, 0, 1);
    void* hwnd2 = *(void**)((char*)self + 0x20);
    (*(PFN_UpdateWindow*)&mem_0092568C)(hwnd2);
    ((PFN_Sub43DC90)&ext_0043DC90)(self, -1);
}

extern "C" void __fastcall fn_00431430(void* self) {
    typedef void* (*FnGet)();
    typedef void (__thiscall *FnMethod)(void*);
    typedef void (__thiscall *FnMethodInt)(void*, int);

    ((FnMethod)ext_00469500)(((FnGet)ext_00465B30)());
    void* child = *(void**)((char*)self + 0x114);
    if (child) {
        ((FnMethod)ext_004444B0)(child);
    }
    ((FnMethodInt)ext_00430310)(self, 10);
}
extern "C" void __fastcall fn_0043A8F0(void* self) {
    void* obj = ((void* (__cdecl*)())ext_00465B40)();
    int val = (*(int (__thiscall***)(void*, int))obj)[0x9c / 4](obj, 1);
    ((void (__thiscall*)(void*, int))ext_0043A580)(self, val);
}

// [0x0043F490] sub_0043F490 (42 bytes)
extern "C" char __stdcall fn_0043F490(char* ptr) {
    if (!ptr)
        return 0;
    if (ptr[0x88]) {
        typedef char (__stdcall *fn_t)(char*);
        return ((fn_t)ext_0043D9B0)(ptr);
    }
    typedef char (__stdcall *fn2_t)(char*, int);
    return ((fn2_t)ext_0043F3A0)(ptr, 0);
}
extern "C" bool __fastcall fn_0043F460(void* self, int edx_unused, void* a1) {
    if (!a1) {
        return false;
    }
    *(void**)((char*)self + 0xa0) = a1;
    ((void (__cdecl*)())ext_0043DA60)();
    union {
        void (*p)();
        bool (__thiscall Dummy43F460::*m)(void*, int);
    } u;
    u.p = ext_0043F3A0;
    return (((Dummy43F460*)self)->*u.m)(a1, 0);
}
extern "C" void __fastcall fn_00434FF0(void* self) {
    void* obj = ((void* (__cdecl*)())ext_00465B40)();
    void** vt = *(void***)obj;
    ((void (__thiscall*)(void*, int))vt[0x1f4 / 4])(obj, 1);
    void* p1 = ((void* (__stdcall*)(int))ext_00465B30)(2);
    if (!((bool (__thiscall*)(void*))ext_004694E0)(p1)) {
        void* p2 = ((void* (__stdcall*)(int))ext_00465B30)(2);
        ((void (__thiscall*)(void*))ext_00469410)(p2);
        ((void (__thiscall*)(void*, int))ext_00433B70)(self, 2);
    }
}

// [0x00435040] sub_00435040 (65 bytes)
extern "C" void __fastcall fn_00435040(void* self) {
    void* obj = ((void* (__cdecl*)())ext_00465B40)();
    void** vt = *(void***)obj;
    ((void (__thiscall*)(void*, int))vt[0x1f8 / 4])(obj, 1);
    void* p1 = ((void* (__stdcall*)(int))ext_00465B30)(2);
    if (!((bool (__thiscall*)(void*))ext_004694E0)(p1)) {
        void* p2 = ((void* (__stdcall*)(int))ext_00465B30)(2);
        ((void (__thiscall*)(void*))ext_00469410)(p2);
        ((void (__thiscall*)(void*, int))ext_00433B70)(self, 2);
    }
}

// [0x00435090] sub_00435090 (65 bytes)
extern "C" void __fastcall fn_00435090(void* self) {
    void* obj = ((void* (__cdecl*)())ext_00465B40)();
    void** vt = *(void***)obj;
    ((void (__thiscall*)(void*, int))vt[0x1fc / 4])(obj, 1);
    void* p1 = ((void* (__stdcall*)(int))ext_00465B30)(2);
    if (!((bool (__thiscall*)(void*))ext_004694E0)(p1)) {
        void* p2 = ((void* (__stdcall*)(int))ext_00465B30)(2);
        ((void (__thiscall*)(void*))ext_00469410)(p2);
        ((void (__thiscall*)(void*, int))ext_00433B70)(self, 2);
    }
}
extern "C" void __fastcall fn_004350E0(void* self) {
    void* obj = ((void* (__cdecl*)())ext_00465B40)();
    void** vt = *(void***)obj;
    ((void (__thiscall*)(void*, int))vt[0x200 / 4])(obj, 1);
    void* p1 = ((void* (__stdcall*)(int))ext_00465B30)(2);
    if (!((bool (__thiscall*)(void*))ext_004694E0)(p1)) {
        void* p2 = ((void* (__stdcall*)(int))ext_00465B30)(2);
        ((void (__thiscall*)(void*))ext_00469410)(p2);
        ((void (__thiscall*)(void*, int))ext_00433B70)(self, 2);
    }
}

// [0x00435920] sub_00435920 (281 bytes)
extern "C" void __fastcall fn_00435920(void* self) {
    if (*(void**)((char*)self + 0x100) && ((bool (__thiscall*)(void*))ext_0044B760)(*(void**)((char*)self + 0x100))) {
        ((void (__thiscall*)(void*))ext_0044B730)(*(void**)((char*)self + 0x100));
    }
    if (((bool (__thiscall*)(void*))ext_004694E0)(((void* (__stdcall*)(int))ext_00465B30)(0))) {
        ((void (__thiscall*)(void*))ext_00469410)(((void* (__stdcall*)(int))ext_00465B30)(0));
        ((void (__thiscall*)(void*, int))ext_00433B70)(self, 0);
    }
    if (((bool (__thiscall*)(void*))ext_004694E0)(((void* (__stdcall*)(int))ext_00465B30)(1))) {
        ((void (__thiscall*)(void*))ext_00469410)(((void* (__stdcall*)(int))ext_00465B30)(1));
        ((void (__thiscall*)(void*, int))ext_00433B70)(self, 1);
    }
    if (((bool (__thiscall*)(void*))ext_004694E0)(((void* (__stdcall*)(int))ext_00465B30)(5))) {
        ((void (__thiscall*)(void*))ext_00469410)(((void* (__stdcall*)(int))ext_00465B30)(5));
        ((void (__thiscall*)(void*, int))ext_00433B70)(self, 5);
    }
    if (((bool (__thiscall*)(void*))ext_004694E0)(((void* (__stdcall*)(int))ext_00465B30)(2))) {
        ((void (__thiscall*)(void*))ext_00469410)(((void* (__stdcall*)(int))ext_00465B30)(2));
        ((void (__thiscall*)(void*, int))ext_00433B70)(self, 2);
    }
    if (!((bool (__thiscall*)(void*))ext_004694E0)(((void* (__stdcall*)(int))ext_00465B30)(4))) {
        ((void (__thiscall*)(void*))ext_00469410)(((void* (__stdcall*)(int))ext_00465B30)(4));
        ((void (__thiscall*)(void*, int))ext_00433B70)(self, 4);
    }
    if (!((bool (__thiscall*)(void*))ext_004694E0)(((void* (__stdcall*)(int))ext_00465B30)(12))) {
        ((void (__thiscall*)(void*))ext_00469410)(((void* (__stdcall*)(int))ext_00465B30)(12));
        ((void (__thiscall*)(void*, int))ext_00433B70)(self, 12);
    }
}
