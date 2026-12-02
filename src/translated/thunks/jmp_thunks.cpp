// Translated C++20 unit: src/translated/thunks/jmp_thunks.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

extern "C" uintptr_t mem_009242F4;
extern "C" void* mem_009256E0;
extern "C" uintptr_t mem_00924FF4;
extern "C" void (*mem_00925414)(void); // ":tb"
extern "C" uintptr_t mem_009253C8; // ".sb"
extern "C" uintptr_t mem_009254B4; // "|vb"
extern "C" uintptr_t mem_009253D4; // "Nsb"
extern "C" void (*mem_00925404)(void);
extern "C" uintptr_t mem_00924120; // "$xb"
extern "C" uintptr_t mem_00924124; // "6xb"
extern "C" uintptr_t mem_00924128; // "Fxb"
extern "C" uintptr_t mem_0092412C; // "Vxb"
extern "C" uintptr_t mem_00924130; // "jxb"
extern "C" uintptr_t mem_0092410C; // "~xb"
extern "C" uintptr_t mem_00924134;
extern "C" uintptr_t mem_00924138;
extern "C" uintptr_t mem_0092413C;
extern "C" uintptr_t mem_00924140;
extern "C" uintptr_t mem_00924144;
extern "C" uintptr_t mem_0092411C;
extern "C" uintptr_t mem_00924118;
extern "C" uintptr_t mem_00924114;
extern "C" uintptr_t mem_00924110;
extern "C" uintptr_t mem_009252CC;
extern "C" uintptr_t mem_00924244;
extern "C" uintptr_t mem_00924014; // "`yb"
extern "C" uintptr_t mem_00924018; // "nyb"
extern "C" uintptr_t mem_00924010;
extern "C" uintptr_t mem_0092401C;
extern "C" uintptr_t mem_00924020;
extern "C" uintptr_t mem_00924024;
extern "C" uintptr_t mem_009253AC;
extern "C" uintptr_t mem_009253B4;
extern "C" uintptr_t mem_009253B0;
extern "C" uintptr_t mem_00924028;
extern "C" uintptr_t mem_0092402C;
extern "C" uintptr_t mem_00924030;
extern "C" uintptr_t mem_00924034; // "8zb"
extern "C" uintptr_t mem_00924038; // "Jzb"
extern "C" uintptr_t mem_0092403C; // "bzb"
extern "C" uintptr_t mem_00924040; // "xzb"
extern "C" uintptr_t mem_00924044;
extern "C" uintptr_t mem_00924048;
extern "C" uintptr_t mem_0092404C;
extern "C" uintptr_t mem_00924050;
extern "C" uintptr_t mem_00924054;
extern "C" uintptr_t mem_00924058;
extern "C" uintptr_t mem_00924E24;
extern "C" uintptr_t mem_00924E20;
extern "C" uintptr_t mem_00924E1C; // "@\t"
extern "C" uintptr_t mem_00924E18;
extern "C" uintptr_t mem_00924E14;
extern "C" uintptr_t mem_00924E10;
extern "C" uintptr_t mem_00924E0C;
extern "C" uintptr_t mem_00924E08;
extern "C" uintptr_t mem_00924E04; // "T\n"
extern "C" uintptr_t mem_00924E00;
extern "C" uintptr_t mem_00924DFC;
extern "C" uintptr_t mem_00924DF8;
extern "C" uintptr_t mem_00924DF4;
extern "C" uintptr_t mem_00924DF0;
extern "C" uintptr_t mem_00924DEC; // "V\n"
extern "C" uintptr_t mem_00924DE8;
extern "C" uintptr_t mem_00924DE4;
extern "C" uintptr_t mem_00924DE0;
extern "C" uintptr_t mem_00924DDC;
extern "C" uintptr_t mem_00924DD8;
extern "C" uintptr_t mem_00924DD4;
extern "C" uintptr_t mem_00924DD0;
extern "C" uintptr_t mem_00924DCC;
extern "C" uintptr_t mem_00924DC8;
extern "C" uintptr_t mem_00924DC4;
extern "C" uintptr_t mem_00924DC0;
extern "C" uintptr_t mem_00924DBC;
extern "C" uintptr_t mem_00924DB8;
extern "C" uintptr_t mem_00924DB4;
extern "C" uintptr_t mem_00924DB0;
extern "C" uintptr_t mem_00924DAC;
extern "C" uintptr_t mem_00924DA8;
extern "C" uintptr_t mem_00924DA4;
extern "C" uintptr_t mem_00924DA0;
extern "C" uintptr_t mem_00924D9C;
extern "C" uintptr_t mem_00924D98;
extern "C" uintptr_t mem_00924D94;
extern "C" uintptr_t mem_00924D90; // "e\t"
extern "C" uintptr_t mem_00924D8C; // "S\t"
extern "C" uintptr_t mem_00924D88; // "Q\t"
extern "C" uintptr_t mem_00924D84; // "h\t"
extern "C" uintptr_t mem_00924D80; // "m\t"
extern "C" uintptr_t mem_00924D7C; // "Z\t"
extern "C" uintptr_t mem_00924D78; // "j\t"
extern "C" uintptr_t mem_00924D74;
extern "C" uintptr_t mem_00924D70;
extern "C" uintptr_t mem_00924D6C;
extern "C" uintptr_t mem_00924D68;
extern "C" uintptr_t mem_00924D64;
extern "C" uintptr_t mem_00924D60;
extern "C" uintptr_t mem_00924D5C;
extern "C" uintptr_t mem_00924D58;
extern "C" uintptr_t mem_00924D54;
extern "C" uintptr_t mem_00924D50; // "K\r"
extern "C" uintptr_t mem_00924D4C;
extern "C" uintptr_t mem_00924D48;
extern "C" uintptr_t mem_00924D44;
extern "C" uintptr_t mem_00924D40;
extern "C" uintptr_t mem_00924D3C;
extern "C" uintptr_t mem_00924D38;
extern "C" uintptr_t mem_00924D34;
extern "C" uintptr_t mem_00924D30;
extern "C" uintptr_t mem_00924D2C;
extern "C" uintptr_t mem_00924D28;
extern "C" uintptr_t mem_00924D24;
extern "C" uintptr_t mem_00924D20;
extern "C" uintptr_t mem_00924D1C;
extern "C" uintptr_t mem_00924D18;
extern "C" uintptr_t mem_00924D14;
extern "C" uintptr_t mem_00924D10;
extern "C" uintptr_t mem_00924D0C; // "D\t"
extern "C" uintptr_t mem_00924D08;
extern "C" uintptr_t mem_00924D04;
extern "C" uintptr_t mem_00924D00;
extern "C" uintptr_t mem_00924CFC;
extern "C" uintptr_t mem_00924CF8;
extern "C" uintptr_t mem_00924CF4;
extern "C" uintptr_t mem_00924C58;
extern "C" uintptr_t mem_00924C54;
extern "C" uintptr_t mem_00924C50;
extern "C" uintptr_t mem_00924C4C;
extern "C" uintptr_t mem_00924C48;
extern "C" uintptr_t mem_00924C44;
extern "C" uintptr_t mem_00924C40;
extern "C" uintptr_t mem_00924C3C;
extern "C" uintptr_t mem_00924C38;
extern "C" uintptr_t mem_00924C34;
extern "C" uintptr_t mem_00924C30; // "|\t"
extern "C" uintptr_t mem_00924C2C;
extern "C" uintptr_t mem_00924C00;
extern "C" uintptr_t mem_009246C8;
extern "C" uintptr_t mem_009242EC;
extern "C" uintptr_t mem_00924304;
extern "C" uintptr_t mem_00924308;
extern "C" uintptr_t mem_0092430C;
extern "C" uintptr_t mem_00924310;
extern "C" uintptr_t mem_00924314;
extern "C" uintptr_t mem_00924318;
extern "C" uintptr_t mem_00924320;
extern "C" uintptr_t mem_00924324;
extern "C" uintptr_t mem_00924328;
extern "C" uintptr_t mem_0092432C;
extern "C" uintptr_t mem_00924330; // "^\n"
extern "C" uintptr_t mem_00924334;
extern "C" uintptr_t mem_00924338;
extern "C" uintptr_t mem_0092433C;
extern "C" uintptr_t mem_00924340; // "q\r"
extern "C" uintptr_t mem_00924344;
extern "C" uintptr_t mem_00924348;
extern "C" uintptr_t mem_0092434C;
extern "C" uintptr_t mem_00924350;
extern "C" uintptr_t mem_00924354;
extern "C" uintptr_t mem_00924358;
extern "C" uintptr_t mem_0092435C;
extern "C" uintptr_t mem_00924360;
extern "C" uintptr_t mem_00924364;
extern "C" uintptr_t mem_00924368;
extern "C" uintptr_t mem_0092436C;
extern "C" uintptr_t mem_00924370;
extern "C" uintptr_t mem_00924374;
extern "C" uintptr_t mem_00924378;
extern "C" uintptr_t mem_0092437C;
extern "C" uintptr_t mem_00924380;
extern "C" uintptr_t mem_00924384;
extern "C" uintptr_t mem_00924388;
extern "C" uintptr_t mem_0092438C;
extern "C" uintptr_t mem_00924390;
extern "C" uintptr_t mem_00924394;
extern "C" uintptr_t mem_00924398;
extern "C" uintptr_t mem_0092439C;
extern "C" uintptr_t mem_009243A0;
extern "C" uintptr_t mem_009243A4;
extern "C" uintptr_t mem_009243A8;
extern "C" uintptr_t mem_009243AC;
extern "C" uintptr_t mem_009243B0;
extern "C" uintptr_t mem_009243B4;
extern "C" uintptr_t mem_009243B8;
extern "C" uintptr_t mem_009243BC;
extern "C" uintptr_t mem_009243C0;
extern "C" uintptr_t mem_009243C4;
extern "C" uintptr_t mem_009243C8;
extern "C" uintptr_t mem_009243CC;
extern "C" uintptr_t mem_009243D0;
extern "C" uintptr_t mem_009243D4;
extern "C" uintptr_t mem_009243D8;
extern "C" uintptr_t mem_009243DC;
extern "C" uintptr_t mem_009243E0;
extern "C" uintptr_t mem_009243E4;
extern "C" uintptr_t mem_009243E8; // "r\r"
extern "C" uintptr_t mem_009243EC;
extern "C" uintptr_t mem_009243F0;
extern "C" uintptr_t mem_009243F4;
extern "C" uintptr_t mem_009243F8;
extern "C" uintptr_t mem_009243FC;
extern "C" uintptr_t mem_00924400;
extern "C" uintptr_t mem_00924404;
extern "C" uintptr_t mem_00924408; // "?\t"
extern "C" uintptr_t mem_0092440C;
extern "C" uintptr_t mem_00924414;
extern "C" uintptr_t mem_00924418;
extern "C" uintptr_t mem_0092441C;
extern "C" uintptr_t mem_00924420;
extern "C" uintptr_t mem_00924424;
extern "C" uintptr_t mem_00924428;
extern "C" uintptr_t mem_0092442C;
extern "C" uintptr_t mem_00924430;
extern "C" uintptr_t mem_00924434;
extern "C" uintptr_t mem_00924438;
extern "C" uintptr_t mem_0092443C;
extern "C" uintptr_t mem_00924440;
extern "C" uintptr_t mem_00924444;
extern "C" uintptr_t mem_00924448;
extern "C" uintptr_t mem_0092444C;
extern "C" uintptr_t mem_00924450;
extern "C" uintptr_t mem_00924454;
extern "C" uintptr_t mem_00924458;
extern "C" uintptr_t mem_0092445C;
extern "C" uintptr_t mem_00924460;
extern "C" uintptr_t mem_00924464;
extern "C" uintptr_t mem_00924468;
extern "C" uintptr_t mem_0092446C;
extern "C" uintptr_t mem_00924470;
extern "C" uintptr_t mem_00924474;
extern "C" uintptr_t mem_00924478;
extern "C" uintptr_t mem_0092447C;
extern "C" uintptr_t mem_00924480;
extern "C" uintptr_t mem_00924484;
extern "C" uintptr_t mem_00924488;
extern "C" uintptr_t mem_0092448C;
extern "C" uintptr_t mem_00924490;
extern "C" uintptr_t mem_00924498;
extern "C" uintptr_t mem_009244A0;
extern "C" uintptr_t mem_009244A4;
extern "C" uintptr_t mem_009244A8;
extern "C" uintptr_t mem_009244AC; // "N\r"
extern "C" uintptr_t mem_009244B0;
extern "C" uintptr_t mem_009244B4;
extern "C" uintptr_t mem_009244B8;
extern "C" uintptr_t mem_009244BC;
extern "C" uintptr_t mem_009244C0;
extern "C" uintptr_t mem_009244C4;
extern "C" uintptr_t mem_009244C8;
extern "C" uintptr_t mem_009244CC;
extern "C" uintptr_t mem_009244D0;
extern "C" uintptr_t mem_009244D8;
extern "C" uintptr_t mem_009244DC;
extern "C" uintptr_t mem_009244E0;
extern "C" uintptr_t mem_009244E4;
extern "C" uintptr_t mem_009244F4; // "_\r"
extern "C" uintptr_t mem_009244F8;
extern "C" uintptr_t mem_009244FC;
extern "C" uintptr_t mem_00924500;
extern "C" uintptr_t mem_00924504;
extern "C" uintptr_t mem_00924508;
extern "C" uintptr_t mem_0092450C;
extern "C" uintptr_t mem_00924510;
extern "C" uintptr_t mem_00924514;
extern "C" uintptr_t mem_0092451C;
extern "C" uintptr_t mem_00924520;
extern "C" uintptr_t mem_00924524;
extern "C" uintptr_t mem_00924528;
extern "C" uintptr_t mem_0092452C;
extern "C" uintptr_t mem_00924530;
extern "C" uintptr_t mem_00924534;
extern "C" uintptr_t mem_00924538;
extern "C" uintptr_t mem_0092453C;
extern "C" uintptr_t mem_00924540;
extern "C" uintptr_t mem_00924544;
extern "C" uintptr_t mem_00924548;
extern "C" uintptr_t mem_0092454C;
extern "C" uintptr_t mem_00924550; // "~\r"
extern "C" uintptr_t mem_0092455C;
extern "C" uintptr_t mem_00924560;
extern "C" uintptr_t mem_00924564;
extern "C" uintptr_t mem_00924568;
extern "C" uintptr_t mem_0092456C;
extern "C" uintptr_t mem_00924570;
extern "C" uintptr_t mem_00924574;
extern "C" uintptr_t mem_00924578;
extern "C" uintptr_t mem_0092457C;
extern "C" uintptr_t mem_00924580;
extern "C" uintptr_t mem_00924584;
extern "C" uintptr_t mem_00924588;
extern "C" uintptr_t mem_0092458C;
extern "C" uintptr_t mem_00924590;
extern "C" uintptr_t mem_00924594;
extern "C" uintptr_t mem_00924598;
extern "C" uintptr_t mem_0092459C;
extern "C" uintptr_t mem_009245A0;
extern "C" uintptr_t mem_009245A4;
extern "C" uintptr_t mem_009245AC;
extern "C" uintptr_t mem_009245B0; // "p\r"
extern "C" uintptr_t mem_009245B4;
extern "C" uintptr_t mem_009245B8;
extern "C" uintptr_t mem_009245BC;
extern "C" uintptr_t mem_009245C0;
extern "C" uintptr_t mem_009245C4;
extern "C" uintptr_t mem_009245C8;
extern "C" uintptr_t mem_009245CC;
extern "C" uintptr_t mem_009245D0;
extern "C" uintptr_t mem_009245D4;
extern "C" uintptr_t mem_009245D8;
extern "C" uintptr_t mem_009245DC;
extern "C" uintptr_t mem_009245E0;
extern "C" uintptr_t mem_009245E4;
extern "C" uintptr_t mem_009245E8;
extern "C" uintptr_t mem_009245EC;
extern "C" uintptr_t mem_009245F0;
extern "C" uintptr_t mem_009245F4;
extern "C" uintptr_t mem_009245F8;
extern "C" uintptr_t mem_009245FC;
extern "C" uintptr_t mem_00924600;
extern "C" uintptr_t mem_00924604; // "x\n"
extern "C" uintptr_t mem_00924608;
extern "C" uintptr_t mem_0092460C;
extern "C" uintptr_t mem_00924610;
extern "C" uintptr_t mem_00924614;
extern "C" uintptr_t mem_00924618;
extern "C" uintptr_t mem_0092461C;
extern "C" uintptr_t mem_00924620;
extern "C" uintptr_t mem_00924624;
extern "C" uintptr_t mem_00924628;
extern "C" uintptr_t mem_0092462C; // "N\n"
extern "C" uintptr_t mem_00924630;
extern "C" uintptr_t mem_00924634;
extern "C" uintptr_t mem_00924638;
extern "C" uintptr_t mem_0092463C;
extern "C" uintptr_t mem_00924640; // "\t\r"
extern "C" uintptr_t mem_00924644;
extern "C" uintptr_t mem_00924650;
extern "C" uintptr_t mem_00924654;
extern "C" uintptr_t mem_00924658;
extern "C" uintptr_t mem_0092465C;
extern "C" uintptr_t mem_00924660;
extern "C" uintptr_t mem_00924664;
extern "C" uintptr_t mem_00924668;
extern "C" uintptr_t mem_0092466C;
extern "C" uintptr_t mem_00924670;
extern "C" uintptr_t mem_00924674;
extern "C" uintptr_t mem_00924678;
extern "C" uintptr_t mem_0092467C;
extern "C" uintptr_t mem_00924680;
extern "C" uintptr_t mem_00924684;
extern "C" uintptr_t mem_00924688;
extern "C" uintptr_t mem_0092468C;
extern "C" uintptr_t mem_00924690;
extern "C" uintptr_t mem_00924694;
extern "C" uintptr_t mem_00924698;
extern "C" uintptr_t mem_0092469C;
extern "C" uintptr_t mem_009246A0;
extern "C" uintptr_t mem_009246A4;
extern "C" uintptr_t mem_009246A8;
extern "C" uintptr_t mem_009246AC;
extern "C" uintptr_t mem_009246B0;
extern "C" uintptr_t mem_009246B4;
extern "C" uintptr_t mem_009246B8;
extern "C" uintptr_t mem_009246BC;
extern "C" uintptr_t mem_009246C0;
extern "C" uintptr_t mem_009246C4;
extern "C" uintptr_t mem_00924E2C;
extern "C" uintptr_t mem_009246CC;
extern "C" uintptr_t mem_009246D0;
extern "C" uintptr_t mem_009246D4;
extern "C" uintptr_t mem_009246D8;
extern "C" uintptr_t mem_009246DC;
extern "C" uintptr_t mem_009246E0;
extern "C" uintptr_t mem_009246E4; // "B\t"
extern "C" uintptr_t mem_009246E8;
extern "C" uintptr_t mem_009246EC;
extern "C" uintptr_t mem_009246F0;
extern "C" uintptr_t mem_009246F4;
extern "C" uintptr_t mem_009246F8;
extern "C" uintptr_t mem_009246FC;
extern "C" uintptr_t mem_00924700;
extern "C" uintptr_t mem_00924704;
extern "C" uintptr_t mem_00924708;
extern "C" uintptr_t mem_0092470C; // "I\r"
extern "C" uintptr_t mem_00924710;
extern "C" uintptr_t mem_00924714;
extern "C" uintptr_t mem_00924718;
extern "C" uintptr_t mem_0092471C;
extern "C" uintptr_t mem_00924720;
extern "C" uintptr_t mem_00924724;
extern "C" uintptr_t mem_00924728;
extern "C" uintptr_t mem_0092472C;
extern "C" uintptr_t mem_00924730;
extern "C" uintptr_t mem_00924734;
extern "C" uintptr_t mem_00924738;
extern "C" uintptr_t mem_0092473C;
extern "C" uintptr_t mem_00924740;
extern "C" uintptr_t mem_00924744;
extern "C" uintptr_t mem_00924748;
extern "C" uintptr_t mem_0092474C;
extern "C" uintptr_t mem_00924750;
extern "C" uintptr_t mem_00924754;
extern "C" uintptr_t mem_00924758;
extern "C" uintptr_t mem_0092475C;
extern "C" uintptr_t mem_00924760;
extern "C" uintptr_t mem_00924764;
extern "C" uintptr_t mem_00924768;
extern "C" uintptr_t mem_0092476C;
extern "C" uintptr_t mem_00924770;
extern "C" uintptr_t mem_00924774;
extern "C" uintptr_t mem_00924778; // "C\t"
extern "C" uintptr_t mem_0092477C;
extern "C" uintptr_t mem_00924790;
extern "C" uintptr_t mem_00924794;
extern "C" uintptr_t mem_00924798;
extern "C" uintptr_t mem_0092479C;
extern "C" uintptr_t mem_009247A0;
extern "C" uintptr_t mem_009247A4;
extern "C" uintptr_t mem_009247A8;
extern "C" uintptr_t mem_009247AC;
extern "C" uintptr_t mem_009247B4;
extern "C" uintptr_t mem_009247B8;
extern "C" uintptr_t mem_009247BC;
extern "C" uintptr_t mem_009247C0;
extern "C" uintptr_t mem_009247C4;
extern "C" uintptr_t mem_009247C8;
extern "C" uintptr_t mem_009247CC;
extern "C" uintptr_t mem_009247D0;
extern "C" uintptr_t mem_009247D4;
extern "C" uintptr_t mem_009247D8;
extern "C" uintptr_t mem_009247DC;
extern "C" uintptr_t mem_009247E0;
extern "C" uintptr_t mem_009247E4;
extern "C" uintptr_t mem_009247E8;
extern "C" uintptr_t mem_009247EC;
extern "C" uintptr_t mem_009247F0;
extern "C" uintptr_t mem_009247F4; // "x\t"
extern "C" uintptr_t mem_009247F8; // "y\t"
extern "C" uintptr_t mem_009247FC;
extern "C" uintptr_t mem_00924800;
extern "C" uintptr_t mem_00924804;
extern "C" uintptr_t mem_00924808;
extern "C" uintptr_t mem_0092480C;
extern "C" uintptr_t mem_00924810;
extern "C" uintptr_t mem_00924814;
extern "C" uintptr_t mem_00924818;
extern "C" uintptr_t mem_0092481C;
extern "C" uintptr_t mem_00924820; // "7\n"
extern "C" uintptr_t mem_00924824;
extern "C" uintptr_t mem_00924828;
extern "C" uintptr_t mem_0092482C;
extern "C" uintptr_t mem_00924830;
extern "C" uintptr_t mem_00924834;
extern "C" uintptr_t mem_00924838;
extern "C" uintptr_t mem_0092483C;
extern "C" uintptr_t mem_00924840;
extern "C" uintptr_t mem_00924844;
extern "C" uintptr_t mem_00924848;
extern "C" uintptr_t mem_0092484C;
extern "C" uintptr_t mem_00924850;
extern "C" uintptr_t mem_00924854;
extern "C" uintptr_t mem_0092485C;
extern "C" uintptr_t mem_00924860;
extern "C" uintptr_t mem_00924864;
extern "C" uintptr_t mem_00924868;
extern "C" uintptr_t mem_0092486C;
extern "C" uintptr_t mem_00924870;
extern "C" uintptr_t mem_00924874;
extern "C" uintptr_t mem_00924878;
extern "C" uintptr_t mem_0092487C;
extern "C" uintptr_t mem_00924880; // "e\r"
extern "C" uintptr_t mem_00924884;
extern "C" uintptr_t mem_00924888;
extern "C" uintptr_t mem_0092488C;
extern "C" uintptr_t mem_00924890;
extern "C" uintptr_t mem_00924894;
extern "C" uintptr_t mem_00924898;
extern "C" uintptr_t mem_0092489C;
extern "C" uintptr_t mem_009248A0;
extern "C" uintptr_t mem_009248A4;
extern "C" uintptr_t mem_009248A8;
extern "C" uintptr_t mem_009248AC;
extern "C" uintptr_t mem_009248B0;
extern "C" uintptr_t mem_009248B4;
extern "C" uintptr_t mem_009248B8;
extern "C" uintptr_t mem_009248BC;
extern "C" uintptr_t mem_009248C0;
extern "C" uintptr_t mem_009248C4;
extern "C" uintptr_t mem_009248C8;
extern "C" uintptr_t mem_009248CC;
extern "C" uintptr_t mem_009248D0;
extern "C" uintptr_t mem_009248D4;
extern "C" uintptr_t mem_009248D8;
extern "C" uintptr_t mem_009248DC;
extern "C" uintptr_t mem_009248E0;
extern "C" uintptr_t mem_009248E4;
extern "C" uintptr_t mem_009248E8;
extern "C" uintptr_t mem_009248EC;
extern "C" uintptr_t mem_009248F0;
extern "C" uintptr_t mem_009248F4;
extern "C" uintptr_t mem_009248F8;
extern "C" uintptr_t mem_009248FC;
extern "C" uintptr_t mem_00924900;
extern "C" uintptr_t mem_00924904;
extern "C" uintptr_t mem_00924908;
extern "C" uintptr_t mem_0092490C;
extern "C" uintptr_t mem_00924910;
extern "C" uintptr_t mem_00924914;
extern "C" uintptr_t mem_00924918;
extern "C" uintptr_t mem_0092491C;
extern "C" uintptr_t mem_00924920;
extern "C" uintptr_t mem_00924924;
extern "C" uintptr_t mem_00924928;
extern "C" uintptr_t mem_00924934;
extern "C" uintptr_t mem_00924938;
extern "C" uintptr_t mem_0092493C; // "!\r"
extern "C" uintptr_t mem_00924940;
extern "C" uintptr_t mem_00924944;
extern "C" uintptr_t mem_00924948;
extern "C" uintptr_t mem_0092494C;
extern "C" uintptr_t mem_00924950; // "h\r"
extern "C" uintptr_t mem_00924954;
extern "C" uintptr_t mem_00924958;
extern "C" uintptr_t mem_0092495C;
extern "C" uintptr_t mem_00924960;
extern "C" uintptr_t mem_00924964;
extern "C" uintptr_t mem_00924968;
extern "C" uintptr_t mem_0092496C;
extern "C" uintptr_t mem_00924970;
extern "C" uintptr_t mem_00924974;
extern "C" uintptr_t mem_00924978;
extern "C" uintptr_t mem_0092497C;
extern "C" uintptr_t mem_00924980;
extern "C" uintptr_t mem_00924984;
extern "C" uintptr_t mem_00924988;
extern "C" uintptr_t mem_0092498C;
extern "C" uintptr_t mem_00924990;
extern "C" uintptr_t mem_00924994;
extern "C" uintptr_t mem_00924998;
extern "C" uintptr_t mem_0092499C;
extern "C" uintptr_t mem_009249A0;
extern "C" uintptr_t mem_009249A4;
extern "C" uintptr_t mem_009249A8;
extern "C" uintptr_t mem_009249AC;
extern "C" uintptr_t mem_009249B0;
extern "C" uintptr_t mem_009249B4;
extern "C" uintptr_t mem_009249B8;
extern "C" uintptr_t mem_009249BC;
extern "C" uintptr_t mem_009249C0;
extern "C" uintptr_t mem_009249C4;
extern "C" uintptr_t mem_009249C8;
extern "C" uintptr_t mem_009249CC;
extern "C" uintptr_t mem_009249D0;
extern "C" uintptr_t mem_009249D4;
extern "C" uintptr_t mem_009249D8;
extern "C" uintptr_t mem_009249DC;
extern "C" uintptr_t mem_009249E0;
extern "C" uintptr_t mem_009249E4;
extern "C" uintptr_t mem_009249E8;
extern "C" uintptr_t mem_009249EC;
extern "C" uintptr_t mem_009249F0;
extern "C" uintptr_t mem_009249F4;
extern "C" uintptr_t mem_009249F8;
extern "C" uintptr_t mem_009249FC;
extern "C" uintptr_t mem_00924A00;
extern "C" uintptr_t mem_00924A04;
extern "C" uintptr_t mem_00924A08;
extern "C" uintptr_t mem_00924A0C;
extern "C" uintptr_t mem_00924A10;
extern "C" uintptr_t mem_00924A14;
extern "C" uintptr_t mem_00924A18;
extern "C" uintptr_t mem_00924A1C;
extern "C" uintptr_t mem_00924A20;
extern "C" uintptr_t mem_00924A24;
extern "C" uintptr_t mem_00924A28;
extern "C" uintptr_t mem_00924A2C;
extern "C" uintptr_t mem_00924A30;
extern "C" uintptr_t mem_00924A34;
extern "C" uintptr_t mem_00924A38;
extern "C" uintptr_t mem_00924A3C;
extern "C" uintptr_t mem_00924A40; // "p\n"
extern "C" uintptr_t mem_00924A44;
extern "C" uintptr_t mem_00924A48;
extern "C" uintptr_t mem_00924A4C;
extern "C" uintptr_t mem_00924A50;
extern "C" uintptr_t mem_00924A54;
extern "C" uintptr_t mem_00924A58;
extern "C" uintptr_t mem_00924A5C;
extern "C" uintptr_t mem_00924A60;
extern "C" uintptr_t mem_00924A64;
extern "C" uintptr_t mem_00924A68;
extern "C" uintptr_t mem_00924A6C;
extern "C" uintptr_t mem_00924A70;
extern "C" uintptr_t mem_00924A74;
extern "C" uintptr_t mem_00924A78;
extern "C" uintptr_t mem_00924A7C;
extern "C" uintptr_t mem_00924A80;
extern "C" uintptr_t mem_00924A84;
extern "C" uintptr_t mem_00924A88;
extern "C" uintptr_t mem_00924A8C;
extern "C" uintptr_t mem_00924A90;
extern "C" uintptr_t mem_00924A94;
extern "C" uintptr_t mem_00924A98;
extern "C" uintptr_t mem_00924A9C;
extern "C" uintptr_t mem_00924AA0;
extern "C" uintptr_t mem_00924AA4;
extern "C" uintptr_t mem_00924AA8;
extern "C" uintptr_t mem_00924AAC;
extern "C" uintptr_t mem_00924AB0;
extern "C" uintptr_t mem_00924AB4;
extern "C" uintptr_t mem_00924AB8;
extern "C" uintptr_t mem_00924ABC;
extern "C" uintptr_t mem_00924AC0;
extern "C" uintptr_t mem_00924AC4;
extern "C" uintptr_t mem_00924AC8;
extern "C" uintptr_t mem_00924ACC;
extern "C" uintptr_t mem_00924AD0;
extern "C" uintptr_t mem_00924AD4;
extern "C" uintptr_t mem_00924AD8;
extern "C" uintptr_t mem_00924ADC;
extern "C" uintptr_t mem_00924AE0;
extern "C" uintptr_t mem_00924AE4;
extern "C" uintptr_t mem_00924AE8;
extern "C" uintptr_t mem_00924AEC;
extern "C" uintptr_t mem_00924AF0;
extern "C" uintptr_t mem_00924AF4;
extern "C" uintptr_t mem_00924AF8;
extern "C" uintptr_t mem_00924AFC;
extern "C" uintptr_t mem_00924B00;
extern "C" uintptr_t mem_00924B04;
extern "C" uintptr_t mem_00924B08; // "z\r"
extern "C" uintptr_t mem_00924B0C;
extern "C" uintptr_t mem_00924B10;
extern "C" uintptr_t mem_00924B14;
extern "C" uintptr_t mem_00924B18;
extern "C" uintptr_t mem_00924B1C;
extern "C" uintptr_t mem_00924B20;
extern "C" uintptr_t mem_00924B24;
extern "C" uintptr_t mem_00924B28;
extern "C" uintptr_t mem_00924B2C;
extern "C" uintptr_t mem_00924B30;
extern "C" uintptr_t mem_00924B34;
extern "C" uintptr_t mem_00924B38;
extern "C" uintptr_t mem_00924B3C;
extern "C" uintptr_t mem_00924B40;
extern "C" uintptr_t mem_00924B44;
extern "C" uintptr_t mem_00924B48;
extern "C" uintptr_t mem_00924B4C;
extern "C" uintptr_t mem_00924B50;
extern "C" uintptr_t mem_00924B54;
extern "C" uintptr_t mem_00924B58;
extern "C" uintptr_t mem_00924B5C; // "=\n"
extern "C" uintptr_t mem_00924B60; // "6\n"
extern "C" uintptr_t mem_00924B64;
extern "C" uintptr_t mem_00924B68;
extern "C" uintptr_t mem_00924B6C;
extern "C" uintptr_t mem_00924B70;
extern "C" uintptr_t mem_00924B88;
extern "C" uintptr_t mem_00924B8C;
extern "C" uintptr_t mem_00924B90;
extern "C" uintptr_t mem_00924B94;
extern "C" uintptr_t mem_00924B98;
extern "C" uintptr_t mem_00924B9C;
extern "C" uintptr_t mem_00924BA0;
extern "C" uintptr_t mem_00924BA4;
extern "C" uintptr_t mem_00924BA8;
extern "C" uintptr_t mem_00924BAC;
extern "C" uintptr_t mem_00924BB0;
extern "C" uintptr_t mem_00924BB4;
extern "C" uintptr_t mem_00924BB8;
extern "C" uintptr_t mem_00924BBC;
extern "C" uintptr_t mem_00924BC0;
extern "C" uintptr_t mem_00924BC4;
extern "C" uintptr_t mem_00924BC8;
extern "C" uintptr_t mem_00924BCC;
extern "C" uintptr_t mem_00924BD0;
extern "C" uintptr_t mem_00924BD4;
extern "C" uintptr_t mem_00924BD8;
extern "C" uintptr_t mem_00924BDC;
extern "C" uintptr_t mem_00924BE0;
extern "C" uintptr_t mem_00924BE4;
extern "C" uintptr_t mem_00924BE8;
extern "C" uintptr_t mem_00924BEC;
extern "C" uintptr_t mem_00924BF0;
extern "C" uintptr_t mem_00924BF4; // "a\n"
extern "C" uintptr_t mem_00924BF8; // "c\t"
extern "C" uintptr_t mem_00924BFC; // "o\t"
extern "C" uintptr_t mem_00924E30; // "X\t"
extern "C" uintptr_t mem_00924C04; // "\\\t"
extern "C" uintptr_t mem_00924C08; // "^\t"
extern "C" uintptr_t mem_00924C0C; // "`\t"
extern "C" uintptr_t mem_00924C10; // "V\t"
extern "C" uintptr_t mem_00924C14;
extern "C" uintptr_t mem_00924C18;
extern "C" uintptr_t mem_00924C1C;
extern "C" uintptr_t mem_00924C20;
extern "C" uintptr_t mem_00924C24;
extern "C" uintptr_t mem_0092513C; // ".{b"
extern "C" uintptr_t mem_00925138; // "D{b"
extern "C" uintptr_t mem_009251BC;
extern "C" uintptr_t mem_009251C8;
extern "C" uintptr_t mem_009251CC;
extern "C" uintptr_t mem_009251D4;
extern "C" uintptr_t mem_009251DC; // ".|b"
extern "C" uintptr_t mem_009251E8; // "J|b"
extern "C" uintptr_t mem_009251F4; // "j|b"
extern "C" uintptr_t mem_009251FC;
extern "C" uintptr_t mem_00925200;
extern "C" uintptr_t mem_00925204;
extern "C" uintptr_t mem_00925210;
extern "C" uintptr_t mem_00925214;
extern "C" uintptr_t mem_00925228;
extern "C" uintptr_t mem_0092523C; // ".}b"
extern "C" uintptr_t mem_00925244; // "F}b"
extern "C" uintptr_t mem_00925250; // "j}b"
extern "C" uintptr_t mem_00925254; // "t}b"
extern "C" uintptr_t mem_009252B0;
extern "C" uintptr_t mem_009252D4;
extern "C" uintptr_t mem_009252D8; // " ~b"
extern "C" uintptr_t mem_00925318;
extern "C" uintptr_t mem_00925324;
extern "C" uintptr_t mem_00925328;
extern "C" uintptr_t mem_0092532C;
extern "C" uintptr_t mem_00925330;
extern "C" uintptr_t mem_00925338;
extern "C" uintptr_t mem_00925340;
extern "C" uintptr_t mem_00925344;
extern "C" uintptr_t mem_00925350;
extern "C" uintptr_t mem_00925358;
extern "C" uintptr_t mem_00925368;
extern "C" uintptr_t mem_00925374;
extern "C" uintptr_t mem_00925378;
extern "C" uintptr_t mem_00925394;
extern "C" uintptr_t mem_00925398;
extern "C" uintptr_t mem_0092539C;
extern "C" uintptr_t mem_009253A0;
extern "C" uintptr_t mem_009253A4;
extern "C" uintptr_t mem_00924F98;
extern "C" uintptr_t mem_00924F90;
extern "C" uintptr_t mem_00924F8C;
extern "C" uintptr_t mem_00924F88;
extern "C" uintptr_t mem_00924F84;
extern "C" uintptr_t mem_00924F80;
extern "C" uintptr_t mem_00924F7C;
extern "C" uintptr_t mem_00924F78;
extern "C" uintptr_t mem_00924F74;
extern "C" uintptr_t mem_00924F70;
extern "C" uintptr_t mem_00924F44;
extern "C" uintptr_t mem_00924F3C;
extern "C" uintptr_t mem_00924F38;
extern "C" uintptr_t mem_00924F34;
extern "C" uintptr_t mem_00924F30;
extern "C" uintptr_t mem_00924F2C;
extern "C" uintptr_t mem_00924F28;
extern "C" uintptr_t mem_00924F24;
extern "C" uintptr_t mem_00924F20;
extern "C" uintptr_t mem_00924F1C;
extern "C" uintptr_t mem_0092578C;
extern "C" uintptr_t mem_00925784;
extern "C" uintptr_t mem_00925780;
extern "C" uintptr_t mem_0092577C;
extern "C" uintptr_t mem_00925778;
extern "C" uintptr_t mem_00925758;
extern "C" uintptr_t mem_0092573C;
extern "C" uintptr_t mem_00925740;
extern "C" uintptr_t mem_00925744;
extern "C" uintptr_t mem_00925748;
extern "C" uintptr_t mem_00925788;
extern "C" uintptr_t mem_00925760;
extern "C" uintptr_t mem_00925764;
extern "C" uintptr_t mem_00925768;
extern "C" uintptr_t mem_0092576C;
extern "C" uintptr_t mem_00925770;
extern "C" uintptr_t mem_00925834;
extern "C" uintptr_t mem_00925774;
extern "C" uintptr_t mem_00925830;
extern "C" uintptr_t mem_0092582C;
extern "C" uintptr_t mem_00925828;
extern "C" uintptr_t mem_00925824;
extern "C" uintptr_t mem_00925820;
extern "C" uintptr_t mem_00925814;
extern "C" uintptr_t mem_00925810;
extern "C" uintptr_t mem_0092580C;
extern "C" uintptr_t mem_00925808;
extern "C" uintptr_t mem_00925804;
extern "C" uintptr_t mem_00925800;
extern "C" uintptr_t mem_009257FC;
extern "C" uintptr_t mem_009257F8;
extern "C" uintptr_t mem_009257F4;
extern "C" uintptr_t mem_009257F0;
extern "C" uintptr_t mem_009257EC;
extern "C" uintptr_t mem_009257E8;
extern "C" uintptr_t mem_009257E4;
extern "C" uintptr_t mem_009257E0;
extern "C" uintptr_t mem_009257DC;
extern "C" uintptr_t mem_009257D8;
extern "C" uintptr_t mem_009257D4;
extern "C" uintptr_t mem_009257D0;
extern "C" uintptr_t mem_009257CC;
extern "C" uintptr_t mem_009257C8;
extern "C" uintptr_t mem_009257C4;
extern "C" uintptr_t mem_009257C0;
extern "C" uintptr_t mem_009257BC;
extern "C" uintptr_t mem_009257B8;
extern "C" uintptr_t mem_009257B4;
extern "C" uintptr_t mem_009257B0;
extern "C" uintptr_t mem_009257AC;
extern "C" uintptr_t mem_009257A8;
extern "C" uintptr_t mem_009257A4;
extern "C" uintptr_t mem_009257A0;
extern "C" uintptr_t mem_0092579C;
extern "C" uintptr_t mem_00925798;
extern "C" uintptr_t mem_00925208;
extern "C" uintptr_t mem_009251D8; // "&|b"
extern "C" uintptr_t mem_00925290;
extern "C" uintptr_t mem_009242A0;
extern "C" uintptr_t mem_00924C5C;
extern "C" uintptr_t mem_00924C60;
extern "C" uintptr_t mem_00924C64;
extern "C" uintptr_t mem_00924C68;
extern "C" uintptr_t mem_00924C6C;
extern "C" uintptr_t mem_00924C70;
extern "C" uintptr_t mem_00924C74;
extern "C" uintptr_t mem_00924C78;
extern "C" uintptr_t mem_00924C7C;
extern "C" uintptr_t mem_00924C80;
extern "C" uintptr_t mem_00924C84;
extern "C" uintptr_t mem_00924C88;
extern "C" uintptr_t mem_00924C8C;
extern "C" uintptr_t mem_00924C94;
extern "C" uintptr_t mem_00924C98;
extern "C" uintptr_t mem_00924C9C;
extern "C" uintptr_t mem_00924CA4;
extern "C" uintptr_t mem_00924CA8;
extern "C" uintptr_t mem_00924CAC;
extern "C" uintptr_t mem_00924CB0;
extern "C" uintptr_t mem_00924CB4;
extern "C" uintptr_t mem_00924CB8;
extern "C" uintptr_t mem_00924CBC;
extern "C" uintptr_t mem_00924CC0;
extern "C" uintptr_t mem_00924CC4;
extern "C" uintptr_t mem_00924CC8;
extern "C" uintptr_t mem_00924CCC;
extern "C" uintptr_t mem_00924CD0;
extern "C" uintptr_t mem_00924CD4;
extern "C" uintptr_t mem_00924CDC;
extern "C" uintptr_t mem_00924CE0;
extern "C" uintptr_t mem_00925274;
extern "C" uintptr_t mem_00925288;

// [0x00419710] ExportDialog::vfunc_12 (5 bytes)
// @name ExportDialog::vfunc_12
// @class ExportDialog
// @summary Pure jump thunk forwarding to sub_00419700.
extern "C" void fn_00419710(void) {
    ext_00419700();
}

// [0x0043D610] MultiTrackView::Frame::vfunc_12 (5 bytes)
// @name MultiTrackView::Frame::vfunc_12
// @class MultiTrackView::Frame
// @summary Pure jump thunk forwarding to GetConstantString_0043D360.
extern "C" void fn_0043D610(void) {
    ext_0043D360();
}

// [0x004406B0] MultiTrackView::View::vfunc_12 (5 bytes)
// @name MultiTrackView::View::vfunc_12
// @class MultiTrackView::View
// @summary Pure jump thunk forwarding to GetStringLiteral_00440680.
extern "C" void fn_004406B0(void) {
    ext_00440680();
}

// [0x0045E500] MultiTrackView::TriggeredEventView::vfunc_12 (5 bytes)
// @name MultiTrackView::TriggeredEventView::vfunc_12
// @class MultiTrackView::TriggeredEventView
// @summary Pure jump thunk forwarding to sub_0045E4B0.
extern "C" void fn_0045E500(void) {
    ext_0045E4B0();
}

// [0x004616E0] ExportUnavailableDialog::vfunc_12 (5 bytes)
// @name ExportUnavailableDialog::vfunc_12
// @class ExportUnavailableDialog
// @summary Pure jump thunk forwarding to sub_00461650.
extern "C" void fn_004616E0(void) {
    ext_00461650();
}

// [0x0048DA40] NMData::AnimationEventData::vfunc_79 (5 bytes)
// @name NMData::AnimationEventData::vfunc_79
// @class NMData::AnimationEventData
// @summary Pure jump thunk forwarding to sub_004C28C0.
extern "C" void fn_0048DA40(void) {
    ext_004C28C0(static_cast<void*>(nullptr), static_cast<void*>(nullptr));
}

// [0x00499B90] NMData::Transition::vfunc_11 (5 bytes)
// @name NMData::Transition::vfunc_11
// @class NMData::Transition
// @summary Pure jump thunk forwarding to sub_00498A50.
extern "C" void fn_00499B90(void) {
    ext_00498A50(static_cast<void*>(nullptr), static_cast<const float*>(nullptr));
}

// [0x004C8040] NMData::ForceEventData::vfunc_80 (5 bytes)
// @name NMData::ForceEventData::vfunc_80
// @class NMData::ForceEventData
// @summary Pure jump thunk forwarding to sub_004C2760.
extern "C" void fn_004C8040(void) {
    ext_004C2760(static_cast<void*>(nullptr), static_cast<void*>(nullptr));
}

// [0x004DCD70] NMData::RigEventData::vfunc_89 (5 bytes)
// @name NMData::RigEventData::vfunc_89
// @class NMData::RigEventData
// @summary Pure jump thunk forwarding to sub_004DC370.
extern "C" void fn_004DCD70(void) {
    ext_004DC370(static_cast<void*>(nullptr));
}

// [0x004DCE40] NMData::RigEventData::vfunc_81 (5 bytes)
// @name NMData::RigEventData::vfunc_81
// @class NMData::RigEventData
// @summary Pure jump thunk forwarding to sub_004DCB90.
extern "C" void fn_004DCE40(void) {
    ext_004DCB90(static_cast<void*>(nullptr), static_cast<const void*>(nullptr));
}

// [0x004DE170] NMData::AnimationEventData::vfunc_66 (5 bytes)
// @name NMData::AnimationEventData::vfunc_66
// @class NMData::AnimationEventData
// @summary Pure jump thunk forwarding to sub_004DE160.
extern "C" void fn_004DE170(void) {
    ext_004DE160(static_cast<void*>(nullptr));
}

// [0x004DE450] NMData::AnimationEventData::vfunc_67 (5 bytes)
// @name NMData::AnimationEventData::vfunc_67
// @class NMData::AnimationEventData
// @summary Pure jump thunk forwarding to sub_004DE440.
extern "C" void fn_004DE450(void) {
    ext_004DE440(static_cast<void*>(nullptr));
}

// [0x00551A70] NMCamera::Orthogonal::vfunc_1 (5 bytes)
// @name NMCamera::Orthogonal::vfunc_1
// @class NMCamera::Orthogonal
// @summary Pure jump thunk forwarding to Camera::vfunc_1.
extern "C" void fn_00551A70(void) {
    ext_00548390(static_cast<void*>(nullptr), static_cast<void*>(nullptr));
}

// [0x00584500] Acclaim2CharacterIO::vfunc_1 (5 bytes)
// @name Acclaim2CharacterIO::vfunc_1
// @class Acclaim2CharacterIO
// @summary Pure jump thunk forwarding to NMFileIO::vfunc_1.
extern "C" void fn_00584500(void) {
    ext_00558D70(static_cast<void*>(nullptr), static_cast<void*>(nullptr));
}

// [0x005A9C80] NMData::BackGroundData::vfunc_34_off_4 (5 bytes)
// @name NMData::BackGroundData::vfunc_34_off_4
// @class NMData::BackGroundData
// @summary Pure jump thunk forwarding to AnimatableTransform::vfunc_34.
extern "C" void fn_005A9C80(void) {
    ext_00585170(static_cast<void*>(nullptr), static_cast<void*>(nullptr));
}

// [0x005AAAA0] NMData::Characterization::vfunc_21 (5 bytes)
// @name NMData::Characterization::vfunc_21
// @class NMData::Characterization
// @summary Pure jump thunk forwarding to NMData::CollisionModelDataBase::vfunc_21.
extern "C" void fn_005AAAA0(void) {
    ext_0058F630(static_cast<void*>(nullptr), static_cast<void*>(nullptr));
}

// [0x005AAD30] NMData::RigRoot::vfunc_21 (5 bytes)
// @name NMData::RigRoot::vfunc_21
// @class NMData::RigRoot
// @summary Pure jump thunk forwarding to NMData::RigNode::vfunc_21.
extern "C" void fn_005AAD30(void) {
    ext_005AAB90(static_cast<void*>(nullptr), static_cast<void*>(nullptr));
}

// [0x005B0E90] Geometry::MeshType::vfunc_6 (5 bytes)
// @name Geometry::MeshType::vfunc_6
// @class Geometry::MeshType
// @summary Pure jump thunk forwarding to sub_0052F7D0.
extern "C" void fn_005B0E90(void) {
    ext_0052F7D0();
}

// [0x005B0EA0] Geometry::SphereType::vfunc_6 (5 bytes)
// @name Geometry::SphereType::vfunc_6
// @class Geometry::SphereType
// @summary Pure jump thunk forwarding to sub_0052EFC0.
extern "C" void fn_005B0EA0(void) {
    ext_0052EFC0();
}

// [0x005B0EB0] Geometry::CuboidType::vfunc_6 (5 bytes)
// @name Geometry::CuboidType::vfunc_6
// @class Geometry::CuboidType
// @summary Pure jump thunk forwarding to sub_0052F610.
extern "C" void fn_005B0EB0(void) {
    ext_0052F610();
}

// [0x005B0EC0] Geometry::PlaneType::vfunc_6 (5 bytes)
// @name Geometry::PlaneType::vfunc_6
// @class Geometry::PlaneType
// @summary Pure jump thunk forwarding to sub_0052F770.
extern "C" void fn_005B0EC0(void) {
    ext_0052F770();
}

// [0x005B0ED0] Geometry::CylinderType::vfunc_6 (5 bytes)
// @name Geometry::CylinderType::vfunc_6
// @class Geometry::CylinderType
// @summary Pure jump thunk forwarding to sub_0052F020.
extern "C" void fn_005B0ED0(void) {
    ext_0052F020();
}

// [0x005B0EE0] Geometry::SphylType::vfunc_6 (5 bytes)
// @name Geometry::SphylType::vfunc_6
// @class Geometry::SphylType
// @summary Pure jump thunk forwarding to sub_0052F080.
extern "C" void fn_005B0EE0(void) {
    ext_0052F080();
}

// [0x005B0EF0] Geometry::FrustumType::vfunc_6 (5 bytes)
// @name Geometry::FrustumType::vfunc_6
// @class Geometry::FrustumType
// @summary Pure jump thunk forwarding to sub_0052F0E0.
extern "C" void fn_005B0EF0(void) {
    ext_0052F0E0();
}

// [0x005B0F00] Geometry::MarkerType::vfunc_6 (5 bytes)
// @name Geometry::MarkerType::vfunc_6
// @class Geometry::MarkerType
// @summary Pure jump thunk forwarding to sub_005301F0.
extern "C" void fn_005B0F00(void) {
    ext_005301F0();
}

// [0x005B0F10] Geometry::CameraFrustumType::vfunc_6 (5 bytes)
// @name Geometry::CameraFrustumType::vfunc_6
// @class Geometry::CameraFrustumType
// @summary Pure jump thunk forwarding to sub_0052FEB0.
extern "C" void fn_005B0F10(void) {
    ext_0052FEB0();
}

// [0x005B0F20] Geometry::SensorType::vfunc_6 (5 bytes)
// @name Geometry::SensorType::vfunc_6
// @class Geometry::SensorType
// @summary Pure jump thunk forwarding to sub_0052FFD0.
extern "C" void fn_005B0F20(void) {
    ext_0052FFD0();
}

// [0x005B0F30] Geometry::RootType::vfunc_6 (5 bytes)
// @name Geometry::RootType::vfunc_6
// @class Geometry::RootType
// @summary Pure jump thunk forwarding to sub_0052F830.
extern "C" void fn_005B0F30(void) {
    ext_0052F830();
}

// [0x005B0F40] Geometry::HingeType::vfunc_6 (5 bytes)
// @name Geometry::HingeType::vfunc_6
// @class Geometry::HingeType
// @summary Pure jump thunk forwarding to sub_00530070.
extern "C" void fn_005B0F40(void) {
    ext_00530070();
}

// [0x005B0F50] Geometry::NullRelationshipType::vfunc_6 (5 bytes)
// @name Geometry::NullRelationshipType::vfunc_6
// @class Geometry::NullRelationshipType
// @summary Pure jump thunk forwarding to sub_005300D0.
extern "C" void fn_005B0F50(void) {
    ext_005300D0();
}

// [0x005B0F60] Geometry::SkeletalJointType::vfunc_6 (5 bytes)
// @name Geometry::SkeletalJointType::vfunc_6
// @class Geometry::SkeletalJointType
// @summary Pure jump thunk forwarding to sub_0052F210.
extern "C" void fn_005B0F60(void) {
    ext_0052F210();
}

// [0x005B0F70] Geometry::RPROType::vfunc_6 (5 bytes)
// @name Geometry::RPROType::vfunc_6
// @class Geometry::RPROType
// @summary Pure jump thunk forwarding to sub_00530130.
extern "C" void fn_005B0F70(void) {
    ext_00530130();
}

// [0x005B0F80] Geometry::SwingLimitType::vfunc_6 (5 bytes)
// @name Geometry::SwingLimitType::vfunc_6
// @class Geometry::SwingLimitType
// @summary Pure jump thunk forwarding to sub_0052F280.
extern "C" void fn_005B0F80(void) {
    ext_0052F280();
}

// [0x005B0F90] Geometry::TwistLimitType::vfunc_6 (5 bytes)
// @name Geometry::TwistLimitType::vfunc_6
// @class Geometry::TwistLimitType
// @summary Pure jump thunk forwarding to sub_00530190.
extern "C" void fn_005B0F90(void) {
    ext_00530190();
}

// [0x005B0FA0] Geometry::RadiusLimitType::vfunc_6 (5 bytes)
// @name Geometry::RadiusLimitType::vfunc_6
// @class Geometry::RadiusLimitType
// @summary Pure jump thunk forwarding to sub_0052F2E0.
extern "C" void fn_005B0FA0(void) {
    ext_0052F2E0();
}

// [0x005B0FB0] Geometry::HingeLimitType::vfunc_6 (5 bytes)
// @name Geometry::HingeLimitType::vfunc_6
// @class Geometry::HingeLimitType
// @summary Pure jump thunk forwarding to sub_0052FCD0.
extern "C" void fn_005B0FB0(void) {
    ext_0052FCD0();
}

// [0x005B0FC0] Geometry::FileType::vfunc_6 (5 bytes)
// @name Geometry::FileType::vfunc_6
// @class Geometry::FileType
// @summary Pure jump thunk forwarding to sub_0052F160.
extern "C" void fn_005B0FC0(void) {
    ext_0052F160();
}

// [0x005B0FD0] Geometry::ArrowType::vfunc_6 (5 bytes)
// @name Geometry::ArrowType::vfunc_6
// @class Geometry::ArrowType
// @summary Pure jump thunk forwarding to sub_0052FDF0.
extern "C" void fn_005B0FD0(void) {
    ext_0052FDF0();
}

// [0x005B0FE0] Geometry::NullType::vfunc_6 (5 bytes)
// @name Geometry::NullType::vfunc_6
// @class Geometry::NullType
// @summary Pure jump thunk forwarding to sub_0052FD90.
extern "C" void fn_005B0FE0(void) {
    ext_0052FD90();
}

// [0x005B0FF0] Geometry::BoneType::vfunc_6 (5 bytes)
// @name Geometry::BoneType::vfunc_6
// @class Geometry::BoneType
// @summary Pure jump thunk forwarding to sub_0052F480.
extern "C" void fn_005B0FF0(void) {
    ext_0052F480();
}

// [0x005B1000] Geometry::AnimationType::vfunc_6 (5 bytes)
// @name Geometry::AnimationType::vfunc_6
// @class Geometry::AnimationType
// @summary Pure jump thunk forwarding to sub_0052F4E0.
extern "C" void fn_005B1000(void) {
    ext_0052F4E0();
}

// [0x005EC050] NMData::DriveFrame::vfunc_61 (5 bytes)
// @name NMData::DriveFrame::vfunc_61
// @class NMData::DriveFrame
// @summary Pure jump thunk forwarding to sub_00611200.
extern "C" void fn_005EC050(void) {
    ext_00611200(static_cast<void*>(nullptr), static_cast<const void*>(nullptr));
}

// [0x005EC090] NMData::Constraint::vfunc_75 (5 bytes)
// @name NMData::Constraint::vfunc_75
// @class NMData::Constraint
// @summary Pure jump thunk forwarding to sub_00480920.
extern "C" void fn_005EC090(void) {
    ext_00480920(static_cast<void*>(nullptr), static_cast<uintptr_t>(0), static_cast<uintptr_t>(0));
}

// [0x005F30D0] NMData::FixedPathJointData::vfunc_21 (5 bytes)
// @name NMData::FixedPathJointData::vfunc_21
// @class NMData::FixedPathJointData
// @summary Pure jump thunk forwarding to NMData::NullRelationshipData::vfunc_21.
extern "C" void fn_005F30D0(void) {
    ext_005F2970(static_cast<uint8_t*>(nullptr), static_cast<uint8_t*>(nullptr));
}

// [0x005FF1E0] Sensors::SensorAbsoluteShoulderAlpha::vfunc_14 (5 bytes)
// @name Sensors::SensorAbsoluteShoulderAlpha::vfunc_14
// @class Sensors::SensorAbsoluteShoulderAlpha
// @summary Pure jump thunk forwarding to sub_006293D0.
extern "C" void fn_005FF1E0(void) {
    ext_006293D0(static_cast<void*>(nullptr));
}

// [0x006114A0] NMData::Constraint::vfunc_29 (5 bytes)
// @name NMData::Constraint::vfunc_29
// @class NMData::Constraint
// @summary Pure jump thunk forwarding to AnimatableTransform::vfunc_29.
extern "C" void fn_006114A0(void) {
    ext_00584B60();
}

// [0x006294C0] Sensors::SensorAbsoluteGeneralEulers::vfunc_14 (5 bytes)
// @name Sensors::SensorAbsoluteGeneralEulers::vfunc_14
// @class Sensors::SensorAbsoluteGeneralEulers
// @summary Pure jump thunk forwarding to sub_00629460.
extern "C" void fn_006294C0(void) {
    ext_00629460(static_cast<void*>(nullptr));
}

// [0x00629830] Sensors::SensorCollisionPosition::vfunc_14 (5 bytes)
// @name Sensors::SensorCollisionPosition::vfunc_14
// @class Sensors::SensorCollisionPosition
// @summary Pure jump thunk forwarding to sub_00629720.
extern "C" void fn_00629830(void) {
    ext_00629720(static_cast<void*>(nullptr));
}

// [0x00401830] sub_00401830 (5 bytes)
// @name Dialog::thunk_onApplyAndClose_00401740
// @class Dialog
// @summary Pure jump thunk forwarding to sub_00401740.
extern "C" void fn_00401830(void) {
    ext_00401740(static_cast<void*>(nullptr));
}

// [0x00401850] AdvRenderOptions::vfunc_12 (5 bytes)
// @name AdvRenderOptions::vfunc_12
// @class AdvRenderOptions
// @summary Pure jump thunk forwarding to sub_00401840.
extern "C" void fn_00401850(void) {
    ext_00401840();
}

// [0x00402020] AnimatableTransform::vfunc_1 (5 bytes)
// @name AnimatableTransform::vfunc_1
// @class AnimatableTransform
// @summary Pure jump thunk forwarding to sub_00586140.
extern "C" void fn_00402020(void) {
    ext_00586140(static_cast<void*>(nullptr), static_cast<const void*>(nullptr));
}

// [0x004020C0] AnimatableTransform::vfunc_13_off_4 (5 bytes)
// @name AnimatableTransform::vfunc_13_off_4
// @class AnimatableTransform
// @summary Pure jump thunk forwarding to ObjectNode::vfunc_13_off_4.
extern "C" void fn_004020C0(void) {
    ext_00584A80(static_cast<void*>(nullptr), static_cast<uint32_t>(0));
}

// [0x00402170] sub_00402170 (5 bytes)
// @name Object::thunk_~Object_scalar
// @class Object
// @summary Pure jump thunk forwarding to sub_00401D20.
extern "C" void fn_00402170(void) {
    ext_00401D20(static_cast<void*>(nullptr));
}

// [0x004028D0] sub_004028D0 (5 bytes)
// @name thunk_std_vector_string_Tidy
// @summary Pure jump thunk forwarding to sub_004026E0.
extern "C" void fn_004028D0(void) {
    ext_004026E0(static_cast<void*>(nullptr));
}

// [0x00404C50] CBaseTabCtrl::vfunc_12 (5 bytes)
// @name CBaseTabCtrl::vfunc_12
// @class CBaseTabCtrl
// @summary Pure jump thunk forwarding to GetConstant_006A5ED2.
extern "C" void fn_00404C50(void) {
    ext_00404C40();
}

// [0x00404D40] thunk_MFC80_ord_578 (6 bytes)
// @name thunk_MFC80_ord_578
// @summary IAT jump thunk forwarding to MFC80!ord_578.
extern "C" void fn_00404D40(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009242F4);
    target();
}

// [0x004076F0] BatchModeDialog::vfunc_12 (5 bytes)
// @name BatchModeDialog::vfunc_12
// @class BatchModeDialog
// @summary Pure jump thunk forwarding to sub_004076E0.
extern "C" void fn_004076F0(void) {
    ext_004076E0();
}

// [0x00407710] sub_00407710 (5 bytes)
// @name thunk_thunk_MFC80_ord_3442
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3442.
extern "C" void fn_00407710(void) {
    ext_006A5FD4();
}

// [0x00408040] sub_00408040 (5 bytes)
// @name thunk_thunk_MFC80_ord_1903
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_1903.
extern "C" void fn_00408040(void) {
    ext_006A5EA8(static_cast<void*>(nullptr));
}

// [0x00409070] BottomPanel::vfunc_12 (5 bytes)
// @name BottomPanel::vfunc_12
// @class BottomPanel
// @summary Pure jump thunk forwarding to GetConstant_00409060.
extern "C" void fn_00409070(void) {
    ext_00409060();
}

// [0x0040A8D0] ButtonPanel::vfunc_12 (5 bytes)
// @name ButtonPanel::vfunc_12
// @class ButtonPanel
// @summary Pure jump thunk forwarding to GetConstant_00409630.
extern "C" void fn_0040A8D0(void) {
    ext_00409630();
}

// [0x0040B770] AddCharacterDialog::vfunc_91 (5 bytes)
// @name AddCharacterDialog::vfunc_91
// @class AddCharacterDialog
// @summary Pure jump thunk forwarding to CharacterDialog::vfunc_91.
extern "C" void fn_0040B770(void) {
    ext_0040A940(static_cast<void*>(nullptr));
}

// [0x0040DFB0] AddCharacterDialog::vfunc_12 (5 bytes)
// @name AddCharacterDialog::vfunc_12
// @class AddCharacterDialog
// @summary Pure jump thunk forwarding to NewCharacterDialog::vfunc_92.
extern "C" void fn_0040DFB0(void) {
    ext_0040CDF0(static_cast<void*>(nullptr));
}

// [0x0040E080] NewCharacterDialog::vfunc_12 (5 bytes)
// @name NewCharacterDialog::vfunc_12
// @class NewCharacterDialog
// @summary Pure jump thunk forwarding to sub_0040D4D0.
extern "C" void fn_0040E080(void) {
    ext_0040D4D0();
}

// [0x0040E140] SaveCharacterDialog::vfunc_12 (5 bytes)
// @name SaveCharacterDialog::vfunc_12
// @class SaveCharacterDialog
// @summary Pure jump thunk forwarding to GetConstant_0040D9B0.
extern "C" void fn_0040E140(void) {
    ext_0040D9B0();
}

// [0x0040F7C0] CColorButton::vfunc_12 (5 bytes)
// @name CColorButton::vfunc_12
// @class CColorButton
// @summary Pure jump thunk forwarding to sub_0040F5C0.
extern "C" void fn_0040F7C0(void) {
    ext_0040F5C0();
}

// [0x0040FCE0] sub_0040FCE0 (5 bytes)
// @name thunk_thunk_MFC80_ord_3423
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3423.
extern "C" void fn_0040FCE0(void) {
    ext_006A613C();
}

// [0x004101A0] CColorCheck::vfunc_12 (5 bytes)
// @name CColorCheck::vfunc_12
// @class CColorCheck
// @summary Pure jump thunk forwarding to sub_0040FED0.
extern "C" void fn_004101A0(void) {
    ext_0040FED0();
}

// [0x00410360] CColorStatic::vfunc_12 (5 bytes)
// @name CColorStatic::vfunc_12
// @class CColorStatic
// @summary Pure jump thunk forwarding to GetStringConstant_00410350.
extern "C" void fn_00410360(void) {
    ext_00410350();
}

// [0x00414250] ConsoleWnd::vfunc_12 (5 bytes)
// @name ConsoleWnd::vfunc_12
// @class ConsoleWnd
// @summary Pure jump thunk forwarding to sub_00414240.
extern "C" void fn_00414250(void) {
    ext_00414240();
}

// [0x004153A0] sub_004153A0 (5 bytes)
// @name thunk_00415300
// @summary Pure jump thunk forwarding to sub_00415300.
extern "C" void fn_004153A0(void) {
    ext_00415300();
}

// [0x004153B0] sub_004153B0 (5 bytes)
// @name thunk_thunk_MFC80_ord_3454
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3454.
extern "C" void fn_004153B0(void) {
    ext_006A61C0();
}

// [0x00415590] EditBox::vfunc_12 (5 bytes)
// @name EditBox::vfunc_12
// @class EditBox
// @summary Pure jump thunk forwarding to sub_00415580.
extern "C" void fn_00415590(void) {
    ext_00415580();
}

// [0x00415810] sub_00415810 (5 bytes)
// @name thunk_sendMessageToWindow
// @summary Pure jump thunk forwarding to sub_00458E10.
extern "C" void fn_00415810(void) {
    ext_00458E10(static_cast<void*>(nullptr));
}

// [0x00416B70] EventViewIndicator::vfunc_12 (5 bytes)
// @name EventViewIndicator::vfunc_12
// @class EventViewIndicator
// @summary Pure jump thunk forwarding to GetStringConstant_00416B60.
extern "C" void fn_00416B70(void) {
    ext_00416B60();
}

// [0x00417310] EventViewPrefs::vfunc_12 (5 bytes)
// @name EventViewPrefs::vfunc_12
// @class EventViewPrefs
// @summary Pure jump thunk forwarding to GetStringConstant_00417300.
extern "C" void fn_00417310(void) {
    ext_00417300();
}

// [0x00417320] sub_00417320 (5 bytes)
// @name thunk_thunk_MFC80_ord_3441
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3441.
extern "C" void fn_00417320(void) {
    ext_006A5ED8();
}

// [0x0041B690] GettingStartedDialog::vfunc_12 (5 bytes)
// @name GettingStartedDialog::vfunc_12
// @class GettingStartedDialog
// @summary Pure jump thunk forwarding to sub_0041B580.
extern "C" void fn_0041B690(void) {
    ext_0041B580();
}

// [0x0041C530] GridPropertyPage::vfunc_12 (5 bytes)
// @name GridPropertyPage::vfunc_12
// @class GridPropertyPage
// @summary Pure jump thunk forwarding to GetStringConstant_0041BFA0.
extern "C" void fn_0041C530(void) {
    ext_0041BFA0();
}

// [0x00421BE0] HotkeyDialog::vfunc_12 (5 bytes)
// @name HotkeyDialog::vfunc_12
// @class HotkeyDialog
// @summary Pure jump thunk forwarding to sub_00421AB0.
extern "C" void fn_00421BE0(void) {
    ext_00421AB0();
}

// [0x00422C70] CImageButton::vfunc_12 (5 bytes)
// @name CImageButton::vfunc_12
// @class CImageButton
// @summary Pure jump thunk forwarding to sub_00422C60.
extern "C" void fn_00422C70(void) {
    ext_00422C60();
}

// [0x00424F30] sub_00424F30 (5 bytes)
// @name thunk_populateComboFromRendererItems
// @summary Pure jump thunk forwarding to sub_00424A10.
extern "C" void fn_00424F30(void) {
    ext_00424A10(static_cast<void*>(nullptr));
}

// [0x00425D90] ImportDialog::vfunc_12 (5 bytes)
// @name ImportDialog::vfunc_12
// @class ImportDialog
// @summary Pure jump thunk forwarding to sub_00425D80.
extern "C" void fn_00425D90(void) {
    ext_00425D80();
}

// [0x00428FE0] sub_00428FE0 (5 bytes)
// @name thunk_Vector_Tidy_0x24
// @summary Pure jump thunk forwarding to sub_00428A60.
extern "C" void fn_00428FE0(void) {
    ext_00428A60(static_cast<void*>(nullptr));
}

// [0x0042EA30] sub_0042EA30 (5 bytes)
// @name thunk_thunk_MFC80_ord_3488
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3488.
extern "C" void fn_0042EA30(void) {
    ext_006A6466();
}

// [0x0042F910] sub_0042F910 (5 bytes)
// @name thunk_thunk_MFC80_ord_3466
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3466.
extern "C" void fn_0042F910(void) {
    ext_006A64A8();
}

// [0x0042FE60] sub_0042FE60 (5 bytes)
// @name thunk_thunk_MFC80_ord_4927
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_4927.
extern "C" void fn_0042FE60(void) {
    ext_006A64D8();
}

// [0x0042FEB0] sub_0042FEB0 (5 bytes)
// @name MultiTrackView::CompositeEventTrack::thunk_thunkGetterVirtualSlot54
// @class MultiTrackView::CompositeEventTrack
// @summary Pure jump thunk forwarding to sub_0042FE90.
extern "C" void fn_0042FEB0(void) {
    ext_0042FE90();
}

// [0x00430D40] sub_00430D40 (5 bytes)
// @name thunk_thunk_MFC80_ord_4544
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_4544.
extern "C" void fn_00430D40(void) {
    ext_006A64E4();
}

// [0x00434E40] sub_00434E40 (5 bytes)
// @name thunk_callSub00437DC0WithOne
// @summary Pure jump thunk forwarding to sub_00434E30.
extern "C" void fn_00434E40(void) {
    ext_00434E30();
}

// [0x00436F20] sub_00436F20 (5 bytes)
// @name thunk_004369D0
// @summary Pure jump thunk forwarding to sub_004369D0.
extern "C" void fn_00436F20(void) {
    ext_004369D0(static_cast<void*>(nullptr));
}

// [0x004372C0] sub_004372C0 (5 bytes)
// @name thunk_initRecoveryState
// @summary Pure jump thunk forwarding to sub_00437200.
extern "C" void fn_004372C0(void) {
    ext_00437200(static_cast<uintptr_t>(0));
}

// [0x0043AB00] MainFrame::vfunc_12 (5 bytes)
// @name MainFrame::vfunc_12
// @class MainFrame
// @summary Pure jump thunk forwarding to GetConstant_0043AAF0.
extern "C" void fn_0043AB00(void) {
    ext_0043AAF0();
}

// [0x0043DCC0] sub_0043DCC0 (5 bytes)
// @name MultiTrackView::View::thunk_ReleasePointerArrayAndReset
// @class MultiTrackView::View
// @summary Pure jump thunk forwarding to sub_0043D710.
extern "C" void fn_0043DCC0(void) {
    ext_0043D710(static_cast<void*>(nullptr));
}

// [0x0043EB30] sub_0043EB30 (5 bytes)
// @name thunk_call_thunk_MFC80_ord_764
// @summary Pure jump thunk forwarding to sub_0043E640.
extern "C" void fn_0043EB30(void) {
    ext_0043E640(static_cast<void*>(nullptr));
}

// [0x00442C60] thunk_USER32_ReleaseCapture (6 bytes)
// @name thunk_USER32_ReleaseCapture
// @summary IAT jump thunk forwarding to USER32!ReleaseCapture.
extern "C" void fn_00442C60(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009256E0);
    target();
}

// [0x004473E0] NodeView::vfunc_12 (5 bytes)
// @name NodeView::vfunc_12
// @class NodeView
// @summary Pure jump thunk forwarding to GetStringLiteral_004473D0.
extern "C" void fn_004473E0(void) {
    ext_004473D0();
}

// [0x00447DB0] PrimitivesPropertyPage::vfunc_12 (5 bytes)
// @name PrimitivesPropertyPage::vfunc_12
// @class PrimitivesPropertyPage
// @summary Pure jump thunk forwarding to GetStringLiteral_00447DA0.
extern "C" void fn_00447DB0(void) {
    ext_00447DA0();
}

// [0x00448030] HotkeyEditDialog::vfunc_12 (5 bytes)
// @name HotkeyEditDialog::vfunc_12
// @class HotkeyEditDialog
// @summary Pure jump thunk forwarding to GetConstantAddress_00447F90.
extern "C" void fn_00448030(void) {
    ext_00447F90();
}

// [0x00449090] Properties::PropInPlaceSpinbuttonEdit::vfunc_12 (5 bytes)
// @name Properties::PropInPlaceSpinbuttonEdit::vfunc_12
// @class Properties::PropInPlaceSpinbuttonEdit
// @summary Pure jump thunk forwarding to GetStringLiteral_00448F20.
extern "C" void fn_00449090(void) {
    ext_00448F20();
}

// [0x00449FC0] ReloadCharacterDialog::vfunc_12 (5 bytes)
// @name ReloadCharacterDialog::vfunc_12
// @class ReloadCharacterDialog
// @summary Pure jump thunk forwarding to GetConstantAddress_00449FB0.
extern "C" void fn_00449FC0(void) {
    ext_00449FB0();
}

// [0x00449FD0] sub_00449FD0 (5 bytes)
// @name thunk_thunk_MFC80_ord_3552
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3552.
extern "C" void fn_00449FD0(void) {
    ext_006A61CC();
}

// [0x00449FF0] sub_00449FF0 (5 bytes)
// @name thunk_thunk_MFC80_ord_587
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_587.
extern "C" void fn_00449FF0(void) {
    ext_006A5DFA(static_cast<void*>(nullptr));
}

// [0x0044A0B0] sub_0044A0B0 (5 bytes)
// @name thunk_thunk_MFC80_ord_3429
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3429.
extern "C" void fn_0044A0B0(void) {
    ext_006A6646();
}

// [0x0044B050] RenderOptionsPropertyPage::vfunc_12 (5 bytes)
// @name RenderOptionsPropertyPage::vfunc_12
// @class RenderOptionsPropertyPage
// @summary Pure jump thunk forwarding to GetStringLiteral_0044AF30.
extern "C" void fn_0044B050(void) {
    ext_0044AF30();
}

// [0x0044B060] sub_0044B060 (5 bytes)
// @name thunk_thunk_MFC80_ord_3591
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3591.
extern "C" void fn_0044B060(void) {
    ext_006A6682();
}

// [0x0044B5A0] RenderView::vfunc_26 (5 bytes)
// @name RenderView::vfunc_26
// @class RenderView
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_1964.
extern "C" void fn_0044B5A0(void) {
    ext_006A5CF8(static_cast<uint32_t>(0));
}

// [0x0044BF61] sub_0044BF61 (5 bytes)
// @name thunk_thunk_MFC80_ord_1361
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_1361.
extern "C" void fn_0044BF61(void) {
    ext_006A6730();
}

// [0x0044CC20] RenderView::vfunc_12 (5 bytes)
// @name RenderView::vfunc_12
// @class RenderView
// @summary Pure jump thunk forwarding to sub_0044CB80.
extern "C" void fn_0044CC20(void) {
    ext_0044CB80();
}

// [0x0044FF10] RigEditorFrame::vfunc_12 (5 bytes)
// @name RigEditorFrame::vfunc_12
// @class RigEditorFrame
// @summary Pure jump thunk forwarding to sub_0044D0B0.
extern "C" void fn_0044FF10(void) {
    ext_0044D0B0();
}

// [0x00454520] RigEditorAddRenameDialog::vfunc_12 (5 bytes)
// @name RigEditorAddRenameDialog::vfunc_12
// @class RigEditorAddRenameDialog
// @summary Pure jump thunk forwarding to sub_004543E0.
extern "C" void fn_00454520(void) {
    ext_004543E0();
}

// [0x00454530] RigEditor::vfunc_12 (5 bytes)
// @name RigEditor::vfunc_12
// @class RigEditor
// @summary Pure jump thunk forwarding to GetConstantAddress_00935E98.
extern "C" void fn_00454530(void) {
    ext_00454510();
}

// [0x00454540] sub_00454540 (5 bytes)
// @name ButtonPanel::thunk_vfunc_0
// @class ButtonPanel
// @summary Pure jump thunk forwarding to ButtonPanel::vfunc_0.
extern "C" void fn_00454540(void) {
    ext_00454B90(static_cast<void*>(nullptr));
}

// [0x00454B70] CSizingControlBarCF::vfunc_12 (5 bytes)
// @name CSizingControlBarCF::vfunc_12
// @class CSizingControlBarCF
// @summary Pure jump thunk forwarding to ConsoleWnd::vfunc_107.
extern "C" void fn_00454B70(void) {
    ext_00454B60(static_cast<void*>(nullptr));
}

// [0x00454B80] sub_00454B80 (5 bytes)
// @name CSizingControlBar::thunk_vfunc_0
// @class CSizingControlBar
// @summary Pure jump thunk forwarding to CSizingControlBar::vfunc_0.
extern "C" void fn_00454B80(void) {
    ext_00455C20();
}

// [0x00455230] CSizingControlBarG::vfunc_12 (5 bytes)
// @name CSizingControlBarG::vfunc_12
// @class CSizingControlBarG
// @summary Pure jump thunk forwarding to CSizingControlBarCF::vfunc_107.
extern "C" void fn_00455230(void) {
    ext_00455060(static_cast<void*>(nullptr));
}

// [0x00455B80] sub_00455B80 (5 bytes)
// @name thunk_refreshAndSetOwnerFlagString
// @summary Pure jump thunk forwarding to sub_00455B50.
extern "C" void fn_00455B80(void) {
    ext_00455B50(static_cast<uint8_t*>(nullptr));
}

// [0x00455BF0] SceneNotesEditor::vfunc_12 (5 bytes)
// @name SceneNotesEditor::vfunc_12
// @class SceneNotesEditor
// @summary Pure jump thunk forwarding to sub_00455BD0.
extern "C" void fn_00455BF0(void) {
    ext_00455BD0();
}

// [0x00455C00] SceneNotesFrame::vfunc_12 (5 bytes)
// @name SceneNotesFrame::vfunc_12
// @class SceneNotesFrame
// @summary Pure jump thunk forwarding to sub_00455BE0.
extern "C" void fn_00455C00(void) {
    ext_00455BE0();
}

// [0x00455C10] sub_00455C10 (5 bytes)
// @name thunk_thunk_MFC80_ord_3432
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3432.
extern "C" void fn_00455C10(void) {
    ext_006A6772();
}

// [0x004581B0] CSizingControlBar::vfunc_12 (5 bytes)
// @name CSizingControlBar::vfunc_12
// @class CSizingControlBar
// @summary Pure jump thunk forwarding to sub_00457F50.
extern "C" void fn_004581B0(void) {
    ext_00457F50();
}

// [0x00458440] CSizingControlBarGEx::vfunc_12 (5 bytes)
// @name CSizingControlBarGEx::vfunc_12
// @class CSizingControlBarGEx
// @summary Pure jump thunk forwarding to ButtonPanel::vfunc_106.
extern "C" void fn_00458440(void) {
    ext_00458430();
}

// [0x00458450] sub_00458450 (5 bytes)
// @name thunk_thunk_MFC80_ord_3574
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3574.
extern "C" void fn_00458450(void) {
    ext_006A67F0();
}

// [0x004589F0] SpinButtonView::vfunc_12 (5 bytes)
// @name SpinButtonView::vfunc_12
// @class SpinButtonView
// @summary Pure jump thunk forwarding to sub_004589E0.
extern "C" void fn_004589F0(void) {
    ext_004589E0();
}

// [0x0045B680] ToolsPropertyPage::vfunc_12 (5 bytes)
// @name ToolsPropertyPage::vfunc_12
// @class ToolsPropertyPage
// @summary Pure jump thunk forwarding to sub_0045B670.
extern "C" void fn_0045B680(void) {
    ext_0045B670();
}

// [0x0045B690] sub_0045B690 (5 bytes)
// @name thunk_thunk_MFC80_ord_3587
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3587.
extern "C" void fn_0045B690(void) {
    ext_006A6814();
}

// [0x0045C5B0] TransformNodeViewCtrl::vfunc_12 (5 bytes)
// @name TransformNodeViewCtrl::vfunc_12
// @class TransformNodeViewCtrl
// @summary Pure jump thunk forwarding to sub_0045C2C0.
extern "C" void fn_0045C5B0(void) {
    ext_0045C2C0();
}

// [0x00460970] TriggeredEventViewPrefs::vfunc_12 (5 bytes)
// @name TriggeredEventViewPrefs::vfunc_12
// @class TriggeredEventViewPrefs
// @summary Pure jump thunk forwarding to sub_004605E0.
extern "C" void fn_00460970(void) {
    ext_004605E0();
}

// [0x004614B0] UndoHistoryDialog::vfunc_12 (5 bytes)
// @name UndoHistoryDialog::vfunc_12
// @class UndoHistoryDialog
// @summary Pure jump thunk forwarding to sub_004614A0.
extern "C" void fn_004614B0(void) {
    ext_004614A0();
}

// [0x004614C0] sub_004614C0 (5 bytes)
// @name thunk_thunk_MFC80_ord_3440
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3440.
extern "C" void fn_004614C0(void) {
    ext_006A623E();
}

// [0x00461950] sub_00461950 (5 bytes)
// @name thunk_thunk_MFC80_ord_1198
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_1198.
extern "C" void fn_00461950(void) {
    ext_006A6844();
}

// [0x004622E0] UpgradeCharacterDialog::vfunc_12 (5 bytes)
// @name UpgradeCharacterDialog::vfunc_12
// @class UpgradeCharacterDialog
// @summary Pure jump thunk forwarding to sub_004622D0.
extern "C" void fn_004622E0(void) {
    ext_004622D0();
}

// [0x00462830] VersionControlDialog::vfunc_12 (5 bytes)
// @name VersionControlDialog::vfunc_12
// @class VersionControlDialog
// @summary Pure jump thunk forwarding to sub_00462820.
extern "C" void fn_00462830(void) {
    ext_00462820();
}

// [0x00464590] sub_00464590 (5 bytes)
// @name thunk_exportCollectedFramesToAvi
// @summary Pure jump thunk forwarding to sub_00464370.
extern "C" void fn_00464590(void) {
    ext_00464370(static_cast<void*>(nullptr));
}

// [0x004645B0] VideoGeneratorDialog::vfunc_12 (5 bytes)
// @name VideoGeneratorDialog::vfunc_12
// @class VideoGeneratorDialog
// @summary Pure jump thunk forwarding to sub_004645A0.
extern "C" void fn_004645B0(void) {
    ext_004645A0();
}

// [0x00464600] sub_00464600 (5 bytes)
// @name thunk_thunk_MFC80_ord_593
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_593.
extern "C" void fn_00464600(void) {
    ext_006A6892(static_cast<void*>(nullptr));
}

// [0x004647C0] sub_004647C0 (5 bytes)
// @name thunk_thunk_MFC80_ord_4189
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_4189.
extern "C" void fn_004647C0(void) {
    ext_006A69AC(static_cast<void*>(nullptr));
}

// [0x00465840] CAboutDlg::vfunc_12 (5 bytes)
// @name CAboutDlg::vfunc_12
// @class CAboutDlg
// @summary Pure jump thunk forwarding to sub_00464DC0.
extern "C" void fn_00465840(void) {
    ext_00464DC0();
}

// [0x00465880] VMCActionApp::vfunc_12 (5 bytes)
// @name VMCActionApp::vfunc_12
// @class VMCActionApp
// @summary Pure jump thunk forwarding to sub_00465450.
extern "C" void fn_00465880(void) {
    ext_00465450();
}

// [0x00465890] sub_00465890 (5 bytes)
// @name thunk_thunk_MFC80_ord_3450
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3450.
extern "C" void fn_00465890(void) {
    ext_006A6A06();
}

// [0x004658D0] VMCActionDoc::vfunc_29 (5 bytes)
// @name VMCActionDoc::vfunc_29
// @class VMCActionDoc
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_1922.
extern "C" void fn_004658D0(void) {
    ext_006A6A12();
}

// [0x00465B50] VMCActionDoc::vfunc_12 (5 bytes)
// @name VMCActionDoc::vfunc_12
// @class VMCActionDoc
// @summary Pure jump thunk forwarding to sub_004658B0.
extern "C" void fn_00465B50(void) {
    ext_004658B0();
}

// [0x00466CF0] VMCActionDoc::vfunc_30 (5 bytes)
// @name VMCActionDoc::vfunc_30
// @class VMCActionDoc
// @summary Pure jump thunk forwarding to sub_00466970.
extern "C" void fn_00466CF0(void) {
    ext_00466970(static_cast<void*>(nullptr));
}

// [0x00467F20] sub_00467F20 (5 bytes)
// @name thunk_thunk_MFC80_ord_3459
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3459.
extern "C" void fn_00467F20(void) {
    ext_006A6B0E();
}

// [0x00468030] VMCActionSaveDialog::vfunc_12 (5 bytes)
// @name VMCActionSaveDialog::vfunc_12
// @class VMCActionSaveDialog
// @summary Pure jump thunk forwarding to sub_00467F50.
extern "C" void fn_00468030(void) {
    ext_00467F50();
}

// [0x0046AC30] sub_0046AC30 (5 bytes)
// @name OwnedPointerRange::thunk_clearAndFreeChecked
// @class OwnedPointerRange
// @summary Pure jump thunk forwarding to sub_006246B0.
extern "C" void fn_0046AC30(void) {
    ext_006246B0(static_cast<void*>(nullptr));
}

// [0x0046F800] sub_0046F800 (5 bytes)
// @name thunk_closeHandlesAndCleanup
// @summary Pure jump thunk forwarding to sub_0067B1F0.
extern "C" void fn_0046F800(void) {
    ext_0067B1F0(static_cast<void*>(nullptr));
}

// [0x0047D9E0] sub_0047D9E0 (5 bytes)
// @name thunk_005A6650
// @summary Pure jump thunk forwarding to sub_005A6650.
extern "C" void fn_0047D9E0(void) {
    ext_005A6650(static_cast<void*>(nullptr));
}

// [0x00483090] ToolEngine::vfunc_36 (5 bytes)
// @name ToolEngine::vfunc_36
// @class ToolEngine
// @summary Pure jump thunk forwarding to sub_004825C0.
extern "C" void fn_00483090(void) {
    ext_004825C0(static_cast<void*>(nullptr));
}

// [0x0049AA70] sub_0049AA70 (5 bytes)
// @name thunk_0065C660
// @summary Pure jump thunk forwarding to sub_0065C660.
extern "C" void fn_0049AA70(void) {
    ext_0065C660(static_cast<void*>(nullptr));
}

// [0x004A6C60] sub_004A6C60 (5 bytes)
// @name OwnedPointerRange::thunk_destroyAndReset
// @class OwnedPointerRange
// @summary Pure jump thunk forwarding to sub_004A6A10.
extern "C" void fn_004A6C60(void) {
    ext_004A6A10(static_cast<void*>(nullptr));
}

// [0x004A9A50] sub_004A9A50 (5 bytes)
// @name thunk_00584C00
// @summary Pure jump thunk forwarding to sub_00584C00.
extern "C" void fn_004A9A50(void) {
    ext_00584C00(static_cast<void*>(nullptr));
}

// [0x004AD950] sub_004AD950 (5 bytes)
// @name SearchableMap<NM::thunk_Vector4
// @class SearchableMap<NM
// @summary Pure jump thunk forwarding to SearchableMap<NM::Vector4, GetNameFromAttribute<NM::Vector4>>::vfunc_0.
extern "C" void fn_004AD950(void) {
    ext_00668D80(static_cast<void*>(nullptr), static_cast<const void*>(nullptr));
}

// [0x004AF2F0] sub_004AF2F0 (5 bytes)
// @name CArray-like::thunk_RemoveAllelementvfunc_3overrangethenfreestorage
// @class CArray-like
// @summary Pure jump thunk forwarding to sub_004AEFF0.
extern "C" void fn_004AF2F0(void) {
    ext_004AEFF0(static_cast<void*>(nullptr));
}

// [0x004BC420] sub_004BC420 (5 bytes)
// @name StringPtrVector::thunk_ClearAndFree
// @class StringPtrVector
// @summary Pure jump thunk forwarding to sub_004BBC90.
extern "C" void fn_004BC420(void) {
    ext_004BBC90(static_cast<void*>(nullptr));
}

// [0x004BFBD0] sub_004BFBD0 (5 bytes)
// @name thunk_registerDefaultEntries_004CA0C0
// @summary Pure jump thunk forwarding to sub_004CA0C0.
extern "C" void fn_004BFBD0(void) {
    ext_004CA0C0();
}

// [0x004C28A0] sub_004C28A0 (5 bytes)
// @name thunk_004ED6B0
// @summary Pure jump thunk forwarding to sub_004ED6B0.
extern "C" void fn_004C28A0(void) {
    ext_004ED6B0(static_cast<void*>(nullptr));
}

// [0x004D9590] sub_004D9590 (5 bytes)
// @name NMData::RigNode::thunk_destructStringAndBase_00495250
// @class NMData::RigNode
// @summary Pure jump thunk forwarding to sub_00495250.
extern "C" void fn_004D9590(void) {
    ext_00495250(static_cast<void*>(nullptr));
}

// [0x004E81C0] sub_004E81C0 (5 bytes)
// @name ChangePrimarySelectionCommand::thunk_clearAndReset_004E7EC0
// @class ChangePrimarySelectionCommand
// @summary Pure jump thunk forwarding to sub_004E7EC0.
extern "C" void fn_004E81C0(void) {
    ext_004E7EC0(static_cast<void*>(nullptr));
}

// [0x004E9900] SelectionBuffer::vfunc_25 (5 bytes)
// @name SelectionBuffer::vfunc_25
// @class SelectionBuffer
// @summary Pure jump thunk forwarding to sub_004E9630.
extern "C" void fn_004E9900(void) {
    ext_004E9630(static_cast<void*>(nullptr), static_cast<int>(0), static_cast<void*>(nullptr), static_cast<int>(0), static_cast<int>(0), static_cast<int>(0));
}

// [0x004E99A0] SelectionBuffer::vfunc_24 (5 bytes)
// @name SelectionBuffer::vfunc_24
// @class SelectionBuffer
// @summary Pure jump thunk forwarding to sub_004E96C0.
extern "C" void fn_004E99A0(void) {
    ext_004E96C0(static_cast<void*>(nullptr), static_cast<int>(0), static_cast<void*>(nullptr), static_cast<int>(0), static_cast<int>(0), static_cast<int>(0));
}

// [0x004EDE20] sub_004EDE20 (5 bytes)
// @name thunk_eraseMatchingRefsAndRebuildStrings_004ED9D0
// @summary Pure jump thunk forwarding to sub_004ED9D0.
extern "C" void fn_004EDE20(void) {
    ext_004ED9D0(static_cast<void*>(nullptr));
}

// [0x00504A70] thunk_MSVCP80_??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ (6 bytes)
// @name thunk_MSVCP80_??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ
// @summary IAT jump thunk forwarding to MSVCP80!??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ.
extern "C" void fn_00504A70(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924FF4);
    target();
}

// [0x0050BFE0] sub_0050BFE0 (5 bytes)
// @name thunk_DestroyElementsAndReset_0050B960
// @summary Pure jump thunk forwarding to sub_0050B960.
extern "C" void fn_0050BFE0(void) {
    ext_0050B960(static_cast<void*>(nullptr));
}

// [0x0051E730] sub_0051E730 (5 bytes)
// @name StateMachine::State::thunk_DestroyElementsAndReset
// @class StateMachine::State
// @summary Pure jump thunk forwarding to sub_0051E560.
extern "C" void fn_0051E730(void) {
    ext_0051E560(static_cast<void*>(nullptr));
}

// [0x0051F830] sub_0051F830 (5 bytes)
// @name thunk_destroyRecordVectorAndReset
// @summary Pure jump thunk forwarding to sub_0051F6A0.
extern "C" void fn_0051F830(void) {
    ext_0051F6A0(static_cast<void*>(nullptr));
}

// [0x00522150] ThreeLayerNet::vfunc_27 (5 bytes)
// @name ThreeLayerNet::vfunc_27
// @class ThreeLayerNet
// @summary Pure jump thunk forwarding to NMData::NetworkConnectorData::vfunc_27.
extern "C" void fn_00522150(void) {
    ext_005261E0(static_cast<void*>(nullptr));
}

// [0x0052EDF0] sub_0052EDF0 (5 bytes)
// @name ViewportWindow::thunk_getSingletonAndRender
// @class ViewportWindow
// @summary Pure jump thunk forwarding to sub_005379C0.
extern "C" void fn_0052EDF0(void) {
    ext_005379C0();
}

// [0x0052EE00] sub_0052EE00 (5 bytes)
// @name thunk_005379A0
// @summary Pure jump thunk forwarding to sub_005379A0.
extern "C" void fn_0052EE00(void) {
    ext_005379A0();
}

// [0x0052EE10] sub_0052EE10 (5 bytes)
// @name thunk_GetInitOnceObjectAndKickWorker
// @summary Pure jump thunk forwarding to sub_00537250.
extern "C" void fn_0052EE10(void) {
    ext_00537250();
}

// [0x0052F1E0] sub_0052F1E0 (5 bytes)
// @name thunk_dtor_00532B40
// @summary Pure jump thunk forwarding to sub_00532B40.
extern "C" void fn_0052F1E0(void) {
    ext_00532B40(static_cast<void*>(nullptr));
}

// [0x0052F270] sub_0052F270 (5 bytes)
// @name thunk_dtor_0053A810
// @summary Pure jump thunk forwarding to sub_0053A810.
extern "C" void fn_0052F270(void) {
    ext_0053A810(static_cast<void*>(nullptr));
}

// [0x00533DE0] ManagedDisplayList<RenderableList>::vfunc_3 (5 bytes)
// @name ManagedDisplayList<RenderableList>::vfunc_3
// @class ManagedDisplayList<RenderableList>
// @summary Pure jump thunk forwarding to sub_0054C6E0.
extern "C" void fn_00533DE0(void) {
    ext_0054C6E0(static_cast<void*>(nullptr), static_cast<void*>(nullptr));
}

// [0x00533DF0] ManagedDisplayList<RenderableList>::vfunc_6 (5 bytes)
// @name ManagedDisplayList<RenderableList>::vfunc_6
// @class ManagedDisplayList<RenderableList>
// @summary Pure jump thunk forwarding to sub_0054C640.
extern "C" void fn_00533DF0(void) {
    ext_0054C640(static_cast<void*>(nullptr), static_cast<void*>(nullptr));
}

// [0x00536530] sub_00536530 (5 bytes)
// @name Interpreter::thunk_DestroyElementsAndFreeStorage_00505D00
// @class Interpreter
// @summary Pure jump thunk forwarding to sub_00505D00.
extern "C" void fn_00536530(void) {
    ext_00505D00(static_cast<void*>(nullptr));
}

// [0x00545840] sub_00545840 (5 bytes)
// @name InitialVariableValues::thunk_ResetDefaults
// @class InitialVariableValues
// @summary Pure jump thunk forwarding to sub_00543350.
extern "C" void fn_00545840(void) {
    ext_00543350(static_cast<void*>(nullptr));
}

// [0x0054E8C0] thunk_OPENGL32_glPushMatrix (6 bytes)
// @name thunk_OPENGL32_glPushMatrix
// @summary IAT jump thunk forwarding to OPENGL32!glPushMatrix.
extern "C" void fn_0054E8C0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925414);
    target();
}

// [0x0054E8D0] thunk_OPENGL32_glMultMatrixf (6 bytes)
// @name thunk_OPENGL32_glMultMatrixf
// @summary IAT jump thunk forwarding to OPENGL32!glMultMatrixf.
extern "C" void fn_0054E8D0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009253C8);
    target();
}

// [0x0054E8E0] thunk_OPENGL32_glLoadMatrixf (6 bytes)
// @name thunk_OPENGL32_glLoadMatrixf
// @summary IAT jump thunk forwarding to OPENGL32!glLoadMatrixf.
extern "C" void fn_0054E8E0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009254B4);
    target();
}

// [0x0054E920] thunk_OPENGL32_glLoadIdentity (6 bytes)
// @name thunk_OPENGL32_glLoadIdentity
// @summary IAT jump thunk forwarding to OPENGL32!glLoadIdentity.
extern "C" void fn_0054E920(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009253D4);
    target();
}

// [0x0054E930] thunk_OPENGL32_glPopMatrix (6 bytes)
// @name thunk_OPENGL32_glPopMatrix
// @summary IAT jump thunk forwarding to OPENGL32!glPopMatrix.
extern "C" void fn_0054E930(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925404);
    target();
}

// [0x0055AE90] sub_0055AE90 (5 bytes)
// @name thunk_destroyRecordVectorAndReset
// @summary Pure jump thunk forwarding to sub_00559C80.
extern "C" void fn_0055AE90(void) {
    ext_00559C80(static_cast<void*>(nullptr));
}

// [0x0055D2B0] sub_0055D2B0 (5 bytes)
// @name thunk_ReleaseOwnedNode
// @summary Pure jump thunk forwarding to sub_00402DD0.
extern "C" void fn_0055D2B0(void) {
    ext_00402DD0(static_cast<void*>(nullptr));
}

// [0x0055E220] sub_0055E220 (5 bytes)
// @name thunk_006D2160
// @summary Pure jump thunk forwarding to sub_006D2160.
extern "C" void fn_0055E220(void) {
    ext_006D2160(static_cast<void*>(nullptr));
}

// [0x00584B00] AnimatableTransform::vfunc_54 (5 bytes)
// @name AnimatableTransform::vfunc_54
// @class AnimatableTransform
// @summary Pure jump thunk forwarding to sub_005B5AF0.
extern "C" void fn_00584B00(void) {
    ext_005B5AF0();
}

// [0x00585000] sub_00585000 (5 bytes)
// @name thunk_005F09E0
// @summary Pure jump thunk forwarding to sub_005F09E0.
extern "C" void fn_00585000(void) {
    ext_005F09E0(static_cast<void*>(nullptr));
}

// [0x0058F5A0] sub_0058F5A0 (5 bytes)
// @name thunk_ForwardFloat00ToSubobject2E0
// @summary Pure jump thunk forwarding to sub_0058CFE0.
extern "C" void fn_0058F5A0(void) {
    ext_0058CFE0();
}

// [0x0058F5B0] sub_0058F5B0 (5 bytes)
// @name thunk_ForwardFloatToSubobject2E0
// @summary Pure jump thunk forwarding to sub_0058D010.
extern "C" void fn_0058F5B0(void) {
    ext_0058D010();
}

// [0x0058F5C0] sub_0058F5C0 (5 bytes)
// @name thunk_ForwardFloatToSubobject2E0
// @summary Pure jump thunk forwarding to sub_0058D040.
extern "C" void fn_0058F5C0(void) {
    ext_0058D040();
}

// [0x0058F5D0] sub_0058F5D0 (5 bytes)
// @name thunk_QueryFloatViaMemberCallback
// @summary Pure jump thunk forwarding to sub_0058AB30.
extern "C" void fn_0058F5D0(void) {
    ext_0058AB30(static_cast<void*>(nullptr));
}

// [0x0058F5E0] sub_0058F5E0 (5 bytes)
// @name thunk_ReadFloatViaVirtualSlot4
// @summary Pure jump thunk forwarding to sub_0058AB60.
extern "C" void fn_0058F5E0(void) {
    ext_0058AB60(static_cast<void*>(nullptr));
}

// [0x0058F5F0] sub_0058F5F0 (5 bytes)
// @name thunk_ForwardCallbackReturnFloat38
// @summary Pure jump thunk forwarding to sub_0058AB90.
extern "C" void fn_0058F5F0(void) {
    ext_0058AB90(static_cast<uint8_t*>(nullptr));
}

// [0x00593F10] sub_00593F10 (5 bytes)
// @name thunk_initState_005877B0
// @summary Pure jump thunk forwarding to sub_005877B0.
extern "C" void fn_00593F10(void) {
    ext_005877B0(static_cast<void*>(nullptr));
}

// [0x0059D5A0] sub_0059D5A0 (5 bytes)
// @name Object::thunk_destroyAndRelease
// @class Object
// @summary Pure jump thunk forwarding to sub_005EF450.
extern "C" void fn_0059D5A0(void) {
    ext_005EF450(static_cast<void*>(nullptr));
}

// [0x005AC550] sub_005AC550 (5 bytes)
// @name thunk_00665810
// @summary Pure jump thunk forwarding to sub_00665810.
extern "C" void fn_005AC550(void) {
    ext_00665810(static_cast<void*>(nullptr));
}

// [0x005B1130] sub_005B1130 (5 bytes)
// @name thunk_0065F440
// @summary Pure jump thunk forwarding to sub_0065F440.
extern "C" void fn_005B1130(void) {
    ext_0065F440(static_cast<void*>(nullptr));
}

// [0x005FF1B0] sub_005FF1B0 (5 bytes)
// @name thunk_005FF040
// @summary Pure jump thunk forwarding to sub_005FF040.
extern "C" void fn_005FF1B0(void) {
    ext_005FF040(static_cast<void*>(nullptr));
}

// [0x006036F0] sub_006036F0 (5 bytes)
// @name EffectorBase::thunk_~EffectorBase
// @class EffectorBase
// @summary Pure jump thunk forwarding to sub_00602EF0.
extern "C" void fn_006036F0(void) {
    ext_00602EF0(static_cast<void*>(nullptr));
}

// [0x0063DFF4] thunk_GLU32_gluErrorString (6 bytes)
// @name thunk_GLU32_gluErrorString
// @summary IAT jump thunk forwarding to GLU32!gluErrorString.
extern "C" void fn_0063DFF4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924120);
    target();
}

// [0x0063DFFA] thunk_GLU32_gluPickMatrix (6 bytes)
// @name thunk_GLU32_gluPickMatrix
// @summary IAT jump thunk forwarding to GLU32!gluPickMatrix.
extern "C" void fn_0063DFFA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924124);
    target();
}

// [0x0063E000] thunk_GLU32_gluNewQuadric (6 bytes)
// @name thunk_GLU32_gluNewQuadric
// @summary IAT jump thunk forwarding to GLU32!gluNewQuadric.
extern "C" void fn_0063E000(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924128);
    target();
}

// [0x0063E006] thunk_GLU32_gluDeleteQuadric (6 bytes)
// @name thunk_GLU32_gluDeleteQuadric
// @summary IAT jump thunk forwarding to GLU32!gluDeleteQuadric.
extern "C" void fn_0063E006(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092412C);
    target();
}

// [0x0063E00C] thunk_GLU32_gluQuadricNormals (6 bytes)
// @name thunk_GLU32_gluQuadricNormals
// @summary IAT jump thunk forwarding to GLU32!gluQuadricNormals.
extern "C" void fn_0063E00C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924130);
    target();
}

// [0x0063E012] thunk_GLU32_gluQuadricDrawStyle (6 bytes)
// @name thunk_GLU32_gluQuadricDrawStyle
// @summary IAT jump thunk forwarding to GLU32!gluQuadricDrawStyle.
extern "C" void fn_0063E012(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092410C);
    target();
}

// [0x0063E018] thunk_GLU32_gluPartialDisk (6 bytes)
// @name thunk_GLU32_gluPartialDisk
// @summary IAT jump thunk forwarding to GLU32!gluPartialDisk.
extern "C" void fn_0063E018(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924134);
    target();
}

// [0x0063E01E] thunk_GLU32_gluQuadricOrientation (6 bytes)
// @name thunk_GLU32_gluQuadricOrientation
// @summary IAT jump thunk forwarding to GLU32!gluQuadricOrientation.
extern "C" void fn_0063E01E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924138);
    target();
}

// [0x0063E024] thunk_GLU32_gluDisk (6 bytes)
// @name thunk_GLU32_gluDisk
// @summary IAT jump thunk forwarding to GLU32!gluDisk.
extern "C" void fn_0063E024(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092413C);
    target();
}

// [0x0063E02A] thunk_GLU32_gluCylinder (6 bytes)
// @name thunk_GLU32_gluCylinder
// @summary IAT jump thunk forwarding to GLU32!gluCylinder.
extern "C" void fn_0063E02A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924140);
    target();
}

// [0x0063E030] thunk_GLU32_gluQuadricTexture (6 bytes)
// @name thunk_GLU32_gluQuadricTexture
// @summary IAT jump thunk forwarding to GLU32!gluQuadricTexture.
extern "C" void fn_0063E030(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924144);
    target();
}

// [0x0063E036] thunk_GLU32_gluSphere (6 bytes)
// @name thunk_GLU32_gluSphere
// @summary IAT jump thunk forwarding to GLU32!gluSphere.
extern "C" void fn_0063E036(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092411C);
    target();
}

// [0x0063E03C] thunk_GLU32_gluOrtho2D (6 bytes)
// @name thunk_GLU32_gluOrtho2D
// @summary IAT jump thunk forwarding to GLU32!gluOrtho2D.
extern "C" void fn_0063E03C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924118);
    target();
}

// [0x0063E042] thunk_GLU32_gluLookAt (6 bytes)
// @name thunk_GLU32_gluLookAt
// @summary IAT jump thunk forwarding to GLU32!gluLookAt.
extern "C" void fn_0063E042(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924114);
    target();
}

// [0x0063E048] thunk_GLU32_gluPerspective (6 bytes)
// @name thunk_GLU32_gluPerspective
// @summary IAT jump thunk forwarding to GLU32!gluPerspective.
extern "C" void fn_0063E048(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924110);
    target();
}

// [0x0063E210] AdvXMLParser::Text::vfunc_4 (5 bytes)
// @name AdvXMLParser::Text::vfunc_4
// @class AdvXMLParser::Text
// @summary Pure jump thunk forwarding to sub_0063E1A0.
extern "C" void fn_0063E210(void) {
    ext_0063E1A0(static_cast<void*>(nullptr), static_cast<uint32_t>(0));
}

// [0x0063E260] sub_0063E260 (5 bytes)
// @name thunk_ResetVtableAndDestroyStringAt4
// @summary Pure jump thunk forwarding to sub_0063E0F0.
extern "C" void fn_0063E260(void) {
    ext_0063E0F0(static_cast<void*>(nullptr));
}

// [0x0063E380] AdvXMLParser::CharRef::vfunc_4 (5 bytes)
// @name AdvXMLParser::CharRef::vfunc_4
// @class AdvXMLParser::CharRef
// @summary Pure jump thunk forwarding to sub_0063E310.
extern "C" void fn_0063E380(void) {
    ext_0063E310(static_cast<void*>(nullptr), static_cast<DWORD>(0));
}

// [0x0063E5A0] AdvXMLParser::Comment::vfunc_4 (5 bytes)
// @name AdvXMLParser::Comment::vfunc_4
// @class AdvXMLParser::Comment
// @summary Pure jump thunk forwarding to sub_0063E500.
extern "C" void fn_0063E5A0(void) {
    ext_0063E500(static_cast<void*>(nullptr), static_cast<uint32_t>(0));
}

// [0x0063E760] AdvXMLParser::Pi::vfunc_4 (5 bytes)
// @name AdvXMLParser::Pi::vfunc_4
// @class AdvXMLParser::Pi
// @summary Pure jump thunk forwarding to sub_0063E6C0.
extern "C" void fn_0063E760(void) {
    ext_0063E6C0(static_cast<void*>(nullptr), static_cast<uint32_t>(0));
}

// [0x0063E930] AdvXMLParser::CData::vfunc_4 (5 bytes)
// @name AdvXMLParser::CData::vfunc_4
// @class AdvXMLParser::CData
// @summary Pure jump thunk forwarding to sub_0063E890.
extern "C" void fn_0063E930(void) {
    ext_0063E890(static_cast<void*>(nullptr), static_cast<uint32_t>(0));
}

// [0x00640100] AdvXMLParser::EntityRef::vfunc_4 (5 bytes)
// @name AdvXMLParser::EntityRef::vfunc_4
// @class AdvXMLParser::EntityRef
// @summary Pure jump thunk forwarding to sub_006400A0.
extern "C" void fn_00640100(void) {
    ext_006400A0(static_cast<void*>(nullptr), static_cast<uint32_t>(0));
}

// [0x006407B0] AdvXMLParser::Attribute::vfunc_4 (5 bytes)
// @name AdvXMLParser::Attribute::vfunc_4
// @class AdvXMLParser::Attribute
// @summary Pure jump thunk forwarding to sub_00640740.
extern "C" void fn_006407B0(void) {
    ext_00640740(static_cast<void*>(nullptr), static_cast<uint32_t>(0));
}

// [0x00640830] AdvXMLParser::Element::vfunc_4 (5 bytes)
// @name AdvXMLParser::Element::vfunc_4
// @class AdvXMLParser::Element
// @summary Pure jump thunk forwarding to sub_006407C0.
extern "C" void fn_00640830(void) {
    ext_006407C0(static_cast<void*>(nullptr), static_cast<uint32_t>(0));
}

// [0x0065A9A0] sub_0065A9A0 (5 bytes)
// @name thunk_0065A8E0
// @summary Pure jump thunk forwarding to sub_0065A8E0.
extern "C" void fn_0065A9A0(void) {
    ext_0065A8E0(static_cast<void*>(nullptr));
}

// [0x0065D130] sub_0065D130 (5 bytes)
// @name thunk_0065D110
// @summary Pure jump thunk forwarding to sub_0065D110.
extern "C" void fn_0065D130(void) {
    ext_0065D110(static_cast<void*>(nullptr));
}

// [0x006629E0] thunk_MSVCR80_remove (6 bytes)
// @name thunk_MSVCR80_remove
// @summary IAT jump thunk forwarding to MSVCR80!remove.
extern "C" void fn_006629E0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009252CC);
    target();
}

// [0x006633A0] sub_006633A0 (5 bytes)
// @name thunk_writeStringToFile
// @summary Pure jump thunk forwarding to sub_00663110.
extern "C" void fn_006633A0(void) {
    ext_00663110(static_cast<const char*>(nullptr), static_cast<const std::string*>(nullptr));
}

// [0x00663570] sub_00663570 (5 bytes)
// @name thunk_readAndDecryptCompressedLicenseFile
// @summary Pure jump thunk forwarding to sub_006633B0.
extern "C" void fn_00663570(void) {
    ext_006633B0(static_cast<const char*>(nullptr), static_cast<void*>(nullptr));
}

// [0x00671F10] sub_00671F10 (5 bytes)
// @name thunk_registerNamedStringsOnContainer_00671C70
// @summary Pure jump thunk forwarding to sub_00671C70.
extern "C" void fn_00671F10(void) {
    ext_00671C70();
}

// [0x00672EB0] sub_00672EB0 (5 bytes)
// @name thunk_StdVectorStringTidy
// @summary Pure jump thunk forwarding to sub_00672D10.
extern "C" void fn_00672EB0(void) {
    ext_00672D10(static_cast<void*>(nullptr));
}

// [0x006737A0] sub_006737A0 (5 bytes)
// @name ExprParser::DeclarationsParser::thunk_destroyRecordVectorAndReset
// @class ExprParser::DeclarationsParser
// @summary Pure jump thunk forwarding to sub_00673750.
extern "C" void fn_006737A0(void) {
    ext_00673750(static_cast<void*>(nullptr));
}

// [0x00675100] sub_00675100 (5 bytes)
// @name thunk_findValueAtIterator
// @summary Pure jump thunk forwarding to sub_004BBC20.
extern "C" void fn_00675100(void) {
    ext_004BBC20(static_cast<void*>(nullptr), static_cast<DWORD>(0));
}

// [0x00675650] sub_00675650 (5 bytes)
// @name thunk_DestroyOwnedRangeAndFree
// @summary Pure jump thunk forwarding to sub_00675430.
extern "C" void fn_00675650(void) {
    ext_00675430(static_cast<void*>(nullptr));
}

// [0x00675660] sub_00675660 (5 bytes)
// @name thunk_initDualTreeContainerOnce
// @summary Pure jump thunk forwarding to sub_00679930.
extern "C" void fn_00675660(void) {
    ext_00679930();
}

// [0x0067AB80] sub_0067AB80 (5 bytes)
// @name DIBException::thunk_~DIBException
// @class DIBException
// @summary Pure jump thunk forwarding to sub_00401BB0.
extern "C" void fn_0067AB80(void) {
    ext_00401BB0(static_cast<void*>(nullptr));
}

// [0x0067ADA0] thunk_KERNEL32_GetCurrentThreadId (6 bytes)
// @name thunk_KERNEL32_GetCurrentThreadId
// @summary IAT jump thunk forwarding to KERNEL32!GetCurrentThreadId.
extern "C" void fn_0067ADA0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924244);
    target();
}

// [0x00688ED0] sub_00688ED0 (5 bytes)
// @name VectorOfStringRecords::thunk_ReleaseAndReset
// @class VectorOfStringRecords
// @summary Pure jump thunk forwarding to sub_00688B50.
extern "C" void fn_00688ED0(void) {
    ext_00688B50(static_cast<void*>(nullptr));
}

// [0x006936C0] sub_006936C0 (5 bytes)
// @name Vector3::thunk_angleAxisTo
// @class Vector3
// @summary Pure jump thunk forwarding to sub_0067C170.
extern "C" void fn_006936C0(void) {
    ext_0067C170(static_cast<void*>(nullptr), static_cast<void*>(nullptr), static_cast<float*>(nullptr), static_cast<void*>(nullptr));
}

// [0x006A342A] thunk_AVIFIL32_AVIFileExit (6 bytes)
// @name thunk_AVIFIL32_AVIFileExit
// @summary IAT jump thunk forwarding to AVIFIL32!AVIFileExit.
extern "C" void fn_006A342A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924014);
    target();
}

// [0x006A3430] thunk_AVIFIL32_AVIFileRelease (6 bytes)
// @name thunk_AVIFIL32_AVIFileRelease
// @summary IAT jump thunk forwarding to AVIFIL32!AVIFileRelease.
extern "C" void fn_006A3430(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924018);
    target();
}

// [0x006A3436] thunk_AVIFIL32_AVIStreamRelease (6 bytes)
// @name thunk_AVIFIL32_AVIStreamRelease
// @summary IAT jump thunk forwarding to AVIFIL32!AVIStreamRelease.
extern "C" void fn_006A3436(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924010);
    target();
}

// [0x006A343C] thunk_AVIFIL32_AVIStreamGetFrameClose (6 bytes)
// @name thunk_AVIFIL32_AVIStreamGetFrameClose
// @summary IAT jump thunk forwarding to AVIFIL32!AVIStreamGetFrameClose.
extern "C" void fn_006A343C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092401C);
    target();
}

// [0x006A3442] thunk_AVIFIL32_AVIStreamGetFrame (6 bytes)
// @name thunk_AVIFIL32_AVIStreamGetFrame
// @summary IAT jump thunk forwarding to AVIFIL32!AVIStreamGetFrame.
extern "C" void fn_006A3442(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924020);
    target();
}

// [0x006A3448] thunk_AVIFIL32_AVIStreamWrite (6 bytes)
// @name thunk_AVIFIL32_AVIStreamWrite
// @summary IAT jump thunk forwarding to AVIFIL32!AVIStreamWrite.
extern "C" void fn_006A3448(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924024);
    target();
}

// [0x006A344E] thunk_MSVFW32_DrawDibOpen (6 bytes)
// @name thunk_MSVFW32_DrawDibOpen
// @summary IAT jump thunk forwarding to MSVFW32!DrawDibOpen.
extern "C" void fn_006A344E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009253AC);
    target();
}

// [0x006A3454] thunk_MSVFW32_DrawDibClose (6 bytes)
// @name thunk_MSVFW32_DrawDibClose
// @summary IAT jump thunk forwarding to MSVFW32!DrawDibClose.
extern "C" void fn_006A3454(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009253B4);
    target();
}

// [0x006A345A] thunk_MSVFW32_DrawDibDraw (6 bytes)
// @name thunk_MSVFW32_DrawDibDraw
// @summary IAT jump thunk forwarding to MSVFW32!DrawDibDraw.
extern "C" void fn_006A345A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009253B0);
    target();
}

// [0x006A3460] thunk_AVIFIL32_AVIFileOpenA (6 bytes)
// @name thunk_AVIFIL32_AVIFileOpenA
// @summary IAT jump thunk forwarding to AVIFIL32!AVIFileOpenA.
extern "C" void fn_006A3460(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924028);
    target();
}

// [0x006A3466] thunk_AVIFIL32_AVIFileInit (6 bytes)
// @name thunk_AVIFIL32_AVIFileInit
// @summary IAT jump thunk forwarding to AVIFIL32!AVIFileInit.
extern "C" void fn_006A3466(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092402C);
    target();
}

// [0x006A346C] thunk_AVIFIL32_AVIMakeCompressedStream (6 bytes)
// @name thunk_AVIFIL32_AVIMakeCompressedStream
// @summary IAT jump thunk forwarding to AVIFIL32!AVIMakeCompressedStream.
extern "C" void fn_006A346C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924030);
    target();
}

// [0x006A3472] thunk_AVIFIL32_AVISaveOptions (6 bytes)
// @name thunk_AVIFIL32_AVISaveOptions
// @summary IAT jump thunk forwarding to AVIFIL32!AVISaveOptions.
extern "C" void fn_006A3472(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924034);
    target();
}

// [0x006A3478] thunk_AVIFIL32_AVIFileCreateStreamA (6 bytes)
// @name thunk_AVIFIL32_AVIFileCreateStreamA
// @summary IAT jump thunk forwarding to AVIFIL32!AVIFileCreateStreamA.
extern "C" void fn_006A3478(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924038);
    target();
}

// [0x006A347E] thunk_AVIFIL32_AVIStreamSetFormat (6 bytes)
// @name thunk_AVIFIL32_AVIStreamSetFormat
// @summary IAT jump thunk forwarding to AVIFIL32!AVIStreamSetFormat.
extern "C" void fn_006A347E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092403C);
    target();
}

// [0x006A3484] thunk_AVIFIL32_AVIStreamGetFrameOpen (6 bytes)
// @name thunk_AVIFIL32_AVIStreamGetFrameOpen
// @summary IAT jump thunk forwarding to AVIFIL32!AVIStreamGetFrameOpen.
extern "C" void fn_006A3484(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924040);
    target();
}

// [0x006A348A] thunk_AVIFIL32_AVIStreamSampleToTime (6 bytes)
// @name thunk_AVIFIL32_AVIStreamSampleToTime
// @summary IAT jump thunk forwarding to AVIFIL32!AVIStreamSampleToTime.
extern "C" void fn_006A348A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924044);
    target();
}

// [0x006A3490] thunk_AVIFIL32_AVIStreamLength (6 bytes)
// @name thunk_AVIFIL32_AVIStreamLength
// @summary IAT jump thunk forwarding to AVIFIL32!AVIStreamLength.
extern "C" void fn_006A3490(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924048);
    target();
}

// [0x006A3496] thunk_AVIFIL32_AVIStreamInfoA (6 bytes)
// @name thunk_AVIFIL32_AVIStreamInfoA
// @summary IAT jump thunk forwarding to AVIFIL32!AVIStreamInfoA.
extern "C" void fn_006A3496(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092404C);
    target();
}

// [0x006A349C] thunk_AVIFIL32_AVIStreamOpenFromFileA (6 bytes)
// @name thunk_AVIFIL32_AVIStreamOpenFromFileA
// @summary IAT jump thunk forwarding to AVIFIL32!AVIStreamOpenFromFileA.
extern "C" void fn_006A349C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924050);
    target();
}

// [0x006A34A2] thunk_AVIFIL32_AVIFileInfoA (6 bytes)
// @name thunk_AVIFIL32_AVIFileInfoA
// @summary IAT jump thunk forwarding to AVIFIL32!AVIFileInfoA.
extern "C" void fn_006A34A2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924054);
    target();
}

// [0x006A34A8] thunk_AVIFIL32_AVIFileGetStream (6 bytes)
// @name thunk_AVIFIL32_AVIFileGetStream
// @summary IAT jump thunk forwarding to AVIFIL32!AVIFileGetStream.
extern "C" void fn_006A34A8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924058);
    target();
}

// [0x006A34D0] sub_006A34D0 (5 bytes)
// @name thunk_readFileToString
// @summary Pure jump thunk forwarding to sub_006632B0.
extern "C" void fn_006A34D0(void) {
    ext_006632B0(static_cast<const char*>(nullptr), static_cast<void*>(nullptr));
}

// [0x006A5C5C] thunk_MFC80_ord_764 (6 bytes)
// @name thunk_MFC80_ord_764
// @summary IAT jump thunk forwarding to MFC80!ord_764.
extern "C" void fn_006A5C5C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924E24);
    target();
}

// [0x006A5C62] thunk_MFC80_ord_762 (6 bytes)
// @name thunk_MFC80_ord_762
// @summary IAT jump thunk forwarding to MFC80!ord_762.
extern "C" void fn_006A5C62(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924E20);
    target();
}

// [0x006A5C68] thunk_MFC80_ord_2368 (6 bytes)
// @name thunk_MFC80_ord_2368
// @summary IAT jump thunk forwarding to MFC80!ord_2368.
extern "C" void fn_006A5C68(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924E1C);
    target();
}

// [0x006A5C6E] thunk_MFC80_ord_572 (6 bytes)
// @name thunk_MFC80_ord_572
// @summary IAT jump thunk forwarding to MFC80!ord_572.
extern "C" void fn_006A5C6E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924E18);
    target();
}

// [0x006A5C74] thunk_MFC80_ord_3164 (6 bytes)
// @name thunk_MFC80_ord_3164
// @summary IAT jump thunk forwarding to MFC80!ord_3164.
extern "C" void fn_006A5C74(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924E14);
    target();
}

// [0x006A5C7A] thunk_MFC80_ord_4261 (6 bytes)
// @name thunk_MFC80_ord_4261
// @summary IAT jump thunk forwarding to MFC80!ord_4261.
extern "C" void fn_006A5C7A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924E10);
    target();
}

// [0x006A5C80] thunk_MFC80_ord_4486 (6 bytes)
// @name thunk_MFC80_ord_4486
// @summary IAT jump thunk forwarding to MFC80!ord_4486.
extern "C" void fn_006A5C80(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924E0C);
    target();
}

// [0x006A5C86] thunk_MFC80_ord_3949 (6 bytes)
// @name thunk_MFC80_ord_3949
// @summary IAT jump thunk forwarding to MFC80!ord_3949.
extern "C" void fn_006A5C86(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924E08);
    target();
}

// [0x006A5C8C] thunk_MFC80_ord_2644 (6 bytes)
// @name thunk_MFC80_ord_2644
// @summary IAT jump thunk forwarding to MFC80!ord_2644.
extern "C" void fn_006A5C8C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924E04);
    target();
}

// [0x006A5C92] thunk_MFC80_ord_3709 (6 bytes)
// @name thunk_MFC80_ord_3709
// @summary IAT jump thunk forwarding to MFC80!ord_3709.
extern "C" void fn_006A5C92(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924E00);
    target();
}

// [0x006A5C98] thunk_MFC80_ord_3719 (6 bytes)
// @name thunk_MFC80_ord_3719
// @summary IAT jump thunk forwarding to MFC80!ord_3719.
extern "C" void fn_006A5C98(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DFC);
    target();
}

// [0x006A5C9E] thunk_MFC80_ord_3718 (6 bytes)
// @name thunk_MFC80_ord_3718
// @summary IAT jump thunk forwarding to MFC80!ord_3718.
extern "C" void fn_006A5C9E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DF8);
    target();
}

// [0x006A5CA4] thunk_MFC80_ord_2991 (6 bytes)
// @name thunk_MFC80_ord_2991
// @summary IAT jump thunk forwarding to MFC80!ord_2991.
extern "C" void fn_006A5CA4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DF4);
    target();
}

// [0x006A5CAA] thunk_MFC80_ord_2533 (6 bytes)
// @name thunk_MFC80_ord_2533
// @summary IAT jump thunk forwarding to MFC80!ord_2533.
extern "C" void fn_006A5CAA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DF0);
    target();
}

// [0x006A5CB0] thunk_MFC80_ord_2646 (6 bytes)
// @name thunk_MFC80_ord_2646
// @summary IAT jump thunk forwarding to MFC80!ord_2646.
extern "C" void fn_006A5CB0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DEC);
    target();
}

// [0x006A5CB6] thunk_MFC80_ord_2540 (6 bytes)
// @name thunk_MFC80_ord_2540
// @summary IAT jump thunk forwarding to MFC80!ord_2540.
extern "C" void fn_006A5CB6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DE8);
    target();
}

// [0x006A5CBC] thunk_MFC80_ord_2862 (6 bytes)
// @name thunk_MFC80_ord_2862
// @summary IAT jump thunk forwarding to MFC80!ord_2862.
extern "C" void fn_006A5CBC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DE4);
    target();
}

// [0x006A5CC2] thunk_MFC80_ord_2714 (6 bytes)
// @name thunk_MFC80_ord_2714
// @summary IAT jump thunk forwarding to MFC80!ord_2714.
extern "C" void fn_006A5CC2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DE0);
    target();
}

// [0x006A5CC8] thunk_MFC80_ord_4307 (6 bytes)
// @name thunk_MFC80_ord_4307
// @summary IAT jump thunk forwarding to MFC80!ord_4307.
extern "C" void fn_006A5CC8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DDC);
    target();
}

// [0x006A5CCE] thunk_MFC80_ord_2835 (6 bytes)
// @name thunk_MFC80_ord_2835
// @summary IAT jump thunk forwarding to MFC80!ord_2835.
extern "C" void fn_006A5CCE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DD8);
    target();
}

// [0x006A5CD4] thunk_MFC80_ord_2731 (6 bytes)
// @name thunk_MFC80_ord_2731
// @summary IAT jump thunk forwarding to MFC80!ord_2731.
extern "C" void fn_006A5CD4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DD4);
    target();
}

// [0x006A5CDA] thunk_MFC80_ord_2537 (6 bytes)
// @name thunk_MFC80_ord_2537
// @summary IAT jump thunk forwarding to MFC80!ord_2537.
extern "C" void fn_006A5CDA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DD0);
    target();
}

// [0x006A5CE0] thunk_MFC80_ord_5200 (6 bytes)
// @name thunk_MFC80_ord_5200
// @summary IAT jump thunk forwarding to MFC80!ord_5200.
extern "C" void fn_006A5CE0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DCC);
    target();
}

// [0x006A5CE6] thunk_MFC80_ord_1599 (6 bytes)
// @name thunk_MFC80_ord_1599
// @summary IAT jump thunk forwarding to MFC80!ord_1599.
extern "C" void fn_006A5CE6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DC8);
    target();
}

// [0x006A5CEC] thunk_MFC80_ord_1655 (6 bytes)
// @name thunk_MFC80_ord_1655
// @summary IAT jump thunk forwarding to MFC80!ord_1655.
extern "C" void fn_006A5CEC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DC4);
    target();
}

// [0x006A5CF2] thunk_MFC80_ord_1656 (6 bytes)
// @name thunk_MFC80_ord_1656
// @summary IAT jump thunk forwarding to MFC80!ord_1656.
extern "C" void fn_006A5CF2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DC0);
    target();
}

// [0x006A5CF8] thunk_MFC80_ord_1964 (6 bytes)
// @name thunk_MFC80_ord_1964
// @summary IAT jump thunk forwarding to MFC80!ord_1964.
extern "C" void fn_006A5CF8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DBC);
    target();
}

// [0x006A5CFE] thunk_MFC80_ord_5175 (6 bytes)
// @name thunk_MFC80_ord_5175
// @summary IAT jump thunk forwarding to MFC80!ord_5175.
extern "C" void fn_006A5CFE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DB8);
    target();
}

// [0x006A5D04] thunk_MFC80_ord_1362 (6 bytes)
// @name thunk_MFC80_ord_1362
// @summary IAT jump thunk forwarding to MFC80!ord_1362.
extern "C" void fn_006A5D04(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DB4);
    target();
}

// [0x006A5D0A] thunk_MFC80_ord_4967 (6 bytes)
// @name thunk_MFC80_ord_4967
// @summary IAT jump thunk forwarding to MFC80!ord_4967.
extern "C" void fn_006A5D0A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DB0);
    target();
}

// [0x006A5D10] thunk_MFC80_ord_3345 (6 bytes)
// @name thunk_MFC80_ord_3345
// @summary IAT jump thunk forwarding to MFC80!ord_3345.
extern "C" void fn_006A5D10(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DAC);
    target();
}

// [0x006A5D16] thunk_MFC80_ord_6277 (6 bytes)
// @name thunk_MFC80_ord_6277
// @summary IAT jump thunk forwarding to MFC80!ord_6277.
extern "C" void fn_006A5D16(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DA8);
    target();
}

// [0x006A5D1C] thunk_MFC80_ord_3802 (6 bytes)
// @name thunk_MFC80_ord_3802
// @summary IAT jump thunk forwarding to MFC80!ord_3802.
extern "C" void fn_006A5D1C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DA4);
    target();
}

// [0x006A5D22] thunk_MFC80_ord_6279 (6 bytes)
// @name thunk_MFC80_ord_6279
// @summary IAT jump thunk forwarding to MFC80!ord_6279.
extern "C" void fn_006A5D22(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924DA0);
    target();
}

// [0x006A5D28] thunk_MFC80_ord_1522 (6 bytes)
// @name thunk_MFC80_ord_1522
// @summary IAT jump thunk forwarding to MFC80!ord_1522.
extern "C" void fn_006A5D28(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D9C);
    target();
}

// [0x006A5D2E] thunk_MFC80_ord_2172 (6 bytes)
// @name thunk_MFC80_ord_2172
// @summary IAT jump thunk forwarding to MFC80!ord_2172.
extern "C" void fn_006A5D2E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D98);
    target();
}

// [0x006A5D34] thunk_MFC80_ord_2178 (6 bytes)
// @name thunk_MFC80_ord_2178
// @summary IAT jump thunk forwarding to MFC80!ord_2178.
extern "C" void fn_006A5D34(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D94);
    target();
}

// [0x006A5D3A] thunk_MFC80_ord_2405 (6 bytes)
// @name thunk_MFC80_ord_2405
// @summary IAT jump thunk forwarding to MFC80!ord_2405.
extern "C" void fn_006A5D3A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D90);
    target();
}

// [0x006A5D40] thunk_MFC80_ord_2387 (6 bytes)
// @name thunk_MFC80_ord_2387
// @summary IAT jump thunk forwarding to MFC80!ord_2387.
extern "C" void fn_006A5D40(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D8C);
    target();
}

// [0x006A5D46] thunk_MFC80_ord_2385 (6 bytes)
// @name thunk_MFC80_ord_2385
// @summary IAT jump thunk forwarding to MFC80!ord_2385.
extern "C" void fn_006A5D46(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D88);
    target();
}

// [0x006A5D4C] thunk_MFC80_ord_2408 (6 bytes)
// @name thunk_MFC80_ord_2408
// @summary IAT jump thunk forwarding to MFC80!ord_2408.
extern "C" void fn_006A5D4C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D84);
    target();
}

// [0x006A5D52] thunk_MFC80_ord_2413 (6 bytes)
// @name thunk_MFC80_ord_2413
// @summary IAT jump thunk forwarding to MFC80!ord_2413.
extern "C" void fn_006A5D52(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D80);
    target();
}

// [0x006A5D58] thunk_MFC80_ord_2394 (6 bytes)
// @name thunk_MFC80_ord_2394
// @summary IAT jump thunk forwarding to MFC80!ord_2394.
extern "C" void fn_006A5D58(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D7C);
    target();
}

// [0x006A5D5E] thunk_MFC80_ord_2410 (6 bytes)
// @name thunk_MFC80_ord_2410
// @summary IAT jump thunk forwarding to MFC80!ord_2410.
extern "C" void fn_006A5D5E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D78);
    target();
}

// [0x006A5D64] thunk_MFC80_ord_934 (6 bytes)
// @name thunk_MFC80_ord_934
// @summary IAT jump thunk forwarding to MFC80!ord_934.
extern "C" void fn_006A5D64(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D74);
    target();
}

// [0x006A5D6A] thunk_MFC80_ord_930 (6 bytes)
// @name thunk_MFC80_ord_930
// @summary IAT jump thunk forwarding to MFC80!ord_930.
extern "C" void fn_006A5D6A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D70);
    target();
}

// [0x006A5D70] thunk_MFC80_ord_932 (6 bytes)
// @name thunk_MFC80_ord_932
// @summary IAT jump thunk forwarding to MFC80!ord_932.
extern "C" void fn_006A5D70(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D6C);
    target();
}

// [0x006A5D76] thunk_MFC80_ord_928 (6 bytes)
// @name thunk_MFC80_ord_928
// @summary IAT jump thunk forwarding to MFC80!ord_928.
extern "C" void fn_006A5D76(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D68);
    target();
}

// [0x006A5D7C] thunk_MFC80_ord_923 (6 bytes)
// @name thunk_MFC80_ord_923
// @summary IAT jump thunk forwarding to MFC80!ord_923.
extern "C" void fn_006A5D7C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D64);
    target();
}

// [0x006A5D82] thunk_MFC80_ord_5960 (6 bytes)
// @name thunk_MFC80_ord_5960
// @summary IAT jump thunk forwarding to MFC80!ord_5960.
extern "C" void fn_006A5D82(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D60);
    target();
}

// [0x006A5D88] thunk_MFC80_ord_1600 (6 bytes)
// @name thunk_MFC80_ord_1600
// @summary IAT jump thunk forwarding to MFC80!ord_1600.
extern "C" void fn_006A5D88(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D5C);
    target();
}

// [0x006A5D8E] thunk_MFC80_ord_4282 (6 bytes)
// @name thunk_MFC80_ord_4282
// @summary IAT jump thunk forwarding to MFC80!ord_4282.
extern "C" void fn_006A5D8E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D58);
    target();
}

// [0x006A5D94] thunk_MFC80_ord_4722 (6 bytes)
// @name thunk_MFC80_ord_4722
// @summary IAT jump thunk forwarding to MFC80!ord_4722.
extern "C" void fn_006A5D94(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D54);
    target();
}

// [0x006A5D9A] thunk_MFC80_ord_3403 (6 bytes)
// @name thunk_MFC80_ord_3403
// @summary IAT jump thunk forwarding to MFC80!ord_3403.
extern "C" void fn_006A5D9A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D50);
    target();
}

// [0x006A5DA0] thunk_MFC80_ord_5214 (6 bytes)
// @name thunk_MFC80_ord_5214
// @summary IAT jump thunk forwarding to MFC80!ord_5214.
extern "C" void fn_006A5DA0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D4C);
    target();
}

// [0x006A5DA6] thunk_MFC80_ord_4185 (6 bytes)
// @name thunk_MFC80_ord_4185
// @summary IAT jump thunk forwarding to MFC80!ord_4185.
extern "C" void fn_006A5DA6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D48);
    target();
}

// [0x006A5DAC] thunk_MFC80_ord_6275 (6 bytes)
// @name thunk_MFC80_ord_6275
// @summary IAT jump thunk forwarding to MFC80!ord_6275.
extern "C" void fn_006A5DAC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D44);
    target();
}

// [0x006A5DB2] thunk_MFC80_ord_5073 (6 bytes)
// @name thunk_MFC80_ord_5073
// @summary IAT jump thunk forwarding to MFC80!ord_5073.
extern "C" void fn_006A5DB2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D40);
    target();
}

// [0x006A5DB8] thunk_MFC80_ord_1908 (6 bytes)
// @name thunk_MFC80_ord_1908
// @summary IAT jump thunk forwarding to MFC80!ord_1908.
extern "C" void fn_006A5DB8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D3C);
    target();
}

// [0x006A5DBE] thunk_MFC80_ord_5152 (6 bytes)
// @name thunk_MFC80_ord_5152
// @summary IAT jump thunk forwarding to MFC80!ord_5152.
extern "C" void fn_006A5DBE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D38);
    target();
}

// [0x006A5DC4] thunk_MFC80_ord_4232 (6 bytes)
// @name thunk_MFC80_ord_4232
// @summary IAT jump thunk forwarding to MFC80!ord_4232.
extern "C" void fn_006A5DC4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D34);
    target();
}

// [0x006A5DCA] thunk_MFC80_ord_1402 (6 bytes)
// @name thunk_MFC80_ord_1402
// @summary IAT jump thunk forwarding to MFC80!ord_1402.
extern "C" void fn_006A5DCA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D30);
    target();
}

// [0x006A5DD0] thunk_MFC80_ord_3946 (6 bytes)
// @name thunk_MFC80_ord_3946
// @summary IAT jump thunk forwarding to MFC80!ord_3946.
extern "C" void fn_006A5DD0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D2C);
    target();
}

// [0x006A5DD6] thunk_MFC80_ord_1617 (6 bytes)
// @name thunk_MFC80_ord_1617
// @summary IAT jump thunk forwarding to MFC80!ord_1617.
extern "C" void fn_006A5DD6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D28);
    target();
}

// [0x006A5DDC] thunk_MFC80_ord_1620 (6 bytes)
// @name thunk_MFC80_ord_1620
// @summary IAT jump thunk forwarding to MFC80!ord_1620.
extern "C" void fn_006A5DDC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D24);
    target();
}

// [0x006A5DE2] thunk_MFC80_ord_5915 (6 bytes)
// @name thunk_MFC80_ord_5915
// @summary IAT jump thunk forwarding to MFC80!ord_5915.
extern "C" void fn_006A5DE2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D20);
    target();
}

// [0x006A5DE8] thunk_MFC80_ord_6725 (6 bytes)
// @name thunk_MFC80_ord_6725
// @summary IAT jump thunk forwarding to MFC80!ord_6725.
extern "C" void fn_006A5DE8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D1C);
    target();
}

// [0x006A5DEE] thunk_MFC80_ord_1545 (6 bytes)
// @name thunk_MFC80_ord_1545
// @summary IAT jump thunk forwarding to MFC80!ord_1545.
extern "C" void fn_006A5DEE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D18);
    target();
}

// [0x006A5DF4] thunk_MFC80_ord_2086 (6 bytes)
// @name thunk_MFC80_ord_2086
// @summary IAT jump thunk forwarding to MFC80!ord_2086.
extern "C" void fn_006A5DF4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D14);
    target();
}

// [0x006A5DFA] thunk_MFC80_ord_587 (6 bytes)
// @name thunk_MFC80_ord_587
// @summary IAT jump thunk forwarding to MFC80!ord_587.
extern "C" void fn_006A5DFA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D10);
    target();
}

// [0x006A5E00] thunk_MFC80_ord_2372 (6 bytes)
// @name thunk_MFC80_ord_2372
// @summary IAT jump thunk forwarding to MFC80!ord_2372.
extern "C" void fn_006A5E00(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D0C);
    target();
}

// [0x006A5E06] thunk_MFC80_ord_721 (6 bytes)
// @name thunk_MFC80_ord_721
// @summary IAT jump thunk forwarding to MFC80!ord_721.
extern "C" void fn_006A5E06(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D08);
    target();
}

// [0x006A5E0C] thunk_MFC80_ord_980 (6 bytes)
// @name thunk_MFC80_ord_980
// @summary IAT jump thunk forwarding to MFC80!ord_980.
extern "C" void fn_006A5E0C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D04);
    target();
}

// [0x006A5E12] thunk_MFC80_ord_528 (6 bytes)
// @name thunk_MFC80_ord_528
// @summary IAT jump thunk forwarding to MFC80!ord_528.
extern "C" void fn_006A5E12(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924D00);
    target();
}

// [0x006A5E18] thunk_MFC80_ord_3294 (6 bytes)
// @name thunk_MFC80_ord_3294
// @summary IAT jump thunk forwarding to MFC80!ord_3294.
extern "C" void fn_006A5E18(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CFC);
    target();
}

// [0x006A5E1E] thunk_MFC80_ord_4272 (6 bytes)
// @name thunk_MFC80_ord_4272
// @summary IAT jump thunk forwarding to MFC80!ord_4272.
extern "C" void fn_006A5E1E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CF8);
    target();
}

// [0x006A5E24] thunk_MFC80_ord_1521 (6 bytes)
// @name thunk_MFC80_ord_1521
// @summary IAT jump thunk forwarding to MFC80!ord_1521.
extern "C" void fn_006A5E24(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CF4);
    target();
}

// [0x006A5E2A] thunk_MFC80_ord_4280 (6 bytes)
// @name thunk_MFC80_ord_4280
// @summary IAT jump thunk forwarding to MFC80!ord_4280.
extern "C" void fn_006A5E2A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C58);
    target();
}

// [0x006A5E30] thunk_MFC80_ord_4244 (6 bytes)
// @name thunk_MFC80_ord_4244
// @summary IAT jump thunk forwarding to MFC80!ord_4244.
extern "C" void fn_006A5E30(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C54);
    target();
}

// [0x006A5E36] thunk_MFC80_ord_1582 (6 bytes)
// @name thunk_MFC80_ord_1582
// @summary IAT jump thunk forwarding to MFC80!ord_1582.
extern "C" void fn_006A5E36(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C50);
    target();
}

// [0x006A5E3C] thunk_MFC80_ord_2036 (6 bytes)
// @name thunk_MFC80_ord_2036
// @summary IAT jump thunk forwarding to MFC80!ord_2036.
extern "C" void fn_006A5E3C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C4C);
    target();
}

// [0x006A5E42] thunk_MFC80_ord_4583 (6 bytes)
// @name thunk_MFC80_ord_4583
// @summary IAT jump thunk forwarding to MFC80!ord_4583.
extern "C" void fn_006A5E42(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C48);
    target();
}

// [0x006A5E48] thunk_MFC80_ord_1327 (6 bytes)
// @name thunk_MFC80_ord_1327
// @summary IAT jump thunk forwarding to MFC80!ord_1327.
extern "C" void fn_006A5E48(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C44);
    target();
}

// [0x006A5E4E] thunk_MFC80_ord_6065 (6 bytes)
// @name thunk_MFC80_ord_6065
// @summary IAT jump thunk forwarding to MFC80!ord_6065.
extern "C" void fn_006A5E4E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C40);
    target();
}

// [0x006A5E54] thunk_MFC80_ord_5613 (6 bytes)
// @name thunk_MFC80_ord_5613
// @summary IAT jump thunk forwarding to MFC80!ord_5613.
extern "C" void fn_006A5E54(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C3C);
    target();
}

// [0x006A5E5A] thunk_MFC80_ord_4125 (6 bytes)
// @name thunk_MFC80_ord_4125
// @summary IAT jump thunk forwarding to MFC80!ord_4125.
extern "C" void fn_006A5E5A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C38);
    target();
}

// [0x006A5E60] thunk_MFC80_ord_1123 (6 bytes)
// @name thunk_MFC80_ord_1123
// @summary IAT jump thunk forwarding to MFC80!ord_1123.
extern "C" void fn_006A5E60(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C34);
    target();
}

// [0x006A5E66] thunk_MFC80_ord_2428 (6 bytes)
// @name thunk_MFC80_ord_2428
// @summary IAT jump thunk forwarding to MFC80!ord_2428.
extern "C" void fn_006A5E66(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C30);
    target();
}

// [0x006A5E6C] thunk_MFC80_ord_6044 (6 bytes)
// @name thunk_MFC80_ord_6044
// @summary IAT jump thunk forwarding to MFC80!ord_6044.
extern "C" void fn_006A5E6C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C2C);
    target();
}

// [0x006A5E72] thunk_MFC80_ord_6090 (6 bytes)
// @name thunk_MFC80_ord_6090
// @summary IAT jump thunk forwarding to MFC80!ord_6090.
extern "C" void fn_006A5E72(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C00);
    target();
}

// [0x006A5E78] thunk_MFC80_ord_5212 (6 bytes)
// @name thunk_MFC80_ord_5212
// @summary IAT jump thunk forwarding to MFC80!ord_5212.
extern "C" void fn_006A5E78(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246C8);
    target();
}

// [0x006A5E7E] thunk_MFC80_ord_3668 (6 bytes)
// @name thunk_MFC80_ord_3668
// @summary IAT jump thunk forwarding to MFC80!ord_3668.
extern "C" void fn_006A5E7E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009242EC);
    target();
}

// [0x006A5E84] thunk_MFC80_ord_748 (6 bytes)
// @name thunk_MFC80_ord_748
// @summary IAT jump thunk forwarding to MFC80!ord_748.
extern "C" void fn_006A5E84(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924304);
    target();
}

// [0x006A5E8A] thunk_MFC80_ord_3324 (6 bytes)
// @name thunk_MFC80_ord_3324
// @summary IAT jump thunk forwarding to MFC80!ord_3324.
extern "C" void fn_006A5E8A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924308);
    target();
}

// [0x006A5E90] thunk_MFC80_ord_4243 (6 bytes)
// @name thunk_MFC80_ord_4243
// @summary IAT jump thunk forwarding to MFC80!ord_4243.
extern "C" void fn_006A5E90(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092430C);
    target();
}

// [0x006A5E96] thunk_MFC80_ord_1594 (6 bytes)
// @name thunk_MFC80_ord_1594
// @summary IAT jump thunk forwarding to MFC80!ord_1594.
extern "C" void fn_006A5E96(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924310);
    target();
}

// [0x006A5E9C] thunk_MFC80_ord_1650 (6 bytes)
// @name thunk_MFC80_ord_1650
// @summary IAT jump thunk forwarding to MFC80!ord_1650.
extern "C" void fn_006A5E9C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924314);
    target();
}

// [0x006A5EA2] thunk_MFC80_ord_4115 (6 bytes)
// @name thunk_MFC80_ord_4115
// @summary IAT jump thunk forwarding to MFC80!ord_4115.
extern "C" void fn_006A5EA2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924318);
    target();
}

// [0x006A5EA8] thunk_MFC80_ord_1903 (6 bytes)
// @name thunk_MFC80_ord_1903
// @summary IAT jump thunk forwarding to MFC80!ord_1903.
extern "C" void fn_006A5EA8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924320);
    target();
}

// [0x006A5EAE] thunk_MFC80_ord_2983 (6 bytes)
// @name thunk_MFC80_ord_2983
// @summary IAT jump thunk forwarding to MFC80!ord_2983.
extern "C" void fn_006A5EAE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924324);
    target();
}

// [0x006A5EB4] thunk_MFC80_ord_2098 (6 bytes)
// @name thunk_MFC80_ord_2098
// @summary IAT jump thunk forwarding to MFC80!ord_2098.
extern "C" void fn_006A5EB4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924328);
    target();
}

// [0x006A5EBA] thunk_MFC80_ord_709 (6 bytes)
// @name thunk_MFC80_ord_709
// @summary IAT jump thunk forwarding to MFC80!ord_709.
extern "C" void fn_006A5EBA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092432C);
    target();
}

// [0x006A5EC0] thunk_MFC80_ord_2654 (6 bytes)
// @name thunk_MFC80_ord_2654
// @summary IAT jump thunk forwarding to MFC80!ord_2654.
extern "C" void fn_006A5EC0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924330);
    target();
}

// [0x006A5EC6] thunk_MFC80_ord_5642 (6 bytes)
// @name thunk_MFC80_ord_5642
// @summary IAT jump thunk forwarding to MFC80!ord_5642.
extern "C" void fn_006A5EC6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924334);
    target();
}

// [0x006A5ECC] thunk_MFC80_ord_501 (6 bytes)
// @name thunk_MFC80_ord_501
// @summary IAT jump thunk forwarding to MFC80!ord_501.
extern "C" void fn_006A5ECC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924338);
    target();
}

// [0x006A5ED2] thunk_MFC80_ord_3676 (6 bytes)
// @name thunk_MFC80_ord_3676
// @summary IAT jump thunk forwarding to MFC80!ord_3676.
extern "C" void fn_006A5ED2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092433C);
    target();
}

// [0x006A5ED8] thunk_MFC80_ord_3441 (6 bytes)
// @name thunk_MFC80_ord_3441
// @summary IAT jump thunk forwarding to MFC80!ord_3441.
extern "C" void fn_006A5ED8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924340);
    target();
}

// [0x006A5EDE] thunk_MFC80_ord_1084 (6 bytes)
// @name thunk_MFC80_ord_1084
// @summary IAT jump thunk forwarding to MFC80!ord_1084.
extern "C" void fn_006A5EDE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924344);
    target();
}

// [0x006A5EE4] thunk_MFC80_ord_3317 (6 bytes)
// @name thunk_MFC80_ord_3317
// @summary IAT jump thunk forwarding to MFC80!ord_3317.
extern "C" void fn_006A5EE4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924348);
    target();
}

// [0x006A5EEA] thunk_MFC80_ord_4240 (6 bytes)
// @name thunk_MFC80_ord_4240
// @summary IAT jump thunk forwarding to MFC80!ord_4240.
extern "C" void fn_006A5EEA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092434C);
    target();
}

// [0x006A5EF0] thunk_MFC80_ord_1591 (6 bytes)
// @name thunk_MFC80_ord_1591
// @summary IAT jump thunk forwarding to MFC80!ord_1591.
extern "C" void fn_006A5EF0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924350);
    target();
}

// [0x006A5EF6] thunk_MFC80_ord_2095 (6 bytes)
// @name thunk_MFC80_ord_2095
// @summary IAT jump thunk forwarding to MFC80!ord_2095.
extern "C" void fn_006A5EF6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924354);
    target();
}

// [0x006A5EFC] thunk_MFC80_ord_741 (6 bytes)
// @name thunk_MFC80_ord_741
// @summary IAT jump thunk forwarding to MFC80!ord_741.
extern "C" void fn_006A5EFC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924358);
    target();
}

// [0x006A5F02] thunk_MFC80_ord_3171 (6 bytes)
// @name thunk_MFC80_ord_3171
// @summary IAT jump thunk forwarding to MFC80!ord_3171.
extern "C" void fn_006A5F02(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092435C);
    target();
}

// [0x006A5F08] thunk_MFC80_ord_4234 (6 bytes)
// @name thunk_MFC80_ord_4234
// @summary IAT jump thunk forwarding to MFC80!ord_4234.
extern "C" void fn_006A5F08(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924360);
    target();
}

// [0x006A5F0E] thunk_MFC80_ord_1547 (6 bytes)
// @name thunk_MFC80_ord_1547
// @summary IAT jump thunk forwarding to MFC80!ord_1547.
extern "C" void fn_006A5F0E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924364);
    target();
}

// [0x006A5F14] thunk_MFC80_ord_2089 (6 bytes)
// @name thunk_MFC80_ord_2089
// @summary IAT jump thunk forwarding to MFC80!ord_2089.
extern "C" void fn_006A5F14(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924368);
    target();
}

// [0x006A5F1A] thunk_MFC80_ord_4098 (6 bytes)
// @name thunk_MFC80_ord_4098
// @summary IAT jump thunk forwarding to MFC80!ord_4098.
extern "C" void fn_006A5F1A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092436C);
    target();
}

// [0x006A5F20] thunk_MFC80_ord_1483 (6 bytes)
// @name thunk_MFC80_ord_1483
// @summary IAT jump thunk forwarding to MFC80!ord_1483.
extern "C" void fn_006A5F20(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924370);
    target();
}

// [0x006A5F26] thunk_MFC80_ord_1931 (6 bytes)
// @name thunk_MFC80_ord_1931
// @summary IAT jump thunk forwarding to MFC80!ord_1931.
extern "C" void fn_006A5F26(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924374);
    target();
}

// [0x006A5F2C] thunk_MFC80_ord_591 (6 bytes)
// @name thunk_MFC80_ord_591
// @summary IAT jump thunk forwarding to MFC80!ord_591.
extern "C" void fn_006A5F2C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924378);
    target();
}

// [0x006A5F32] thunk_MFC80_ord_3195 (6 bytes)
// @name thunk_MFC80_ord_3195
// @summary IAT jump thunk forwarding to MFC80!ord_3195.
extern "C" void fn_006A5F32(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092437C);
    target();
}

// [0x006A5F38] thunk_MFC80_ord_620 (6 bytes)
// @name thunk_MFC80_ord_620
// @summary IAT jump thunk forwarding to MFC80!ord_620.
extern "C" void fn_006A5F38(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924380);
    target();
}

// [0x006A5F3E] thunk_MFC80_ord_3881 (6 bytes)
// @name thunk_MFC80_ord_3881
// @summary IAT jump thunk forwarding to MFC80!ord_3881.
extern "C" void fn_006A5F3E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924384);
    target();
}

// [0x006A5F44] thunk_MFC80_ord_1794 (6 bytes)
// @name thunk_MFC80_ord_1794
// @summary IAT jump thunk forwarding to MFC80!ord_1794.
extern "C" void fn_006A5F44(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924388);
    target();
}

// [0x006A5F4A] thunk_MFC80_ord_3761 (6 bytes)
// @name thunk_MFC80_ord_3761
// @summary IAT jump thunk forwarding to MFC80!ord_3761.
extern "C" void fn_006A5F4A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092438C);
    target();
}

// [0x006A5F50] thunk_MFC80_ord_6067 (6 bytes)
// @name thunk_MFC80_ord_6067
// @summary IAT jump thunk forwarding to MFC80!ord_6067.
extern "C" void fn_006A5F50(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924390);
    target();
}

// [0x006A5F56] thunk_MFC80_ord_630 (6 bytes)
// @name thunk_MFC80_ord_630
// @summary IAT jump thunk forwarding to MFC80!ord_630.
extern "C" void fn_006A5F56(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924394);
    target();
}

// [0x006A5F5C] thunk_MFC80_ord_3088 (6 bytes)
// @name thunk_MFC80_ord_3088
// @summary IAT jump thunk forwarding to MFC80!ord_3088.
extern "C" void fn_006A5F5C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924398);
    target();
}

// [0x006A5F62] thunk_MFC80_ord_2021 (6 bytes)
// @name thunk_MFC80_ord_2021
// @summary IAT jump thunk forwarding to MFC80!ord_2021.
extern "C" void fn_006A5F62(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092439C);
    target();
}

// [0x006A5F68] thunk_MFC80_ord_385 (6 bytes)
// @name thunk_MFC80_ord_385
// @summary IAT jump thunk forwarding to MFC80!ord_385.
extern "C" void fn_006A5F68(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243A0);
    target();
}

// [0x006A5F6E] thunk_MFC80_ord_605 (6 bytes)
// @name thunk_MFC80_ord_605
// @summary IAT jump thunk forwarding to MFC80!ord_605.
extern "C" void fn_006A5F6E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243A4);
    target();
}

// [0x006A5F74] thunk_MFC80_ord_4262 (6 bytes)
// @name thunk_MFC80_ord_4262
// @summary IAT jump thunk forwarding to MFC80!ord_4262.
extern "C" void fn_006A5F74(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243A8);
    target();
}

// [0x006A5F7A] thunk_MFC80_ord_5203 (6 bytes)
// @name thunk_MFC80_ord_5203
// @summary IAT jump thunk forwarding to MFC80!ord_5203.
extern "C" void fn_006A5F7A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243AC);
    target();
}

// [0x006A5F80] thunk_MFC80_ord_1401 (6 bytes)
// @name thunk_MFC80_ord_1401
// @summary IAT jump thunk forwarding to MFC80!ord_1401.
extern "C" void fn_006A5F80(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243B0);
    target();
}

// [0x006A5F86] thunk_MFC80_ord_5912 (6 bytes)
// @name thunk_MFC80_ord_5912
// @summary IAT jump thunk forwarding to MFC80!ord_5912.
extern "C" void fn_006A5F86(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243B4);
    target();
}

// [0x006A5F8C] thunk_MFC80_ord_6724 (6 bytes)
// @name thunk_MFC80_ord_6724
// @summary IAT jump thunk forwarding to MFC80!ord_6724.
extern "C" void fn_006A5F8C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243B8);
    target();
}

// [0x006A5F92] thunk_MFC80_ord_1551 (6 bytes)
// @name thunk_MFC80_ord_1551
// @summary IAT jump thunk forwarding to MFC80!ord_1551.
extern "C" void fn_006A5F92(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243BC);
    target();
}

// [0x006A5F98] thunk_MFC80_ord_1670 (6 bytes)
// @name thunk_MFC80_ord_1670
// @summary IAT jump thunk forwarding to MFC80!ord_1670.
extern "C" void fn_006A5F98(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243C0);
    target();
}

// [0x006A5F9E] thunk_MFC80_ord_1671 (6 bytes)
// @name thunk_MFC80_ord_1671
// @summary IAT jump thunk forwarding to MFC80!ord_1671.
extern "C" void fn_006A5F9E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243C4);
    target();
}

// [0x006A5FA4] thunk_MFC80_ord_2020 (6 bytes)
// @name thunk_MFC80_ord_2020
// @summary IAT jump thunk forwarding to MFC80!ord_2020.
extern "C" void fn_006A5FA4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243C8);
    target();
}

// [0x006A5FAA] thunk_MFC80_ord_4890 (6 bytes)
// @name thunk_MFC80_ord_4890
// @summary IAT jump thunk forwarding to MFC80!ord_4890.
extern "C" void fn_006A5FAA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243CC);
    target();
}

// [0x006A5FB0] thunk_MFC80_ord_4735 (6 bytes)
// @name thunk_MFC80_ord_4735
// @summary IAT jump thunk forwarding to MFC80!ord_4735.
extern "C" void fn_006A5FB0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243D0);
    target();
}

// [0x006A5FB6] thunk_MFC80_ord_4212 (6 bytes)
// @name thunk_MFC80_ord_4212
// @summary IAT jump thunk forwarding to MFC80!ord_4212.
extern "C" void fn_006A5FB6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243D4);
    target();
}

// [0x006A5FBC] thunk_MFC80_ord_5182 (6 bytes)
// @name thunk_MFC80_ord_5182
// @summary IAT jump thunk forwarding to MFC80!ord_5182.
extern "C" void fn_006A5FBC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243D8);
    target();
}

// [0x006A5FC2] thunk_MFC80_ord_354 (6 bytes)
// @name thunk_MFC80_ord_354
// @summary IAT jump thunk forwarding to MFC80!ord_354.
extern "C" void fn_006A5FC2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243DC);
    target();
}

// [0x006A5FC8] thunk_MFC80_ord_4580 (6 bytes)
// @name thunk_MFC80_ord_4580
// @summary IAT jump thunk forwarding to MFC80!ord_4580.
extern "C" void fn_006A5FC8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243E0);
    target();
}

// [0x006A5FCE] thunk_MFC80_ord_3641 (6 bytes)
// @name thunk_MFC80_ord_3641
// @summary IAT jump thunk forwarding to MFC80!ord_3641.
extern "C" void fn_006A5FCE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243E4);
    target();
}

// [0x006A5FD4] thunk_MFC80_ord_3442 (6 bytes)
// @name thunk_MFC80_ord_3442
// @summary IAT jump thunk forwarding to MFC80!ord_3442.
extern "C" void fn_006A5FD4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243E8);
    target();
}

// [0x006A5FDA] thunk_MFC80_ord_2164 (6 bytes)
// @name thunk_MFC80_ord_2164
// @summary IAT jump thunk forwarding to MFC80!ord_2164.
extern "C" void fn_006A5FDA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243EC);
    target();
}

// [0x006A5FE0] thunk_MFC80_ord_6237 (6 bytes)
// @name thunk_MFC80_ord_6237
// @summary IAT jump thunk forwarding to MFC80!ord_6237.
extern "C" void fn_006A5FE0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243F0);
    target();
}

// [0x006A5FE6] thunk_MFC80_ord_4986 (6 bytes)
// @name thunk_MFC80_ord_4986
// @summary IAT jump thunk forwarding to MFC80!ord_4986.
extern "C" void fn_006A5FE6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243F4);
    target();
}

// [0x006A5FEC] thunk_MFC80_ord_3210 (6 bytes)
// @name thunk_MFC80_ord_3210
// @summary IAT jump thunk forwarding to MFC80!ord_3210.
extern "C" void fn_006A5FEC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243F8);
    target();
}

// [0x006A5FF2] thunk_MFC80_ord_1934 (6 bytes)
// @name thunk_MFC80_ord_1934
// @summary IAT jump thunk forwarding to MFC80!ord_1934.
extern "C" void fn_006A5FF2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009243FC);
    target();
}

// [0x006A5FF8] thunk_MFC80_ord_3163 (6 bytes)
// @name thunk_MFC80_ord_3163
// @summary IAT jump thunk forwarding to MFC80!ord_3163.
extern "C" void fn_006A5FF8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924400);
    target();
}

// [0x006A5FFE] thunk_MFC80_ord_1280 (6 bytes)
// @name thunk_MFC80_ord_1280
// @summary IAT jump thunk forwarding to MFC80!ord_1280.
extern "C" void fn_006A5FFE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924404);
    target();
}

// [0x006A6004] thunk_MFC80_ord_2367 (6 bytes)
// @name thunk_MFC80_ord_2367
// @summary IAT jump thunk forwarding to MFC80!ord_2367.
extern "C" void fn_006A6004(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924408);
    target();
}

// [0x006A600A] thunk_MFC80_ord_5202 (6 bytes)
// @name thunk_MFC80_ord_5202
// @summary IAT jump thunk forwarding to MFC80!ord_5202.
extern "C" void fn_006A600A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092440C);
    target();
}

// [0x006A6010] thunk_MFC80_ord_5731 (6 bytes)
// @name thunk_MFC80_ord_5731
// @summary IAT jump thunk forwarding to MFC80!ord_5731.
extern "C" void fn_006A6010(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924414);
    target();
}

// [0x006A6016] thunk_MFC80_ord_606 (6 bytes)
// @name thunk_MFC80_ord_606
// @summary IAT jump thunk forwarding to MFC80!ord_606.
extern "C" void fn_006A6016(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924418);
    target();
}

// [0x006A601C] thunk_MFC80_ord_753 (6 bytes)
// @name thunk_MFC80_ord_753
// @summary IAT jump thunk forwarding to MFC80!ord_753.
extern "C" void fn_006A601C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092441C);
    target();
}

// [0x006A6022] thunk_MFC80_ord_1962 (6 bytes)
// @name thunk_MFC80_ord_1962
// @summary IAT jump thunk forwarding to MFC80!ord_1962.
extern "C" void fn_006A6022(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924420);
    target();
}

// [0x006A6028] thunk_MFC80_ord_5161 (6 bytes)
// @name thunk_MFC80_ord_5161
// @summary IAT jump thunk forwarding to MFC80!ord_5161.
extern "C" void fn_006A6028(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924424);
    target();
}

// [0x006A602E] thunk_MFC80_ord_6269 (6 bytes)
// @name thunk_MFC80_ord_6269
// @summary IAT jump thunk forwarding to MFC80!ord_6269.
extern "C" void fn_006A602E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924428);
    target();
}

// [0x006A6034] thunk_MFC80_ord_5145 (6 bytes)
// @name thunk_MFC80_ord_5145
// @summary IAT jump thunk forwarding to MFC80!ord_5145.
extern "C" void fn_006A6034(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092442C);
    target();
}

// [0x006A603A] thunk_MFC80_ord_5913 (6 bytes)
// @name thunk_MFC80_ord_5913
// @summary IAT jump thunk forwarding to MFC80!ord_5913.
extern "C" void fn_006A603A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924430);
    target();
}

// [0x006A6040] thunk_MFC80_ord_1347 (6 bytes)
// @name thunk_MFC80_ord_1347
// @summary IAT jump thunk forwarding to MFC80!ord_1347.
extern "C" void fn_006A6040(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924434);
    target();
}

// [0x006A6046] thunk_MFC80_ord_1343 (6 bytes)
// @name thunk_MFC80_ord_1343
// @summary IAT jump thunk forwarding to MFC80!ord_1343.
extern "C" void fn_006A6046(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924438);
    target();
}

// [0x006A604C] thunk_MFC80_ord_1352 (6 bytes)
// @name thunk_MFC80_ord_1352
// @summary IAT jump thunk forwarding to MFC80!ord_1352.
extern "C" void fn_006A604C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092443C);
    target();
}

// [0x006A6052] thunk_MFC80_ord_2039 (6 bytes)
// @name thunk_MFC80_ord_2039
// @summary IAT jump thunk forwarding to MFC80!ord_2039.
extern "C" void fn_006A6052(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924440);
    target();
}

// [0x006A6058] thunk_MFC80_ord_2081 (6 bytes)
// @name thunk_MFC80_ord_2081
// @summary IAT jump thunk forwarding to MFC80!ord_2081.
extern "C" void fn_006A6058(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924444);
    target();
}

// [0x006A605E] thunk_MFC80_ord_1912 (6 bytes)
// @name thunk_MFC80_ord_1912
// @summary IAT jump thunk forwarding to MFC80!ord_1912.
extern "C" void fn_006A605E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924448);
    target();
}

// [0x006A6064] thunk_MFC80_ord_3987 (6 bytes)
// @name thunk_MFC80_ord_3987
// @summary IAT jump thunk forwarding to MFC80!ord_3987.
extern "C" void fn_006A6064(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092444C);
    target();
}

// [0x006A606A] thunk_MFC80_ord_5355 (6 bytes)
// @name thunk_MFC80_ord_5355
// @summary IAT jump thunk forwarding to MFC80!ord_5355.
extern "C" void fn_006A606A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924450);
    target();
}

// [0x006A6070] thunk_MFC80_ord_3929 (6 bytes)
// @name thunk_MFC80_ord_3929
// @summary IAT jump thunk forwarding to MFC80!ord_3929.
extern "C" void fn_006A6070(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924454);
    target();
}

// [0x006A6076] thunk_MFC80_ord_4196 (6 bytes)
// @name thunk_MFC80_ord_4196
// @summary IAT jump thunk forwarding to MFC80!ord_4196.
extern "C" void fn_006A6076(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924458);
    target();
}

// [0x006A607C] thunk_MFC80_ord_6014 (6 bytes)
// @name thunk_MFC80_ord_6014
// @summary IAT jump thunk forwarding to MFC80!ord_6014.
extern "C" void fn_006A607C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092445C);
    target();
}

// [0x006A6082] thunk_MFC80_ord_1552 (6 bytes)
// @name thunk_MFC80_ord_1552
// @summary IAT jump thunk forwarding to MFC80!ord_1552.
extern "C" void fn_006A6082(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924460);
    target();
}

// [0x006A6088] thunk_MFC80_ord_1009 (6 bytes)
// @name thunk_MFC80_ord_1009
// @summary IAT jump thunk forwarding to MFC80!ord_1009.
extern "C" void fn_006A6088(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924464);
    target();
}

// [0x006A608E] thunk_MFC80_ord_6236 (6 bytes)
// @name thunk_MFC80_ord_6236
// @summary IAT jump thunk forwarding to MFC80!ord_6236.
extern "C" void fn_006A608E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924468);
    target();
}

// [0x006A6094] thunk_MFC80_ord_4296 (6 bytes)
// @name thunk_MFC80_ord_4296
// @summary IAT jump thunk forwarding to MFC80!ord_4296.
extern "C" void fn_006A6094(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092446C);
    target();
}

// [0x006A609A] thunk_MFC80_ord_563 (6 bytes)
// @name thunk_MFC80_ord_563
// @summary IAT jump thunk forwarding to MFC80!ord_563.
extern "C" void fn_006A609A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924470);
    target();
}

// [0x006A60A0] thunk_MFC80_ord_357 (6 bytes)
// @name thunk_MFC80_ord_357
// @summary IAT jump thunk forwarding to MFC80!ord_357.
extern "C" void fn_006A60A0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924474);
    target();
}

// [0x006A60A6] thunk_MFC80_ord_3642 (6 bytes)
// @name thunk_MFC80_ord_3642
// @summary IAT jump thunk forwarding to MFC80!ord_3642.
extern "C" void fn_006A60A6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924478);
    target();
}

// [0x006A60AC] thunk_MFC80_ord_3204 (6 bytes)
// @name thunk_MFC80_ord_3204
// @summary IAT jump thunk forwarding to MFC80!ord_3204.
extern "C" void fn_006A60AC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092447C);
    target();
}

// [0x006A60B2] thunk_MFC80_ord_651 (6 bytes)
// @name thunk_MFC80_ord_651
// @summary IAT jump thunk forwarding to MFC80!ord_651.
extern "C" void fn_006A60B2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924480);
    target();
}

// [0x006A60B8] thunk_MFC80_ord_416 (6 bytes)
// @name thunk_MFC80_ord_416
// @summary IAT jump thunk forwarding to MFC80!ord_416.
extern "C" void fn_006A60B8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924484);
    target();
}

// [0x006A60BE] thunk_MFC80_ord_2077 (6 bytes)
// @name thunk_MFC80_ord_2077
// @summary IAT jump thunk forwarding to MFC80!ord_2077.
extern "C" void fn_006A60BE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924488);
    target();
}

// [0x006A60C4] thunk_MFC80_ord_1948 (6 bytes)
// @name thunk_MFC80_ord_1948
// @summary IAT jump thunk forwarding to MFC80!ord_1948.
extern "C" void fn_006A60C4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092448C);
    target();
}

// [0x006A60CA] thunk_MFC80_ord_4316 (6 bytes)
// @name thunk_MFC80_ord_4316
// @summary IAT jump thunk forwarding to MFC80!ord_4316.
extern "C" void fn_006A60CA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924490);
    target();
}

// [0x006A60D0] thunk_MFC80_ord_5833 (6 bytes)
// @name thunk_MFC80_ord_5833
// @summary IAT jump thunk forwarding to MFC80!ord_5833.
extern "C" void fn_006A60D0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924498);
    target();
}

// [0x006A60D6] thunk_MFC80_ord_1308 (6 bytes)
// @name thunk_MFC80_ord_1308
// @summary IAT jump thunk forwarding to MFC80!ord_1308.
extern "C" void fn_006A60D6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244A0);
    target();
}

// [0x006A60DC] thunk_MFC80_ord_2176 (6 bytes)
// @name thunk_MFC80_ord_2176
// @summary IAT jump thunk forwarding to MFC80!ord_2176.
extern "C" void fn_006A60DC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244A4);
    target();
}

// [0x006A60E2] thunk_MFC80_ord_3182 (6 bytes)
// @name thunk_MFC80_ord_3182
// @summary IAT jump thunk forwarding to MFC80!ord_3182.
extern "C" void fn_006A60E2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244A8);
    target();
}

// [0x006A60E8] thunk_MFC80_ord_3406 (6 bytes)
// @name thunk_MFC80_ord_3406
// @summary IAT jump thunk forwarding to MFC80!ord_3406.
extern "C" void fn_006A60E8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244AC);
    target();
}

// [0x006A60EE] thunk_MFC80_ord_1185 (6 bytes)
// @name thunk_MFC80_ord_1185
// @summary IAT jump thunk forwarding to MFC80!ord_1185.
extern "C" void fn_006A60EE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244B0);
    target();
}

// [0x006A60F4] thunk_MFC80_ord_1187 (6 bytes)
// @name thunk_MFC80_ord_1187
// @summary IAT jump thunk forwarding to MFC80!ord_1187.
extern "C" void fn_006A60F4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244B4);
    target();
}

// [0x006A60FA] thunk_MFC80_ord_3287 (6 bytes)
// @name thunk_MFC80_ord_3287
// @summary IAT jump thunk forwarding to MFC80!ord_3287.
extern "C" void fn_006A60FA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244B8);
    target();
}

// [0x006A6100] thunk_MFC80_ord_4001 (6 bytes)
// @name thunk_MFC80_ord_4001
// @summary IAT jump thunk forwarding to MFC80!ord_4001.
extern "C" void fn_006A6100(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244BC);
    target();
}

// [0x006A6106] thunk_MFC80_ord_4123 (6 bytes)
// @name thunk_MFC80_ord_4123
// @summary IAT jump thunk forwarding to MFC80!ord_4123.
extern "C" void fn_006A6106(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244C0);
    target();
}

// [0x006A610C] thunk_MFC80_ord_5641 (6 bytes)
// @name thunk_MFC80_ord_5641
// @summary IAT jump thunk forwarding to MFC80!ord_5641.
extern "C" void fn_006A610C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244C4);
    target();
}

// [0x006A6112] thunk_MFC80_ord_3255 (6 bytes)
// @name thunk_MFC80_ord_3255
// @summary IAT jump thunk forwarding to MFC80!ord_3255.
extern "C" void fn_006A6112(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244C8);
    target();
}

// [0x006A6118] thunk_MFC80_ord_266 (6 bytes)
// @name thunk_MFC80_ord_266
// @summary IAT jump thunk forwarding to MFC80!ord_266.
extern "C" void fn_006A6118(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244CC);
    target();
}

// [0x006A611E] thunk_MFC80_ord_265 (6 bytes)
// @name thunk_MFC80_ord_265
// @summary IAT jump thunk forwarding to MFC80!ord_265.
extern "C" void fn_006A611E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244D0);
    target();
}

// [0x006A6124] thunk_MFC80_ord_3684 (6 bytes)
// @name thunk_MFC80_ord_3684
// @summary IAT jump thunk forwarding to MFC80!ord_3684.
extern "C" void fn_006A6124(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244D8);
    target();
}

// [0x006A612A] thunk_MFC80_ord_5331 (6 bytes)
// @name thunk_MFC80_ord_5331
// @summary IAT jump thunk forwarding to MFC80!ord_5331.
extern "C" void fn_006A612A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244DC);
    target();
}

// [0x006A6130] thunk_MFC80_ord_262 (6 bytes)
// @name thunk_MFC80_ord_262
// @summary IAT jump thunk forwarding to MFC80!ord_262.
extern "C" void fn_006A6130(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244E0);
    target();
}

// [0x006A6136] thunk_MFC80_ord_6297 (6 bytes)
// @name thunk_MFC80_ord_6297
// @summary IAT jump thunk forwarding to MFC80!ord_6297.
extern "C" void fn_006A6136(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244E4);
    target();
}

// [0x006A613C] thunk_MFC80_ord_3423 (6 bytes)
// @name thunk_MFC80_ord_3423
// @summary IAT jump thunk forwarding to MFC80!ord_3423.
extern "C" void fn_006A613C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244F4);
    target();
}

// [0x006A6142] thunk_MFC80_ord_2263 (6 bytes)
// @name thunk_MFC80_ord_2263
// @summary IAT jump thunk forwarding to MFC80!ord_2263.
extern "C" void fn_006A6142(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244F8);
    target();
}

// [0x006A6148] thunk_MFC80_ord_502 (6 bytes)
// @name thunk_MFC80_ord_502
// @summary IAT jump thunk forwarding to MFC80!ord_502.
extern "C" void fn_006A6148(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009244FC);
    target();
}

// [0x006A614E] thunk_MFC80_ord_3760 (6 bytes)
// @name thunk_MFC80_ord_3760
// @summary IAT jump thunk forwarding to MFC80!ord_3760.
extern "C" void fn_006A614E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924500);
    target();
}

// [0x006A6154] thunk_MFC80_ord_3244 (6 bytes)
// @name thunk_MFC80_ord_3244
// @summary IAT jump thunk forwarding to MFC80!ord_3244.
extern "C" void fn_006A6154(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924504);
    target();
}

// [0x006A615A] thunk_MFC80_ord_2094 (6 bytes)
// @name thunk_MFC80_ord_2094
// @summary IAT jump thunk forwarding to MFC80!ord_2094.
extern "C" void fn_006A615A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924508);
    target();
}

// [0x006A6160] thunk_MFC80_ord_4100 (6 bytes)
// @name thunk_MFC80_ord_4100
// @summary IAT jump thunk forwarding to MFC80!ord_4100.
extern "C" void fn_006A6160(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092450C);
    target();
}

// [0x006A6166] thunk_MFC80_ord_1955 (6 bytes)
// @name thunk_MFC80_ord_1955
// @summary IAT jump thunk forwarding to MFC80!ord_1955.
extern "C" void fn_006A6166(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924510);
    target();
}

// [0x006A616C] thunk_MFC80_ord_1283 (6 bytes)
// @name thunk_MFC80_ord_1283
// @summary IAT jump thunk forwarding to MFC80!ord_1283.
extern "C" void fn_006A616C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924514);
    target();
}

// [0x006A6172] thunk_MFC80_ord_2264 (6 bytes)
// @name thunk_MFC80_ord_2264
// @summary IAT jump thunk forwarding to MFC80!ord_2264.
extern "C" void fn_006A6172(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092451C);
    target();
}

// [0x006A6178] thunk_MFC80_ord_4339 (6 bytes)
// @name thunk_MFC80_ord_4339
// @summary IAT jump thunk forwarding to MFC80!ord_4339.
extern "C" void fn_006A6178(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924520);
    target();
}

// [0x006A617E] thunk_MFC80_ord_1728 (6 bytes)
// @name thunk_MFC80_ord_1728
// @summary IAT jump thunk forwarding to MFC80!ord_1728.
extern "C" void fn_006A617E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924524);
    target();
}

// [0x006A6184] thunk_MFC80_ord_1554 (6 bytes)
// @name thunk_MFC80_ord_1554
// @summary IAT jump thunk forwarding to MFC80!ord_1554.
extern "C" void fn_006A6184(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924528);
    target();
}

// [0x006A618A] thunk_MFC80_ord_3161 (6 bytes)
// @name thunk_MFC80_ord_3161
// @summary IAT jump thunk forwarding to MFC80!ord_3161.
extern "C" void fn_006A618A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092452C);
    target();
}

// [0x006A6190] thunk_MFC80_ord_1279 (6 bytes)
// @name thunk_MFC80_ord_1279
// @summary IAT jump thunk forwarding to MFC80!ord_1279.
extern "C" void fn_006A6190(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924530);
    target();
}

// [0x006A6196] thunk_MFC80_ord_5637 (6 bytes)
// @name thunk_MFC80_ord_5637
// @summary IAT jump thunk forwarding to MFC80!ord_5637.
extern "C" void fn_006A6196(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924534);
    target();
}

// [0x006A619C] thunk_MFC80_ord_602 (6 bytes)
// @name thunk_MFC80_ord_602
// @summary IAT jump thunk forwarding to MFC80!ord_602.
extern "C" void fn_006A619C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924538);
    target();
}

// [0x006A61A2] thunk_MFC80_ord_347 (6 bytes)
// @name thunk_MFC80_ord_347
// @summary IAT jump thunk forwarding to MFC80!ord_347.
extern "C" void fn_006A61A2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092453C);
    target();
}

// [0x006A61A8] thunk_MFC80_ord_5640 (6 bytes)
// @name thunk_MFC80_ord_5640
// @summary IAT jump thunk forwarding to MFC80!ord_5640.
extern "C" void fn_006A61A8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924540);
    target();
}

// [0x006A61AE] thunk_MFC80_ord_326 (6 bytes)
// @name thunk_MFC80_ord_326
// @summary IAT jump thunk forwarding to MFC80!ord_326.
extern "C" void fn_006A61AE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924544);
    target();
}

// [0x006A61B4] thunk_MFC80_ord_589 (6 bytes)
// @name thunk_MFC80_ord_589
// @summary IAT jump thunk forwarding to MFC80!ord_589.
extern "C" void fn_006A61B4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924548);
    target();
}

// [0x006A61BA] thunk_MFC80_ord_330 (6 bytes)
// @name thunk_MFC80_ord_330
// @summary IAT jump thunk forwarding to MFC80!ord_330.
extern "C" void fn_006A61BA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092454C);
    target();
}

// [0x006A61C0] thunk_MFC80_ord_3454 (6 bytes)
// @name thunk_MFC80_ord_3454
// @summary IAT jump thunk forwarding to MFC80!ord_3454.
extern "C" void fn_006A61C0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924550);
    target();
}

// [0x006A61C6] thunk_MFC80_ord_2075 (6 bytes)
// @name thunk_MFC80_ord_2075
// @summary IAT jump thunk forwarding to MFC80!ord_2075.
extern "C" void fn_006A61C6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092455C);
    target();
}

// [0x006A61CC] thunk_MFC80_ord_3552 (6 bytes)
// @name thunk_MFC80_ord_3552
// @summary IAT jump thunk forwarding to MFC80!ord_3552.
extern "C" void fn_006A61CC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924560);
    target();
}

// [0x006A61D2] thunk_MFC80_ord_718 (6 bytes)
// @name thunk_MFC80_ord_718
// @summary IAT jump thunk forwarding to MFC80!ord_718.
extern "C" void fn_006A61D2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924564);
    target();
}

// [0x006A61D8] thunk_MFC80_ord_4720 (6 bytes)
// @name thunk_MFC80_ord_4720
// @summary IAT jump thunk forwarding to MFC80!ord_4720.
extern "C" void fn_006A61D8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924568);
    target();
}

// [0x006A61DE] thunk_MFC80_ord_5211 (6 bytes)
// @name thunk_MFC80_ord_5211
// @summary IAT jump thunk forwarding to MFC80!ord_5211.
extern "C" void fn_006A61DE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092456C);
    target();
}

// [0x006A61E4] thunk_MFC80_ord_4736 (6 bytes)
// @name thunk_MFC80_ord_4736
// @summary IAT jump thunk forwarding to MFC80!ord_4736.
extern "C" void fn_006A61E4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924570);
    target();
}

// [0x006A61EA] thunk_MFC80_ord_4213 (6 bytes)
// @name thunk_MFC80_ord_4213
// @summary IAT jump thunk forwarding to MFC80!ord_4213.
extern "C" void fn_006A61EA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924574);
    target();
}

// [0x006A61F0] thunk_MFC80_ord_4190 (6 bytes)
// @name thunk_MFC80_ord_4190
// @summary IAT jump thunk forwarding to MFC80!ord_4190.
extern "C" void fn_006A61F0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924578);
    target();
}

// [0x006A61F6] thunk_MFC80_ord_4844 (6 bytes)
// @name thunk_MFC80_ord_4844
// @summary IAT jump thunk forwarding to MFC80!ord_4844.
extern "C" void fn_006A61F6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092457C);
    target();
}

// [0x006A61FC] thunk_MFC80_ord_4617 (6 bytes)
// @name thunk_MFC80_ord_4617
// @summary IAT jump thunk forwarding to MFC80!ord_4617.
extern "C" void fn_006A61FC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924580);
    target();
}

// [0x006A6202] thunk_MFC80_ord_4797 (6 bytes)
// @name thunk_MFC80_ord_4797
// @summary IAT jump thunk forwarding to MFC80!ord_4797.
extern "C" void fn_006A6202(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924584);
    target();
}

// [0x006A6208] thunk_MFC80_ord_5070 (6 bytes)
// @name thunk_MFC80_ord_5070
// @summary IAT jump thunk forwarding to MFC80!ord_5070.
extern "C" void fn_006A6208(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924588);
    target();
}

// [0x006A620E] thunk_MFC80_ord_5072 (6 bytes)
// @name thunk_MFC80_ord_5072
// @summary IAT jump thunk forwarding to MFC80!ord_5072.
extern "C" void fn_006A620E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092458C);
    target();
}

// [0x006A6214] thunk_MFC80_ord_5071 (6 bytes)
// @name thunk_MFC80_ord_5071
// @summary IAT jump thunk forwarding to MFC80!ord_5071.
extern "C" void fn_006A6214(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924590);
    target();
}

// [0x006A621A] thunk_MFC80_ord_6747 (6 bytes)
// @name thunk_MFC80_ord_6747
// @summary IAT jump thunk forwarding to MFC80!ord_6747.
extern "C" void fn_006A621A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924594);
    target();
}

// [0x006A6220] thunk_MFC80_ord_516 (6 bytes)
// @name thunk_MFC80_ord_516
// @summary IAT jump thunk forwarding to MFC80!ord_516.
extern "C" void fn_006A6220(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924598);
    target();
}

// [0x006A6226] thunk_MFC80_ord_4867 (6 bytes)
// @name thunk_MFC80_ord_4867
// @summary IAT jump thunk forwarding to MFC80!ord_4867.
extern "C" void fn_006A6226(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092459C);
    target();
}

// [0x006A622C] thunk_MFC80_ord_3667 (6 bytes)
// @name thunk_MFC80_ord_3667
// @summary IAT jump thunk forwarding to MFC80!ord_3667.
extern "C" void fn_006A622C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245A0);
    target();
}

// [0x006A6232] thunk_MFC80_ord_2745 (6 bytes)
// @name thunk_MFC80_ord_2745
// @summary IAT jump thunk forwarding to MFC80!ord_2745.
extern "C" void fn_006A6232(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245A4);
    target();
}

// [0x006A6238] thunk_MFC80_ord_2899 (6 bytes)
// @name thunk_MFC80_ord_2899
// @summary IAT jump thunk forwarding to MFC80!ord_2899.
extern "C" void fn_006A6238(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245AC);
    target();
}

// [0x006A623E] thunk_MFC80_ord_3440 (6 bytes)
// @name thunk_MFC80_ord_3440
// @summary IAT jump thunk forwarding to MFC80!ord_3440.
extern "C" void fn_006A623E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245B0);
    target();
}

// [0x006A6244] thunk_MFC80_ord_4579 (6 bytes)
// @name thunk_MFC80_ord_4579
// @summary IAT jump thunk forwarding to MFC80!ord_4579.
extern "C" void fn_006A6244(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245B4);
    target();
}

// [0x006A624A] thunk_MFC80_ord_604 (6 bytes)
// @name thunk_MFC80_ord_604
// @summary IAT jump thunk forwarding to MFC80!ord_604.
extern "C" void fn_006A624A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245B8);
    target();
}

// [0x006A6250] thunk_MFC80_ord_350 (6 bytes)
// @name thunk_MFC80_ord_350
// @summary IAT jump thunk forwarding to MFC80!ord_350.
extern "C" void fn_006A6250(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245BC);
    target();
}

// [0x006A6256] thunk_MFC80_ord_2715 (6 bytes)
// @name thunk_MFC80_ord_2715
// @summary IAT jump thunk forwarding to MFC80!ord_2715.
extern "C" void fn_006A6256(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245C0);
    target();
}

// [0x006A625C] thunk_MFC80_ord_1618 (6 bytes)
// @name thunk_MFC80_ord_1618
// @summary IAT jump thunk forwarding to MFC80!ord_1618.
extern "C" void fn_006A625C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245C4);
    target();
}

// [0x006A6262] thunk_MFC80_ord_1364 (6 bytes)
// @name thunk_MFC80_ord_1364
// @summary IAT jump thunk forwarding to MFC80!ord_1364.
extern "C" void fn_006A6262(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245C8);
    target();
}

// [0x006A6268] thunk_MFC80_ord_4199 (6 bytes)
// @name thunk_MFC80_ord_4199
// @summary IAT jump thunk forwarding to MFC80!ord_4199.
extern "C" void fn_006A6268(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245CC);
    target();
}

// [0x006A626E] thunk_MFC80_ord_4670 (6 bytes)
// @name thunk_MFC80_ord_4670
// @summary IAT jump thunk forwarding to MFC80!ord_4670.
extern "C" void fn_006A626E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245D0);
    target();
}

// [0x006A6274] thunk_MFC80_ord_4363 (6 bytes)
// @name thunk_MFC80_ord_4363
// @summary IAT jump thunk forwarding to MFC80!ord_4363.
extern "C" void fn_006A6274(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245D4);
    target();
}

// [0x006A627A] thunk_MFC80_ord_3936 (6 bytes)
// @name thunk_MFC80_ord_3936
// @summary IAT jump thunk forwarding to MFC80!ord_3936.
extern "C" void fn_006A627A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245D8);
    target();
}

// [0x006A6280] thunk_MFC80_ord_6079 (6 bytes)
// @name thunk_MFC80_ord_6079
// @summary IAT jump thunk forwarding to MFC80!ord_6079.
extern "C" void fn_006A6280(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245DC);
    target();
}

// [0x006A6286] thunk_MFC80_ord_2799 (6 bytes)
// @name thunk_MFC80_ord_2799
// @summary IAT jump thunk forwarding to MFC80!ord_2799.
extern "C" void fn_006A6286(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245E0);
    target();
}

// [0x006A628C] thunk_MFC80_ord_6087 (6 bytes)
// @name thunk_MFC80_ord_6087
// @summary IAT jump thunk forwarding to MFC80!ord_6087.
extern "C" void fn_006A628C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245E4);
    target();
}

// [0x006A6292] thunk_MFC80_ord_3791 (6 bytes)
// @name thunk_MFC80_ord_3791
// @summary IAT jump thunk forwarding to MFC80!ord_3791.
extern "C" void fn_006A6292(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245E8);
    target();
}

// [0x006A6298] thunk_MFC80_ord_6257 (6 bytes)
// @name thunk_MFC80_ord_6257
// @summary IAT jump thunk forwarding to MFC80!ord_6257.
extern "C" void fn_006A6298(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245EC);
    target();
}

// [0x006A629E] thunk_MFC80_ord_2148 (6 bytes)
// @name thunk_MFC80_ord_2148
// @summary IAT jump thunk forwarding to MFC80!ord_2148.
extern "C" void fn_006A629E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245F0);
    target();
}

// [0x006A62A4] thunk_MFC80_ord_4367 (6 bytes)
// @name thunk_MFC80_ord_4367
// @summary IAT jump thunk forwarding to MFC80!ord_4367.
extern "C" void fn_006A62A4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245F4);
    target();
}

// [0x006A62AA] thunk_MFC80_ord_4500 (6 bytes)
// @name thunk_MFC80_ord_4500
// @summary IAT jump thunk forwarding to MFC80!ord_4500.
extern "C" void fn_006A62AA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245F8);
    target();
}

// [0x006A62B0] thunk_MFC80_ord_5515 (6 bytes)
// @name thunk_MFC80_ord_5515
// @summary IAT jump thunk forwarding to MFC80!ord_5515.
extern "C" void fn_006A62B0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009245FC);
    target();
}

// [0x006A62B6] thunk_MFC80_ord_6151 (6 bytes)
// @name thunk_MFC80_ord_6151
// @summary IAT jump thunk forwarding to MFC80!ord_6151.
extern "C" void fn_006A62B6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924600);
    target();
}

// [0x006A62BC] thunk_MFC80_ord_2680 (6 bytes)
// @name thunk_MFC80_ord_2680
// @summary IAT jump thunk forwarding to MFC80!ord_2680.
extern "C" void fn_006A62BC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924604);
    target();
}

// [0x006A62C2] thunk_MFC80_ord_2729 (6 bytes)
// @name thunk_MFC80_ord_2729
// @summary IAT jump thunk forwarding to MFC80!ord_2729.
extern "C" void fn_006A62C2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924608);
    target();
}

// [0x006A62C8] thunk_MFC80_ord_2266 (6 bytes)
// @name thunk_MFC80_ord_2266
// @summary IAT jump thunk forwarding to MFC80!ord_2266.
extern "C" void fn_006A62C8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092460C);
    target();
}

// [0x006A62CE] thunk_MFC80_ord_1393 (6 bytes)
// @name thunk_MFC80_ord_1393
// @summary IAT jump thunk forwarding to MFC80!ord_1393.
extern "C" void fn_006A62CE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924610);
    target();
}

// [0x006A62D4] thunk_MFC80_ord_988 (6 bytes)
// @name thunk_MFC80_ord_988
// @summary IAT jump thunk forwarding to MFC80!ord_988.
extern "C" void fn_006A62D4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924614);
    target();
}

// [0x006A62DA] thunk_MFC80_ord_5392 (6 bytes)
// @name thunk_MFC80_ord_5392
// @summary IAT jump thunk forwarding to MFC80!ord_5392.
extern "C" void fn_006A62DA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924618);
    target();
}

// [0x006A62E0] thunk_MFC80_ord_3712 (6 bytes)
// @name thunk_MFC80_ord_3712
// @summary IAT jump thunk forwarding to MFC80!ord_3712.
extern "C" void fn_006A62E0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092461C);
    target();
}

// [0x006A62E6] thunk_MFC80_ord_3704 (6 bytes)
// @name thunk_MFC80_ord_3704
// @summary IAT jump thunk forwarding to MFC80!ord_3704.
extern "C" void fn_006A62E6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924620);
    target();
}

// [0x006A62EC] thunk_MFC80_ord_3900 (6 bytes)
// @name thunk_MFC80_ord_3900
// @summary IAT jump thunk forwarding to MFC80!ord_3900.
extern "C" void fn_006A62EC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924624);
    target();
}

// [0x006A62F2] thunk_MFC80_ord_1984 (6 bytes)
// @name thunk_MFC80_ord_1984
// @summary IAT jump thunk forwarding to MFC80!ord_1984.
extern "C" void fn_006A62F2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924628);
    target();
}

// [0x006A62F8] thunk_MFC80_ord_2638 (6 bytes)
// @name thunk_MFC80_ord_2638
// @summary IAT jump thunk forwarding to MFC80!ord_2638.
extern "C" void fn_006A62F8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092462C);
    target();
}

// [0x006A62FE] thunk_MFC80_ord_1091 (6 bytes)
// @name thunk_MFC80_ord_1091
// @summary IAT jump thunk forwarding to MFC80!ord_1091.
extern "C" void fn_006A62FE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924630);
    target();
}

// [0x006A6304] thunk_MFC80_ord_1191 (6 bytes)
// @name thunk_MFC80_ord_1191
// @summary IAT jump thunk forwarding to MFC80!ord_1191.
extern "C" void fn_006A6304(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924634);
    target();
}

// [0x006A630A] thunk_MFC80_ord_6120 (6 bytes)
// @name thunk_MFC80_ord_6120
// @summary IAT jump thunk forwarding to MFC80!ord_6120.
extern "C" void fn_006A630A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924638);
    target();
}

// [0x006A6310] thunk_MFC80_ord_760 (6 bytes)
// @name thunk_MFC80_ord_760
// @summary IAT jump thunk forwarding to MFC80!ord_760.
extern "C" void fn_006A6310(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092463C);
    target();
}

// [0x006A6316] thunk_MFC80_ord_3337 (6 bytes)
// @name thunk_MFC80_ord_3337
// @summary IAT jump thunk forwarding to MFC80!ord_3337.
extern "C" void fn_006A6316(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924640);
    target();
}

// [0x006A631C] thunk_MFC80_ord_1192 (6 bytes)
// @name thunk_MFC80_ord_1192
// @summary IAT jump thunk forwarding to MFC80!ord_1192.
extern "C" void fn_006A631C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924644);
    target();
}

// [0x006A6322] thunk_MFC80_ord_5136 (6 bytes)
// @name thunk_MFC80_ord_5136
// @summary IAT jump thunk forwarding to MFC80!ord_5136.
extern "C" void fn_006A6322(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924650);
    target();
}

// [0x006A6328] thunk_MFC80_ord_6305 (6 bytes)
// @name thunk_MFC80_ord_6305
// @summary IAT jump thunk forwarding to MFC80!ord_6305.
extern "C" void fn_006A6328(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924654);
    target();
}

// [0x006A632E] thunk_MFC80_ord_3640 (6 bytes)
// @name thunk_MFC80_ord_3640
// @summary IAT jump thunk forwarding to MFC80!ord_3640.
extern "C" void fn_006A632E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924658);
    target();
}

// [0x006A6334] thunk_MFC80_ord_6062 (6 bytes)
// @name thunk_MFC80_ord_6062
// @summary IAT jump thunk forwarding to MFC80!ord_6062.
extern "C" void fn_006A6334(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092465C);
    target();
}

// [0x006A633A] thunk_MFC80_ord_5888 (6 bytes)
// @name thunk_MFC80_ord_5888
// @summary IAT jump thunk forwarding to MFC80!ord_5888.
extern "C" void fn_006A633A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924660);
    target();
}

// [0x006A6340] thunk_MFC80_ord_3180 (6 bytes)
// @name thunk_MFC80_ord_3180
// @summary IAT jump thunk forwarding to MFC80!ord_3180.
extern "C" void fn_006A6340(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924664);
    target();
}

// [0x006A6346] thunk_MFC80_ord_5719 (6 bytes)
// @name thunk_MFC80_ord_5719
// @summary IAT jump thunk forwarding to MFC80!ord_5719.
extern "C" void fn_006A6346(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924668);
    target();
}

// [0x006A634C] thunk_MFC80_ord_5921 (6 bytes)
// @name thunk_MFC80_ord_5921
// @summary IAT jump thunk forwarding to MFC80!ord_5921.
extern "C" void fn_006A634C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092466C);
    target();
}

// [0x006A6352] thunk_MFC80_ord_5401 (6 bytes)
// @name thunk_MFC80_ord_5401
// @summary IAT jump thunk forwarding to MFC80!ord_5401.
extern "C" void fn_006A6352(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924670);
    target();
}

// [0x006A6358] thunk_MFC80_ord_5414 (6 bytes)
// @name thunk_MFC80_ord_5414
// @summary IAT jump thunk forwarding to MFC80!ord_5414.
extern "C" void fn_006A6358(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924674);
    target();
}

// [0x006A635E] thunk_MFC80_ord_5588 (6 bytes)
// @name thunk_MFC80_ord_5588
// @summary IAT jump thunk forwarding to MFC80!ord_5588.
extern "C" void fn_006A635E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924678);
    target();
}

// [0x006A6364] thunk_MFC80_ord_5523 (6 bytes)
// @name thunk_MFC80_ord_5523
// @summary IAT jump thunk forwarding to MFC80!ord_5523.
extern "C" void fn_006A6364(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092467C);
    target();
}

// [0x006A636A] thunk_MFC80_ord_5647 (6 bytes)
// @name thunk_MFC80_ord_5647
// @summary IAT jump thunk forwarding to MFC80!ord_5647.
extern "C" void fn_006A636A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924680);
    target();
}

// [0x006A6370] thunk_MFC80_ord_5727 (6 bytes)
// @name thunk_MFC80_ord_5727
// @summary IAT jump thunk forwarding to MFC80!ord_5727.
extern "C" void fn_006A6370(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924684);
    target();
}

// [0x006A6376] thunk_MFC80_ord_6037 (6 bytes)
// @name thunk_MFC80_ord_6037
// @summary IAT jump thunk forwarding to MFC80!ord_6037.
extern "C" void fn_006A6376(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924688);
    target();
}

// [0x006A637C] thunk_MFC80_ord_6057 (6 bytes)
// @name thunk_MFC80_ord_6057
// @summary IAT jump thunk forwarding to MFC80!ord_6057.
extern "C" void fn_006A637C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092468C);
    target();
}

// [0x006A6382] thunk_MFC80_ord_4161 (6 bytes)
// @name thunk_MFC80_ord_4161
// @summary IAT jump thunk forwarding to MFC80!ord_4161.
extern "C" void fn_006A6382(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924690);
    target();
}

// [0x006A6388] thunk_MFC80_ord_6054 (6 bytes)
// @name thunk_MFC80_ord_6054
// @summary IAT jump thunk forwarding to MFC80!ord_6054.
extern "C" void fn_006A6388(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924694);
    target();
}

// [0x006A638E] thunk_MFC80_ord_5608 (6 bytes)
// @name thunk_MFC80_ord_5608
// @summary IAT jump thunk forwarding to MFC80!ord_5608.
extern "C" void fn_006A638E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924698);
    target();
}

// [0x006A6394] thunk_MFC80_ord_6060 (6 bytes)
// @name thunk_MFC80_ord_6060
// @summary IAT jump thunk forwarding to MFC80!ord_6060.
extern "C" void fn_006A6394(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092469C);
    target();
}

// [0x006A639A] thunk_MFC80_ord_5611 (6 bytes)
// @name thunk_MFC80_ord_5611
// @summary IAT jump thunk forwarding to MFC80!ord_5611.
extern "C" void fn_006A639A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246A0);
    target();
}

// [0x006A63A0] thunk_MFC80_ord_2527 (6 bytes)
// @name thunk_MFC80_ord_2527
// @summary IAT jump thunk forwarding to MFC80!ord_2527.
extern "C" void fn_006A63A0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246A4);
    target();
}

// [0x006A63A6] thunk_MFC80_ord_5634 (6 bytes)
// @name thunk_MFC80_ord_5634
// @summary IAT jump thunk forwarding to MFC80!ord_5634.
extern "C" void fn_006A63A6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246A8);
    target();
}

// [0x006A63AC] thunk_MFC80_ord_1873 (6 bytes)
// @name thunk_MFC80_ord_1873
// @summary IAT jump thunk forwarding to MFC80!ord_1873.
extern "C" void fn_006A63AC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246AC);
    target();
}

// [0x006A63B2] thunk_MFC80_ord_5733 (6 bytes)
// @name thunk_MFC80_ord_5733
// @summary IAT jump thunk forwarding to MFC80!ord_5733.
extern "C" void fn_006A63B2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246B0);
    target();
}

// [0x006A63B8] thunk_MFC80_ord_1968 (6 bytes)
// @name thunk_MFC80_ord_1968
// @summary IAT jump thunk forwarding to MFC80!ord_1968.
extern "C" void fn_006A63B8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246B4);
    target();
}

// [0x006A63BE] thunk_MFC80_ord_3952 (6 bytes)
// @name thunk_MFC80_ord_3952
// @summary IAT jump thunk forwarding to MFC80!ord_3952.
extern "C" void fn_006A63BE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246B8);
    target();
}

// [0x006A63C4] thunk_MFC80_ord_658 (6 bytes)
// @name thunk_MFC80_ord_658
// @summary IAT jump thunk forwarding to MFC80!ord_658.
extern "C" void fn_006A63C4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246BC);
    target();
}

// [0x006A63CA] thunk_MFC80_ord_6754 (6 bytes)
// @name thunk_MFC80_ord_6754
// @summary IAT jump thunk forwarding to MFC80!ord_6754.
extern "C" void fn_006A63CA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246C0);
    target();
}

// [0x006A63D0] thunk_MFC80_ord_6752 (6 bytes)
// @name thunk_MFC80_ord_6752
// @summary IAT jump thunk forwarding to MFC80!ord_6752.
extern "C" void fn_006A63D0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246C4);
    target();
}

// [0x006A63D6] thunk_MFC80_ord_1063 (6 bytes)
// @name thunk_MFC80_ord_1063
// @summary IAT jump thunk forwarding to MFC80!ord_1063.
extern "C" void fn_006A63D6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924E2C);
    target();
}

// [0x006A63DC] thunk_MFC80_ord_3230 (6 bytes)
// @name thunk_MFC80_ord_3230
// @summary IAT jump thunk forwarding to MFC80!ord_3230.
extern "C" void fn_006A63DC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246CC);
    target();
}

// [0x006A63E2] thunk_MFC80_ord_2958 (6 bytes)
// @name thunk_MFC80_ord_2958
// @summary IAT jump thunk forwarding to MFC80!ord_2958.
extern "C" void fn_006A63E2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246D0);
    target();
}

// [0x006A63E8] thunk_MFC80_ord_4238 (6 bytes)
// @name thunk_MFC80_ord_4238
// @summary IAT jump thunk forwarding to MFC80!ord_4238.
extern "C" void fn_006A63E8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246D4);
    target();
}

// [0x006A63EE] thunk_MFC80_ord_2092 (6 bytes)
// @name thunk_MFC80_ord_2092
// @summary IAT jump thunk forwarding to MFC80!ord_2092.
extern "C" void fn_006A63EE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246D8);
    target();
}

// [0x006A63F4] thunk_MFC80_ord_3879 (6 bytes)
// @name thunk_MFC80_ord_3879
// @summary IAT jump thunk forwarding to MFC80!ord_3879.
extern "C" void fn_006A63F4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246DC);
    target();
}

// [0x006A63FA] thunk_MFC80_ord_2882 (6 bytes)
// @name thunk_MFC80_ord_2882
// @summary IAT jump thunk forwarding to MFC80!ord_2882.
extern "C" void fn_006A63FA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246E0);
    target();
}

// [0x006A6400] thunk_MFC80_ord_2370 (6 bytes)
// @name thunk_MFC80_ord_2370
// @summary IAT jump thunk forwarding to MFC80!ord_2370.
extern "C" void fn_006A6400(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246E4);
    target();
}

// [0x006A6406] thunk_MFC80_ord_5871 (6 bytes)
// @name thunk_MFC80_ord_5871
// @summary IAT jump thunk forwarding to MFC80!ord_5871.
extern "C" void fn_006A6406(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246E8);
    target();
}

// [0x006A640C] thunk_MFC80_ord_3875 (6 bytes)
// @name thunk_MFC80_ord_3875
// @summary IAT jump thunk forwarding to MFC80!ord_3875.
extern "C" void fn_006A640C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246EC);
    target();
}

// [0x006A6412] thunk_MFC80_ord_1281 (6 bytes)
// @name thunk_MFC80_ord_1281
// @summary IAT jump thunk forwarding to MFC80!ord_1281.
extern "C" void fn_006A6412(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246F0);
    target();
}

// [0x006A6418] thunk_MFC80_ord_3989 (6 bytes)
// @name thunk_MFC80_ord_3989
// @summary IAT jump thunk forwarding to MFC80!ord_3989.
extern "C" void fn_006A6418(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246F4);
    target();
}

// [0x006A641E] thunk_MFC80_ord_643 (6 bytes)
// @name thunk_MFC80_ord_643
// @summary IAT jump thunk forwarding to MFC80!ord_643.
extern "C" void fn_006A641E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246F8);
    target();
}

// [0x006A6424] thunk_MFC80_ord_3215 (6 bytes)
// @name thunk_MFC80_ord_3215
// @summary IAT jump thunk forwarding to MFC80!ord_3215.
extern "C" void fn_006A6424(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009246FC);
    target();
}

// [0x006A642A] thunk_MFC80_ord_1559 (6 bytes)
// @name thunk_MFC80_ord_1559
// @summary IAT jump thunk forwarding to MFC80!ord_1559.
extern "C" void fn_006A642A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924700);
    target();
}

// [0x006A6430] thunk_MFC80_ord_1638 (6 bytes)
// @name thunk_MFC80_ord_1638
// @summary IAT jump thunk forwarding to MFC80!ord_1638.
extern "C" void fn_006A6430(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924704);
    target();
}

// [0x006A6436] thunk_MFC80_ord_2802 (6 bytes)
// @name thunk_MFC80_ord_2802
// @summary IAT jump thunk forwarding to MFC80!ord_2802.
extern "C" void fn_006A6436(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924708);
    target();
}

// [0x006A643C] thunk_MFC80_ord_3401 (6 bytes)
// @name thunk_MFC80_ord_3401
// @summary IAT jump thunk forwarding to MFC80!ord_3401.
extern "C" void fn_006A643C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092470C);
    target();
}

// [0x006A6442] thunk_MFC80_ord_5868 (6 bytes)
// @name thunk_MFC80_ord_5868
// @summary IAT jump thunk forwarding to MFC80!ord_5868.
extern "C" void fn_006A6442(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924710);
    target();
}

// [0x006A6448] thunk_MFC80_ord_3991 (6 bytes)
// @name thunk_MFC80_ord_3991
// @summary IAT jump thunk forwarding to MFC80!ord_3991.
extern "C" void fn_006A6448(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924714);
    target();
}

// [0x006A644E] thunk_MFC80_ord_2168 (6 bytes)
// @name thunk_MFC80_ord_2168
// @summary IAT jump thunk forwarding to MFC80!ord_2168.
extern "C" void fn_006A644E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924718);
    target();
}

// [0x006A6454] thunk_MFC80_ord_1395 (6 bytes)
// @name thunk_MFC80_ord_1395
// @summary IAT jump thunk forwarding to MFC80!ord_1395.
extern "C" void fn_006A6454(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092471C);
    target();
}

// [0x006A645A] thunk_MFC80_ord_6304 (6 bytes)
// @name thunk_MFC80_ord_6304
// @summary IAT jump thunk forwarding to MFC80!ord_6304.
extern "C" void fn_006A645A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924720);
    target();
}

// [0x006A6460] thunk_MFC80_ord_3108 (6 bytes)
// @name thunk_MFC80_ord_3108
// @summary IAT jump thunk forwarding to MFC80!ord_3108.
extern "C" void fn_006A6460(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924724);
    target();
}

// [0x006A6466] thunk_MFC80_ord_3488 (6 bytes)
// @name thunk_MFC80_ord_3488
// @summary IAT jump thunk forwarding to MFC80!ord_3488.
extern "C" void fn_006A6466(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924728);
    target();
}

// [0x006A646C] thunk_MFC80_ord_3229 (6 bytes)
// @name thunk_MFC80_ord_3229
// @summary IAT jump thunk forwarding to MFC80!ord_3229.
extern "C" void fn_006A646C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092472C);
    target();
}

// [0x006A6472] thunk_MFC80_ord_4237 (6 bytes)
// @name thunk_MFC80_ord_4237
// @summary IAT jump thunk forwarding to MFC80!ord_4237.
extern "C" void fn_006A6472(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924730);
    target();
}

// [0x006A6478] thunk_MFC80_ord_1570 (6 bytes)
// @name thunk_MFC80_ord_1570
// @summary IAT jump thunk forwarding to MFC80!ord_1570.
extern "C" void fn_006A6478(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924734);
    target();
}

// [0x006A647E] thunk_MFC80_ord_2091 (6 bytes)
// @name thunk_MFC80_ord_2091
// @summary IAT jump thunk forwarding to MFC80!ord_2091.
extern "C" void fn_006A647E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924738);
    target();
}

// [0x006A6484] thunk_MFC80_ord_4099 (6 bytes)
// @name thunk_MFC80_ord_4099
// @summary IAT jump thunk forwarding to MFC80!ord_4099.
extern "C" void fn_006A6484(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092473C);
    target();
}

// [0x006A648A] thunk_MFC80_ord_1484 (6 bytes)
// @name thunk_MFC80_ord_1484
// @summary IAT jump thunk forwarding to MFC80!ord_1484.
extern "C" void fn_006A648A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924740);
    target();
}

// [0x006A6490] thunk_MFC80_ord_1933 (6 bytes)
// @name thunk_MFC80_ord_1933
// @summary IAT jump thunk forwarding to MFC80!ord_1933.
extern "C" void fn_006A6490(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924744);
    target();
}

// [0x006A6496] thunk_MFC80_ord_6266 (6 bytes)
// @name thunk_MFC80_ord_6266
// @summary IAT jump thunk forwarding to MFC80!ord_6266.
extern "C" void fn_006A6496(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924748);
    target();
}

// [0x006A649C] thunk_MFC80_ord_1397 (6 bytes)
// @name thunk_MFC80_ord_1397
// @summary IAT jump thunk forwarding to MFC80!ord_1397.
extern "C" void fn_006A649C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092474C);
    target();
}

// [0x006A64A2] thunk_MFC80_ord_657 (6 bytes)
// @name thunk_MFC80_ord_657
// @summary IAT jump thunk forwarding to MFC80!ord_657.
extern "C" void fn_006A64A2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924750);
    target();
}

// [0x006A64A8] thunk_MFC80_ord_3466 (6 bytes)
// @name thunk_MFC80_ord_3466
// @summary IAT jump thunk forwarding to MFC80!ord_3466.
extern "C" void fn_006A64A8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924754);
    target();
}

// [0x006A64AE] thunk_MFC80_ord_1161 (6 bytes)
// @name thunk_MFC80_ord_1161
// @summary IAT jump thunk forwarding to MFC80!ord_1161.
extern "C" void fn_006A64AE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924758);
    target();
}

// [0x006A64B4] thunk_MFC80_ord_5165 (6 bytes)
// @name thunk_MFC80_ord_5165
// @summary IAT jump thunk forwarding to MFC80!ord_5165.
extern "C" void fn_006A64B4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092475C);
    target();
}

// [0x006A64BA] thunk_MFC80_ord_611 (6 bytes)
// @name thunk_MFC80_ord_611
// @summary IAT jump thunk forwarding to MFC80!ord_611.
extern "C" void fn_006A64BA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924760);
    target();
}

// [0x006A64C0] thunk_MFC80_ord_2553 (6 bytes)
// @name thunk_MFC80_ord_2553
// @summary IAT jump thunk forwarding to MFC80!ord_2553.
extern "C" void fn_006A64C0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924764);
    target();
}

// [0x006A64C6] thunk_MFC80_ord_4029 (6 bytes)
// @name thunk_MFC80_ord_4029
// @summary IAT jump thunk forwarding to MFC80!ord_4029.
extern "C" void fn_006A64C6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924768);
    target();
}

// [0x006A64CC] thunk_MFC80_ord_363 (6 bytes)
// @name thunk_MFC80_ord_363
// @summary IAT jump thunk forwarding to MFC80!ord_363.
extern "C" void fn_006A64CC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092476C);
    target();
}

// [0x006A64D2] thunk_MFC80_ord_3286 (6 bytes)
// @name thunk_MFC80_ord_3286
// @summary IAT jump thunk forwarding to MFC80!ord_3286.
extern "C" void fn_006A64D2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924770);
    target();
}

// [0x006A64D8] thunk_MFC80_ord_4927 (6 bytes)
// @name thunk_MFC80_ord_4927
// @summary IAT jump thunk forwarding to MFC80!ord_4927.
extern "C" void fn_006A64D8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924774);
    target();
}

// [0x006A64DE] thunk_MFC80_ord_2371 (6 bytes)
// @name thunk_MFC80_ord_2371
// @summary IAT jump thunk forwarding to MFC80!ord_2371.
extern "C" void fn_006A64DE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924778);
    target();
}

// [0x006A64E4] thunk_MFC80_ord_4544 (6 bytes)
// @name thunk_MFC80_ord_4544
// @summary IAT jump thunk forwarding to MFC80!ord_4544.
extern "C" void fn_006A64E4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092477C);
    target();
}

// [0x006A64EA] thunk_MFC80_ord_4342 (6 bytes)
// @name thunk_MFC80_ord_4342
// @summary IAT jump thunk forwarding to MFC80!ord_4342.
extern "C" void fn_006A64EA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924790);
    target();
}

// [0x006A64F0] thunk_MFC80_ord_3110 (6 bytes)
// @name thunk_MFC80_ord_3110
// @summary IAT jump thunk forwarding to MFC80!ord_3110.
extern "C" void fn_006A64F0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924794);
    target();
}

// [0x006A64F6] thunk_MFC80_ord_6306 (6 bytes)
// @name thunk_MFC80_ord_6306
// @summary IAT jump thunk forwarding to MFC80!ord_6306.
extern "C" void fn_006A64F6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924798);
    target();
}

// [0x006A64FC] thunk_MFC80_ord_4250 (6 bytes)
// @name thunk_MFC80_ord_4250
// @summary IAT jump thunk forwarding to MFC80!ord_4250.
extern "C" void fn_006A64FC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092479C);
    target();
}

// [0x006A6502] thunk_MFC80_ord_3758 (6 bytes)
// @name thunk_MFC80_ord_3758
// @summary IAT jump thunk forwarding to MFC80!ord_3758.
extern "C" void fn_006A6502(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247A0);
    target();
}

// [0x006A6508] thunk_MFC80_ord_5584 (6 bytes)
// @name thunk_MFC80_ord_5584
// @summary IAT jump thunk forwarding to MFC80!ord_5584.
extern "C" void fn_006A6508(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247A4);
    target();
}

// [0x006A650E] thunk_MFC80_ord_2003 (6 bytes)
// @name thunk_MFC80_ord_2003
// @summary IAT jump thunk forwarding to MFC80!ord_2003.
extern "C" void fn_006A650E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247A8);
    target();
}

// [0x006A6514] thunk_MFC80_ord_6063 (6 bytes)
// @name thunk_MFC80_ord_6063
// @summary IAT jump thunk forwarding to MFC80!ord_6063.
extern "C" void fn_006A6514(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247AC);
    target();
}

// [0x006A651A] thunk_MFC80_ord_6081 (6 bytes)
// @name thunk_MFC80_ord_6081
// @summary IAT jump thunk forwarding to MFC80!ord_6081.
extern "C" void fn_006A651A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247B4);
    target();
}

// [0x006A6520] thunk_MFC80_ord_5205 (6 bytes)
// @name thunk_MFC80_ord_5205
// @summary IAT jump thunk forwarding to MFC80!ord_5205.
extern "C" void fn_006A6520(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247B8);
    target();
}

// [0x006A6526] thunk_MFC80_ord_758 (6 bytes)
// @name thunk_MFC80_ord_758
// @summary IAT jump thunk forwarding to MFC80!ord_758.
extern "C" void fn_006A6526(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247BC);
    target();
}

// [0x006A652C] thunk_MFC80_ord_567 (6 bytes)
// @name thunk_MFC80_ord_567
// @summary IAT jump thunk forwarding to MFC80!ord_567.
extern "C" void fn_006A652C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247C0);
    target();
}

// [0x006A6532] thunk_MFC80_ord_3109 (6 bytes)
// @name thunk_MFC80_ord_3109
// @summary IAT jump thunk forwarding to MFC80!ord_3109.
extern "C" void fn_006A6532(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247C4);
    target();
}

// [0x006A6538] thunk_MFC80_ord_4015 (6 bytes)
// @name thunk_MFC80_ord_4015
// @summary IAT jump thunk forwarding to MFC80!ord_4015.
extern "C" void fn_006A6538(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247C8);
    target();
}

// [0x006A653E] thunk_MFC80_ord_5725 (6 bytes)
// @name thunk_MFC80_ord_5725
// @summary IAT jump thunk forwarding to MFC80!ord_5725.
extern "C" void fn_006A653E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247CC);
    target();
}

// [0x006A6544] thunk_MFC80_ord_635 (6 bytes)
// @name thunk_MFC80_ord_635
// @summary IAT jump thunk forwarding to MFC80!ord_635.
extern "C" void fn_006A6544(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247D0);
    target();
}

// [0x006A654A] thunk_MFC80_ord_4265 (6 bytes)
// @name thunk_MFC80_ord_4265
// @summary IAT jump thunk forwarding to MFC80!ord_4265.
extern "C" void fn_006A654A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247D4);
    target();
}

// [0x006A6550] thunk_MFC80_ord_4277 (6 bytes)
// @name thunk_MFC80_ord_4277
// @summary IAT jump thunk forwarding to MFC80!ord_4277.
extern "C" void fn_006A6550(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247D8);
    target();
}

// [0x006A6556] thunk_MFC80_ord_1306 (6 bytes)
// @name thunk_MFC80_ord_1306
// @summary IAT jump thunk forwarding to MFC80!ord_1306.
extern "C" void fn_006A6556(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247DC);
    target();
}

// [0x006A655C] thunk_MFC80_ord_2173 (6 bytes)
// @name thunk_MFC80_ord_2173
// @summary IAT jump thunk forwarding to MFC80!ord_2173.
extern "C" void fn_006A655C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247E0);
    target();
}

// [0x006A6562] thunk_MFC80_ord_5148 (6 bytes)
// @name thunk_MFC80_ord_5148
// @summary IAT jump thunk forwarding to MFC80!ord_5148.
extern "C" void fn_006A6562(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247E4);
    target();
}

// [0x006A6568] thunk_MFC80_ord_3945 (6 bytes)
// @name thunk_MFC80_ord_3945
// @summary IAT jump thunk forwarding to MFC80!ord_3945.
extern "C" void fn_006A6568(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247E8);
    target();
}

// [0x006A656E] thunk_MFC80_ord_1557 (6 bytes)
// @name thunk_MFC80_ord_1557
// @summary IAT jump thunk forwarding to MFC80!ord_1557.
extern "C" void fn_006A656E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247EC);
    target();
}

// [0x006A6574] thunk_MFC80_ord_4019 (6 bytes)
// @name thunk_MFC80_ord_4019
// @summary IAT jump thunk forwarding to MFC80!ord_4019.
extern "C" void fn_006A6574(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247F0);
    target();
}

// [0x006A657A] thunk_MFC80_ord_2424 (6 bytes)
// @name thunk_MFC80_ord_2424
// @summary IAT jump thunk forwarding to MFC80!ord_2424.
extern "C" void fn_006A657A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247F4);
    target();
}

// [0x006A6580] thunk_MFC80_ord_2425 (6 bytes)
// @name thunk_MFC80_ord_2425
// @summary IAT jump thunk forwarding to MFC80!ord_2425.
extern "C" void fn_006A6580(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247F8);
    target();
}

// [0x006A6586] thunk_MFC80_ord_2992 (6 bytes)
// @name thunk_MFC80_ord_2992
// @summary IAT jump thunk forwarding to MFC80!ord_2992.
extern "C" void fn_006A6586(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009247FC);
    target();
}

// [0x006A658C] thunk_MFC80_ord_5356 (6 bytes)
// @name thunk_MFC80_ord_5356
// @summary IAT jump thunk forwarding to MFC80!ord_5356.
extern "C" void fn_006A658C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924800);
    target();
}

// [0x006A6592] thunk_MFC80_ord_943 (6 bytes)
// @name thunk_MFC80_ord_943
// @summary IAT jump thunk forwarding to MFC80!ord_943.
extern "C" void fn_006A6592(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924804);
    target();
}

// [0x006A6598] thunk_MFC80_ord_4904 (6 bytes)
// @name thunk_MFC80_ord_4904
// @summary IAT jump thunk forwarding to MFC80!ord_4904.
extern "C" void fn_006A6598(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924808);
    target();
}

// [0x006A659E] thunk_MFC80_ord_2939 (6 bytes)
// @name thunk_MFC80_ord_2939
// @summary IAT jump thunk forwarding to MFC80!ord_2939.
extern "C" void fn_006A659E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092480C);
    target();
}

// [0x006A65A4] thunk_MFC80_ord_4135 (6 bytes)
// @name thunk_MFC80_ord_4135
// @summary IAT jump thunk forwarding to MFC80!ord_4135.
extern "C" void fn_006A65A4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924810);
    target();
}

// [0x006A65AA] thunk_MFC80_ord_4309 (6 bytes)
// @name thunk_MFC80_ord_4309
// @summary IAT jump thunk forwarding to MFC80!ord_4309.
extern "C" void fn_006A65AA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924814);
    target();
}

// [0x006A65B0] thunk_MFC80_ord_5012 (6 bytes)
// @name thunk_MFC80_ord_5012
// @summary IAT jump thunk forwarding to MFC80!ord_5012.
extern "C" void fn_006A65B0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924818);
    target();
}

// [0x006A65B6] thunk_MFC80_ord_5009 (6 bytes)
// @name thunk_MFC80_ord_5009
// @summary IAT jump thunk forwarding to MFC80!ord_5009.
extern "C" void fn_006A65B6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092481C);
    target();
}

// [0x006A65BC] thunk_MFC80_ord_2615 (6 bytes)
// @name thunk_MFC80_ord_2615
// @summary IAT jump thunk forwarding to MFC80!ord_2615.
extern "C" void fn_006A65BC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924820);
    target();
}

// [0x006A65C2] thunk_MFC80_ord_1913 (6 bytes)
// @name thunk_MFC80_ord_1913
// @summary IAT jump thunk forwarding to MFC80!ord_1913.
extern "C" void fn_006A65C2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924824);
    target();
}

// [0x006A65C8] thunk_MFC80_ord_2246 (6 bytes)
// @name thunk_MFC80_ord_2246
// @summary IAT jump thunk forwarding to MFC80!ord_2246.
extern "C" void fn_006A65C8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924828);
    target();
}

// [0x006A65CE] thunk_MFC80_ord_2144 (6 bytes)
// @name thunk_MFC80_ord_2144
// @summary IAT jump thunk forwarding to MFC80!ord_2144.
extern "C" void fn_006A65CE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092482C);
    target();
}

// [0x006A65D4] thunk_MFC80_ord_2145 (6 bytes)
// @name thunk_MFC80_ord_2145
// @summary IAT jump thunk forwarding to MFC80!ord_2145.
extern "C" void fn_006A65D4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924830);
    target();
}

// [0x006A65DA] thunk_MFC80_ord_4299 (6 bytes)
// @name thunk_MFC80_ord_4299
// @summary IAT jump thunk forwarding to MFC80!ord_4299.
extern "C" void fn_006A65DA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924834);
    target();
}

// [0x006A65E0] thunk_MFC80_ord_6144 (6 bytes)
// @name thunk_MFC80_ord_6144
// @summary IAT jump thunk forwarding to MFC80!ord_6144.
extern "C" void fn_006A65E0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924838);
    target();
}

// [0x006A65E6] thunk_MFC80_ord_3648 (6 bytes)
// @name thunk_MFC80_ord_3648
// @summary IAT jump thunk forwarding to MFC80!ord_3648.
extern "C" void fn_006A65E6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092483C);
    target();
}

// [0x006A65EC] thunk_MFC80_ord_4651 (6 bytes)
// @name thunk_MFC80_ord_4651
// @summary IAT jump thunk forwarding to MFC80!ord_4651.
extern "C" void fn_006A65EC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924840);
    target();
}

// [0x006A65F2] thunk_MFC80_ord_395 (6 bytes)
// @name thunk_MFC80_ord_395
// @summary IAT jump thunk forwarding to MFC80!ord_395.
extern "C" void fn_006A65F2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924844);
    target();
}

// [0x006A65F8] thunk_MFC80_ord_5987 (6 bytes)
// @name thunk_MFC80_ord_5987
// @summary IAT jump thunk forwarding to MFC80!ord_5987.
extern "C" void fn_006A65F8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924848);
    target();
}

// [0x006A65FE] thunk_MFC80_ord_5059 (6 bytes)
// @name thunk_MFC80_ord_5059
// @summary IAT jump thunk forwarding to MFC80!ord_5059.
extern "C" void fn_006A65FE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092484C);
    target();
}

// [0x006A6604] thunk_MFC80_ord_5986 (6 bytes)
// @name thunk_MFC80_ord_5986
// @summary IAT jump thunk forwarding to MFC80!ord_5986.
extern "C" void fn_006A6604(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924850);
    target();
}

// [0x006A660A] thunk_MFC80_ord_3350 (6 bytes)
// @name thunk_MFC80_ord_3350
// @summary IAT jump thunk forwarding to MFC80!ord_3350.
extern "C" void fn_006A660A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924854);
    target();
}

// [0x006A6610] thunk_MFC80_ord_1892 (6 bytes)
// @name thunk_MFC80_ord_1892
// @summary IAT jump thunk forwarding to MFC80!ord_1892.
extern "C" void fn_006A6610(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092485C);
    target();
}

// [0x006A6616] thunk_MFC80_ord_3883 (6 bytes)
// @name thunk_MFC80_ord_3883
// @summary IAT jump thunk forwarding to MFC80!ord_3883.
extern "C" void fn_006A6616(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924860);
    target();
}

// [0x006A661C] thunk_MFC80_ord_1598 (6 bytes)
// @name thunk_MFC80_ord_1598
// @summary IAT jump thunk forwarding to MFC80!ord_1598.
extern "C" void fn_006A661C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924864);
    target();
}

// [0x006A6622] thunk_MFC80_ord_715 (6 bytes)
// @name thunk_MFC80_ord_715
// @summary IAT jump thunk forwarding to MFC80!ord_715.
extern "C" void fn_006A6622(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924868);
    target();
}

// [0x006A6628] thunk_MFC80_ord_3292 (6 bytes)
// @name thunk_MFC80_ord_3292
// @summary IAT jump thunk forwarding to MFC80!ord_3292.
extern "C" void fn_006A6628(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092486C);
    target();
}

// [0x006A662E] thunk_MFC80_ord_1581 (6 bytes)
// @name thunk_MFC80_ord_1581
// @summary IAT jump thunk forwarding to MFC80!ord_1581.
extern "C" void fn_006A662E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924870);
    target();
}

// [0x006A6634] thunk_MFC80_ord_1643 (6 bytes)
// @name thunk_MFC80_ord_1643
// @summary IAT jump thunk forwarding to MFC80!ord_1643.
extern "C" void fn_006A6634(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924874);
    target();
}

// [0x006A663A] thunk_MFC80_ord_4888 (6 bytes)
// @name thunk_MFC80_ord_4888
// @summary IAT jump thunk forwarding to MFC80!ord_4888.
extern "C" void fn_006A663A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924878);
    target();
}

// [0x006A6640] thunk_MFC80_ord_736 (6 bytes)
// @name thunk_MFC80_ord_736
// @summary IAT jump thunk forwarding to MFC80!ord_736.
extern "C" void fn_006A6640(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092487C);
    target();
}

// [0x006A6646] thunk_MFC80_ord_3429 (6 bytes)
// @name thunk_MFC80_ord_3429
// @summary IAT jump thunk forwarding to MFC80!ord_3429.
extern "C" void fn_006A6646(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924880);
    target();
}

// [0x006A664C] thunk_MFC80_ord_3312 (6 bytes)
// @name thunk_MFC80_ord_3312
// @summary IAT jump thunk forwarding to MFC80!ord_3312.
extern "C" void fn_006A664C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924884);
    target();
}

// [0x006A6652] thunk_MFC80_ord_1588 (6 bytes)
// @name thunk_MFC80_ord_1588
// @summary IAT jump thunk forwarding to MFC80!ord_1588.
extern "C" void fn_006A6652(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924888);
    target();
}

// [0x006A6658] thunk_MFC80_ord_1646 (6 bytes)
// @name thunk_MFC80_ord_1646
// @summary IAT jump thunk forwarding to MFC80!ord_1646.
extern "C" void fn_006A6658(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092488C);
    target();
}

// [0x006A665E] thunk_MFC80_ord_333 (6 bytes)
// @name thunk_MFC80_ord_333
// @summary IAT jump thunk forwarding to MFC80!ord_333.
extern "C" void fn_006A665E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924890);
    target();
}

// [0x006A6664] thunk_MFC80_ord_2943 (6 bytes)
// @name thunk_MFC80_ord_2943
// @summary IAT jump thunk forwarding to MFC80!ord_2943.
extern "C" void fn_006A6664(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924894);
    target();
}

// [0x006A666A] thunk_MFC80_ord_2019 (6 bytes)
// @name thunk_MFC80_ord_2019
// @summary IAT jump thunk forwarding to MFC80!ord_2019.
extern "C" void fn_006A666A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924898);
    target();
}

// [0x006A6670] thunk_MFC80_ord_4734 (6 bytes)
// @name thunk_MFC80_ord_4734
// @summary IAT jump thunk forwarding to MFC80!ord_4734.
extern "C" void fn_006A6670(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092489C);
    target();
}

// [0x006A6676] thunk_MFC80_ord_4211 (6 bytes)
// @name thunk_MFC80_ord_4211
// @summary IAT jump thunk forwarding to MFC80!ord_4211.
extern "C" void fn_006A6676(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248A0);
    target();
}

// [0x006A667C] thunk_MFC80_ord_4275 (6 bytes)
// @name thunk_MFC80_ord_4275
// @summary IAT jump thunk forwarding to MFC80!ord_4275.
extern "C" void fn_006A667C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248A4);
    target();
}

// [0x006A6682] thunk_MFC80_ord_3591 (6 bytes)
// @name thunk_MFC80_ord_3591
// @summary IAT jump thunk forwarding to MFC80!ord_3591.
extern "C" void fn_006A6682(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248A8);
    target();
}

// [0x006A6688] thunk_MFC80_ord_756 (6 bytes)
// @name thunk_MFC80_ord_756
// @summary IAT jump thunk forwarding to MFC80!ord_756.
extern "C" void fn_006A6688(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248AC);
    target();
}

// [0x006A668E] thunk_MFC80_ord_4273 (6 bytes)
// @name thunk_MFC80_ord_4273
// @summary IAT jump thunk forwarding to MFC80!ord_4273.
extern "C" void fn_006A668E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248B0);
    target();
}

// [0x006A6694] thunk_MFC80_ord_3344 (6 bytes)
// @name thunk_MFC80_ord_3344
// @summary IAT jump thunk forwarding to MFC80!ord_3344.
extern "C" void fn_006A6694(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248B4);
    target();
}

// [0x006A669A] thunk_MFC80_ord_5151 (6 bytes)
// @name thunk_MFC80_ord_5151
// @summary IAT jump thunk forwarding to MFC80!ord_5151.
extern "C" void fn_006A669A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248B8);
    target();
}

// [0x006A66A0] thunk_MFC80_ord_3974 (6 bytes)
// @name thunk_MFC80_ord_3974
// @summary IAT jump thunk forwarding to MFC80!ord_3974.
extern "C" void fn_006A66A0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248BC);
    target();
}

// [0x006A66A6] thunk_MFC80_ord_4861 (6 bytes)
// @name thunk_MFC80_ord_4861
// @summary IAT jump thunk forwarding to MFC80!ord_4861.
extern "C" void fn_006A66A6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248C0);
    target();
}

// [0x006A66AC] thunk_MFC80_ord_4864 (6 bytes)
// @name thunk_MFC80_ord_4864
// @summary IAT jump thunk forwarding to MFC80!ord_4864.
extern "C" void fn_006A66AC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248C4);
    target();
}

// [0x006A66B2] thunk_MFC80_ord_4379 (6 bytes)
// @name thunk_MFC80_ord_4379
// @summary IAT jump thunk forwarding to MFC80!ord_4379.
extern "C" void fn_006A66B2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248C8);
    target();
}

// [0x006A66B8] thunk_MFC80_ord_4384 (6 bytes)
// @name thunk_MFC80_ord_4384
// @summary IAT jump thunk forwarding to MFC80!ord_4384.
extern "C" void fn_006A66B8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248CC);
    target();
}

// [0x006A66BE] thunk_MFC80_ord_4381 (6 bytes)
// @name thunk_MFC80_ord_4381
// @summary IAT jump thunk forwarding to MFC80!ord_4381.
extern "C" void fn_006A66BE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248D0);
    target();
}

// [0x006A66C4] thunk_MFC80_ord_4399 (6 bytes)
// @name thunk_MFC80_ord_4399
// @summary IAT jump thunk forwarding to MFC80!ord_4399.
extern "C" void fn_006A66C4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248D4);
    target();
}

// [0x006A66CA] thunk_MFC80_ord_4401 (6 bytes)
// @name thunk_MFC80_ord_4401
// @summary IAT jump thunk forwarding to MFC80!ord_4401.
extern "C" void fn_006A66CA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248D8);
    target();
}

// [0x006A66D0] thunk_MFC80_ord_4386 (6 bytes)
// @name thunk_MFC80_ord_4386
// @summary IAT jump thunk forwarding to MFC80!ord_4386.
extern "C" void fn_006A66D0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248DC);
    target();
}

// [0x006A66D6] thunk_MFC80_ord_4777 (6 bytes)
// @name thunk_MFC80_ord_4777
// @summary IAT jump thunk forwarding to MFC80!ord_4777.
extern "C" void fn_006A66D6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248E0);
    target();
}

// [0x006A66DC] thunk_MFC80_ord_4591 (6 bytes)
// @name thunk_MFC80_ord_4591
// @summary IAT jump thunk forwarding to MFC80!ord_4591.
extern "C" void fn_006A66DC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248E4);
    target();
}

// [0x006A66E2] thunk_MFC80_ord_4181 (6 bytes)
// @name thunk_MFC80_ord_4181
// @summary IAT jump thunk forwarding to MFC80!ord_4181.
extern "C" void fn_006A66E2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248E8);
    target();
}

// [0x006A66E8] thunk_MFC80_ord_4172 (6 bytes)
// @name thunk_MFC80_ord_4172
// @summary IAT jump thunk forwarding to MFC80!ord_4172.
extern "C" void fn_006A66E8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248EC);
    target();
}

// [0x006A66EE] thunk_MFC80_ord_4980 (6 bytes)
// @name thunk_MFC80_ord_4980
// @summary IAT jump thunk forwarding to MFC80!ord_4980.
extern "C" void fn_006A66EE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248F0);
    target();
}

// [0x006A66F4] thunk_MFC80_ord_4781 (6 bytes)
// @name thunk_MFC80_ord_4781
// @summary IAT jump thunk forwarding to MFC80!ord_4781.
extern "C" void fn_006A66F4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248F4);
    target();
}

// [0x006A66FA] thunk_MFC80_ord_4204 (6 bytes)
// @name thunk_MFC80_ord_4204
// @summary IAT jump thunk forwarding to MFC80!ord_4204.
extern "C" void fn_006A66FA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248F8);
    target();
}

// [0x006A6700] thunk_MFC80_ord_4790 (6 bytes)
// @name thunk_MFC80_ord_4790
// @summary IAT jump thunk forwarding to MFC80!ord_4790.
extern "C" void fn_006A6700(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009248FC);
    target();
}

// [0x006A6706] thunk_MFC80_ord_4443 (6 bytes)
// @name thunk_MFC80_ord_4443
// @summary IAT jump thunk forwarding to MFC80!ord_4443.
extern "C" void fn_006A6706(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924900);
    target();
}

// [0x006A670C] thunk_MFC80_ord_4444 (6 bytes)
// @name thunk_MFC80_ord_4444
// @summary IAT jump thunk forwarding to MFC80!ord_4444.
extern "C" void fn_006A670C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924904);
    target();
}

// [0x006A6712] thunk_MFC80_ord_4306 (6 bytes)
// @name thunk_MFC80_ord_4306
// @summary IAT jump thunk forwarding to MFC80!ord_4306.
extern "C" void fn_006A6712(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924908);
    target();
}

// [0x006A6718] thunk_MFC80_ord_4352 (6 bytes)
// @name thunk_MFC80_ord_4352
// @summary IAT jump thunk forwarding to MFC80!ord_4352.
extern "C" void fn_006A6718(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092490C);
    target();
}

// [0x006A671E] thunk_MFC80_ord_565 (6 bytes)
// @name thunk_MFC80_ord_565
// @summary IAT jump thunk forwarding to MFC80!ord_565.
extern "C" void fn_006A671E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924910);
    target();
}

// [0x006A6724] thunk_MFC80_ord_1160 (6 bytes)
// @name thunk_MFC80_ord_1160
// @summary IAT jump thunk forwarding to MFC80!ord_1160.
extern "C" void fn_006A6724(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924914);
    target();
}

// [0x006A672A] thunk_MFC80_ord_5174 (6 bytes)
// @name thunk_MFC80_ord_5174
// @summary IAT jump thunk forwarding to MFC80!ord_5174.
extern "C" void fn_006A672A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924918);
    target();
}

// [0x006A6730] thunk_MFC80_ord_1361 (6 bytes)
// @name thunk_MFC80_ord_1361
// @summary IAT jump thunk forwarding to MFC80!ord_1361.
extern "C" void fn_006A6730(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092491C);
    target();
}

// [0x006A6736] thunk_MFC80_ord_3682 (6 bytes)
// @name thunk_MFC80_ord_3682
// @summary IAT jump thunk forwarding to MFC80!ord_3682.
extern "C" void fn_006A6736(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924920);
    target();
}

// [0x006A673C] thunk_MFC80_ord_4118 (6 bytes)
// @name thunk_MFC80_ord_4118
// @summary IAT jump thunk forwarding to MFC80!ord_4118.
extern "C" void fn_006A673C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924924);
    target();
}

// [0x006A6742] thunk_MFC80_ord_356 (6 bytes)
// @name thunk_MFC80_ord_356
// @summary IAT jump thunk forwarding to MFC80!ord_356.
extern "C" void fn_006A6742(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924928);
    target();
}

// [0x006A6748] thunk_MFC80_ord_1929 (6 bytes)
// @name thunk_MFC80_ord_1929
// @summary IAT jump thunk forwarding to MFC80!ord_1929.
extern "C" void fn_006A6748(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924934);
    target();
}

// [0x006A674E] thunk_MFC80_ord_6068 (6 bytes)
// @name thunk_MFC80_ord_6068
// @summary IAT jump thunk forwarding to MFC80!ord_6068.
extern "C" void fn_006A674E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924938);
    target();
}

// [0x006A6754] thunk_MFC80_ord_3361 (6 bytes)
// @name thunk_MFC80_ord_3361
// @summary IAT jump thunk forwarding to MFC80!ord_3361.
extern "C" void fn_006A6754(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092493C);
    target();
}

// [0x006A675A] thunk_MFC80_ord_3304 (6 bytes)
// @name thunk_MFC80_ord_3304
// @summary IAT jump thunk forwarding to MFC80!ord_3304.
extern "C" void fn_006A675A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924940);
    target();
}

// [0x006A6760] thunk_MFC80_ord_730 (6 bytes)
// @name thunk_MFC80_ord_730
// @summary IAT jump thunk forwarding to MFC80!ord_730.
extern "C" void fn_006A6760(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924944);
    target();
}

// [0x006A6766] thunk_MFC80_ord_1100 (6 bytes)
// @name thunk_MFC80_ord_1100
// @summary IAT jump thunk forwarding to MFC80!ord_1100.
extern "C" void fn_006A6766(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924948);
    target();
}

// [0x006A676C] thunk_MFC80_ord_5795 (6 bytes)
// @name thunk_MFC80_ord_5795
// @summary IAT jump thunk forwarding to MFC80!ord_5795.
extern "C" void fn_006A676C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092494C);
    target();
}

// [0x006A6772] thunk_MFC80_ord_3432 (6 bytes)
// @name thunk_MFC80_ord_3432
// @summary IAT jump thunk forwarding to MFC80!ord_3432.
extern "C" void fn_006A6772(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924950);
    target();
}

// [0x006A6778] thunk_MFC80_ord_530 (6 bytes)
// @name thunk_MFC80_ord_530
// @summary IAT jump thunk forwarding to MFC80!ord_530.
extern "C" void fn_006A6778(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924954);
    target();
}

// [0x006A677E] thunk_MFC80_ord_3295 (6 bytes)
// @name thunk_MFC80_ord_3295
// @summary IAT jump thunk forwarding to MFC80!ord_3295.
extern "C" void fn_006A677E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924958);
    target();
}

// [0x006A6784] thunk_MFC80_ord_722 (6 bytes)
// @name thunk_MFC80_ord_722
// @summary IAT jump thunk forwarding to MFC80!ord_722.
extern "C" void fn_006A6784(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092495C);
    target();
}

// [0x006A678A] thunk_MFC80_ord_4908 (6 bytes)
// @name thunk_MFC80_ord_4908
// @summary IAT jump thunk forwarding to MFC80!ord_4908.
extern "C" void fn_006A678A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924960);
    target();
}

// [0x006A6790] thunk_MFC80_ord_6005 (6 bytes)
// @name thunk_MFC80_ord_6005
// @summary IAT jump thunk forwarding to MFC80!ord_6005.
extern "C" void fn_006A6790(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924964);
    target();
}

// [0x006A6796] thunk_MFC80_ord_5714 (6 bytes)
// @name thunk_MFC80_ord_5714
// @summary IAT jump thunk forwarding to MFC80!ord_5714.
extern "C" void fn_006A6796(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924968);
    target();
}

// [0x006A679C] thunk_MFC80_ord_595 (6 bytes)
// @name thunk_MFC80_ord_595
// @summary IAT jump thunk forwarding to MFC80!ord_595.
extern "C" void fn_006A679C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092496C);
    target();
}

// [0x006A67A2] thunk_MFC80_ord_336 (6 bytes)
// @name thunk_MFC80_ord_336
// @summary IAT jump thunk forwarding to MFC80!ord_336.
extern "C" void fn_006A67A2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924970);
    target();
}

// [0x006A67A8] thunk_MFC80_ord_3085 (6 bytes)
// @name thunk_MFC80_ord_3085
// @summary IAT jump thunk forwarding to MFC80!ord_3085.
extern "C" void fn_006A67A8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924974);
    target();
}

// [0x006A67AE] thunk_MFC80_ord_5064 (6 bytes)
// @name thunk_MFC80_ord_5064
// @summary IAT jump thunk forwarding to MFC80!ord_5064.
extern "C" void fn_006A67AE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924978);
    target();
}

// [0x006A67B4] thunk_MFC80_ord_2277 (6 bytes)
// @name thunk_MFC80_ord_2277
// @summary IAT jump thunk forwarding to MFC80!ord_2277.
extern "C" void fn_006A67B4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092497C);
    target();
}

// [0x006A67BA] thunk_MFC80_ord_3505 (6 bytes)
// @name thunk_MFC80_ord_3505
// @summary IAT jump thunk forwarding to MFC80!ord_3505.
extern "C" void fn_006A67BA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924980);
    target();
}

// [0x006A67C0] thunk_MFC80_ord_2234 (6 bytes)
// @name thunk_MFC80_ord_2234
// @summary IAT jump thunk forwarding to MFC80!ord_2234.
extern "C" void fn_006A67C0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924984);
    target();
}

// [0x006A67C6] thunk_MFC80_ord_3891 (6 bytes)
// @name thunk_MFC80_ord_3891
// @summary IAT jump thunk forwarding to MFC80!ord_3891.
extern "C" void fn_006A67C6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924988);
    target();
}

// [0x006A67CC] thunk_MFC80_ord_1425 (6 bytes)
// @name thunk_MFC80_ord_1425
// @summary IAT jump thunk forwarding to MFC80!ord_1425.
extern "C" void fn_006A67CC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092498C);
    target();
}

// [0x006A67D2] thunk_MFC80_ord_2790 (6 bytes)
// @name thunk_MFC80_ord_2790
// @summary IAT jump thunk forwarding to MFC80!ord_2790.
extern "C" void fn_006A67D2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924990);
    target();
}

// [0x006A67D8] thunk_MFC80_ord_3506 (6 bytes)
// @name thunk_MFC80_ord_3506
// @summary IAT jump thunk forwarding to MFC80!ord_3506.
extern "C" void fn_006A67D8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924994);
    target();
}

// [0x006A67DE] thunk_MFC80_ord_5497 (6 bytes)
// @name thunk_MFC80_ord_5497
// @summary IAT jump thunk forwarding to MFC80!ord_5497.
extern "C" void fn_006A67DE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924998);
    target();
}

// [0x006A67E4] thunk_MFC80_ord_3863 (6 bytes)
// @name thunk_MFC80_ord_3863
// @summary IAT jump thunk forwarding to MFC80!ord_3863.
extern "C" void fn_006A67E4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092499C);
    target();
}

// [0x006A67EA] thunk_MFC80_ord_3637 (6 bytes)
// @name thunk_MFC80_ord_3637
// @summary IAT jump thunk forwarding to MFC80!ord_3637.
extern "C" void fn_006A67EA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249A0);
    target();
}

// [0x006A67F0] thunk_MFC80_ord_3574 (6 bytes)
// @name thunk_MFC80_ord_3574
// @summary IAT jump thunk forwarding to MFC80!ord_3574.
extern "C" void fn_006A67F0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249A4);
    target();
}

// [0x006A67F6] thunk_MFC80_ord_3315 (6 bytes)
// @name thunk_MFC80_ord_3315
// @summary IAT jump thunk forwarding to MFC80!ord_3315.
extern "C" void fn_006A67F6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249A8);
    target();
}

// [0x006A67FC] thunk_MFC80_ord_1589 (6 bytes)
// @name thunk_MFC80_ord_1589
// @summary IAT jump thunk forwarding to MFC80!ord_1589.
extern "C" void fn_006A67FC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249AC);
    target();
}

// [0x006A6802] thunk_MFC80_ord_1647 (6 bytes)
// @name thunk_MFC80_ord_1647
// @summary IAT jump thunk forwarding to MFC80!ord_1647.
extern "C" void fn_006A6802(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249B0);
    target();
}

// [0x006A6808] thunk_MFC80_ord_739 (6 bytes)
// @name thunk_MFC80_ord_739
// @summary IAT jump thunk forwarding to MFC80!ord_739.
extern "C" void fn_006A6808(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249B4);
    target();
}

// [0x006A680E] thunk_MFC80_ord_5985 (6 bytes)
// @name thunk_MFC80_ord_5985
// @summary IAT jump thunk forwarding to MFC80!ord_5985.
extern "C" void fn_006A680E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249B8);
    target();
}

// [0x006A6814] thunk_MFC80_ord_3587 (6 bytes)
// @name thunk_MFC80_ord_3587
// @summary IAT jump thunk forwarding to MFC80!ord_3587.
extern "C" void fn_006A6814(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249BC);
    target();
}

// [0x006A681A] thunk_MFC80_ord_754 (6 bytes)
// @name thunk_MFC80_ord_754
// @summary IAT jump thunk forwarding to MFC80!ord_754.
extern "C" void fn_006A681A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249C0);
    target();
}

// [0x006A6820] thunk_MFC80_ord_2867 (6 bytes)
// @name thunk_MFC80_ord_2867
// @summary IAT jump thunk forwarding to MFC80!ord_2867.
extern "C" void fn_006A6820(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249C4);
    target();
}

// [0x006A6826] thunk_MFC80_ord_2884 (6 bytes)
// @name thunk_MFC80_ord_2884
// @summary IAT jump thunk forwarding to MFC80!ord_2884.
extern "C" void fn_006A6826(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249C8);
    target();
}

// [0x006A682C] thunk_MFC80_ord_5751 (6 bytes)
// @name thunk_MFC80_ord_5751
// @summary IAT jump thunk forwarding to MFC80!ord_5751.
extern "C" void fn_006A682C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249CC);
    target();
}

// [0x006A6832] thunk_MFC80_ord_3799 (6 bytes)
// @name thunk_MFC80_ord_3799
// @summary IAT jump thunk forwarding to MFC80!ord_3799.
extern "C" void fn_006A6832(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249D0);
    target();
}

// [0x006A6838] thunk_MFC80_ord_3680 (6 bytes)
// @name thunk_MFC80_ord_3680
// @summary IAT jump thunk forwarding to MFC80!ord_3680.
extern "C" void fn_006A6838(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249D4);
    target();
}

// [0x006A683E] thunk_MFC80_ord_2878 (6 bytes)
// @name thunk_MFC80_ord_2878
// @summary IAT jump thunk forwarding to MFC80!ord_2878.
extern "C" void fn_006A683E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249D8);
    target();
}

// [0x006A6844] thunk_MFC80_ord_1198 (6 bytes)
// @name thunk_MFC80_ord_1198
// @summary IAT jump thunk forwarding to MFC80!ord_1198.
extern "C" void fn_006A6844(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249DC);
    target();
}

// [0x006A684A] thunk_MFC80_ord_5287 (6 bytes)
// @name thunk_MFC80_ord_5287
// @summary IAT jump thunk forwarding to MFC80!ord_5287.
extern "C" void fn_006A684A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249E0);
    target();
}

// [0x006A6850] thunk_MFC80_ord_2174 (6 bytes)
// @name thunk_MFC80_ord_2174
// @summary IAT jump thunk forwarding to MFC80!ord_2174.
extern "C" void fn_006A6850(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249E4);
    target();
}

// [0x006A6856] thunk_MFC80_ord_5662 (6 bytes)
// @name thunk_MFC80_ord_5662
// @summary IAT jump thunk forwarding to MFC80!ord_5662.
extern "C" void fn_006A6856(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249E8);
    target();
}

// [0x006A685C] thunk_MFC80_ord_996 (6 bytes)
// @name thunk_MFC80_ord_996
// @summary IAT jump thunk forwarding to MFC80!ord_996.
extern "C" void fn_006A685C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249EC);
    target();
}

// [0x006A6862] thunk_MFC80_ord_655 (6 bytes)
// @name thunk_MFC80_ord_655
// @summary IAT jump thunk forwarding to MFC80!ord_655.
extern "C" void fn_006A6862(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249F0);
    target();
}

// [0x006A6868] thunk_MFC80_ord_5107 (6 bytes)
// @name thunk_MFC80_ord_5107
// @summary IAT jump thunk forwarding to MFC80!ord_5107.
extern "C" void fn_006A6868(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249F4);
    target();
}

// [0x006A686E] thunk_MFC80_ord_2805 (6 bytes)
// @name thunk_MFC80_ord_2805
// @summary IAT jump thunk forwarding to MFC80!ord_2805.
extern "C" void fn_006A686E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249F8);
    target();
}

// [0x006A6874] thunk_MFC80_ord_421 (6 bytes)
// @name thunk_MFC80_ord_421
// @summary IAT jump thunk forwarding to MFC80!ord_421.
extern "C" void fn_006A6874(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009249FC);
    target();
}

// [0x006A687A] thunk_MFC80_ord_313 (6 bytes)
// @name thunk_MFC80_ord_313
// @summary IAT jump thunk forwarding to MFC80!ord_313.
extern "C" void fn_006A687A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A00);
    target();
}

// [0x006A6880] thunk_MFC80_ord_2948 (6 bytes)
// @name thunk_MFC80_ord_2948
// @summary IAT jump thunk forwarding to MFC80!ord_2948.
extern "C" void fn_006A6880(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A04);
    target();
}

// [0x006A6886] thunk_MFC80_ord_334 (6 bytes)
// @name thunk_MFC80_ord_334
// @summary IAT jump thunk forwarding to MFC80!ord_334.
extern "C" void fn_006A6886(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A08);
    target();
}

// [0x006A688C] thunk_MFC80_ord_5124 (6 bytes)
// @name thunk_MFC80_ord_5124
// @summary IAT jump thunk forwarding to MFC80!ord_5124.
extern "C" void fn_006A688C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A0C);
    target();
}

// [0x006A6892] thunk_MFC80_ord_593 (6 bytes)
// @name thunk_MFC80_ord_593
// @summary IAT jump thunk forwarding to MFC80!ord_593.
extern "C" void fn_006A6892(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A10);
    target();
}

// [0x006A6898] thunk_MFC80_ord_547 (6 bytes)
// @name thunk_MFC80_ord_547
// @summary IAT jump thunk forwarding to MFC80!ord_547.
extern "C" void fn_006A6898(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A14);
    target();
}

// [0x006A689E] thunk_MFC80_ord_3311 (6 bytes)
// @name thunk_MFC80_ord_3311
// @summary IAT jump thunk forwarding to MFC80!ord_3311.
extern "C" void fn_006A689E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A18);
    target();
}

// [0x006A68A4] thunk_MFC80_ord_4263 (6 bytes)
// @name thunk_MFC80_ord_4263
// @summary IAT jump thunk forwarding to MFC80!ord_4263.
extern "C" void fn_006A68A4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A1C);
    target();
}

// [0x006A68AA] thunk_MFC80_ord_4481 (6 bytes)
// @name thunk_MFC80_ord_4481
// @summary IAT jump thunk forwarding to MFC80!ord_4481.
extern "C" void fn_006A68AA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A20);
    target();
}

// [0x006A68B0] thunk_MFC80_ord_2942 (6 bytes)
// @name thunk_MFC80_ord_2942
// @summary IAT jump thunk forwarding to MFC80!ord_2942.
extern "C" void fn_006A68B0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A24);
    target();
}

// [0x006A68B6] thunk_MFC80_ord_2838 (6 bytes)
// @name thunk_MFC80_ord_2838
// @summary IAT jump thunk forwarding to MFC80!ord_2838.
extern "C" void fn_006A68B6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A28);
    target();
}

// [0x006A68BC] thunk_MFC80_ord_4039 (6 bytes)
// @name thunk_MFC80_ord_4039
// @summary IAT jump thunk forwarding to MFC80!ord_4039.
extern "C" void fn_006A68BC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A2C);
    target();
}

// [0x006A68C2] thunk_MFC80_ord_2764 (6 bytes)
// @name thunk_MFC80_ord_2764
// @summary IAT jump thunk forwarding to MFC80!ord_2764.
extern "C" void fn_006A68C2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A30);
    target();
}

// [0x006A68C8] thunk_MFC80_ord_3031 (6 bytes)
// @name thunk_MFC80_ord_3031
// @summary IAT jump thunk forwarding to MFC80!ord_3031.
extern "C" void fn_006A68C8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A34);
    target();
}

// [0x006A68CE] thunk_MFC80_ord_962 (6 bytes)
// @name thunk_MFC80_ord_962
// @summary IAT jump thunk forwarding to MFC80!ord_962.
extern "C" void fn_006A68CE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A38);
    target();
}

// [0x006A68D4] thunk_MFC80_ord_5455 (6 bytes)
// @name thunk_MFC80_ord_5455
// @summary IAT jump thunk forwarding to MFC80!ord_5455.
extern "C" void fn_006A68D4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A3C);
    target();
}

// [0x006A68DA] thunk_MFC80_ord_2672 (6 bytes)
// @name thunk_MFC80_ord_2672
// @summary IAT jump thunk forwarding to MFC80!ord_2672.
extern "C" void fn_006A68DA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A40);
    target();
}

// [0x006A68E0] thunk_MFC80_ord_1686 (6 bytes)
// @name thunk_MFC80_ord_1686
// @summary IAT jump thunk forwarding to MFC80!ord_1686.
extern "C" void fn_006A68E0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A44);
    target();
}

// [0x006A68E6] thunk_MFC80_ord_1687 (6 bytes)
// @name thunk_MFC80_ord_1687
// @summary IAT jump thunk forwarding to MFC80!ord_1687.
extern "C" void fn_006A68E6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A48);
    target();
}

// [0x006A68EC] thunk_MFC80_ord_3827 (6 bytes)
// @name thunk_MFC80_ord_3827
// @summary IAT jump thunk forwarding to MFC80!ord_3827.
extern "C" void fn_006A68EC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A4C);
    target();
}

// [0x006A68F2] thunk_MFC80_ord_5582 (6 bytes)
// @name thunk_MFC80_ord_5582
// @summary IAT jump thunk forwarding to MFC80!ord_5582.
extern "C" void fn_006A68F2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A50);
    target();
}

// [0x006A68F8] thunk_MFC80_ord_1458 (6 bytes)
// @name thunk_MFC80_ord_1458
// @summary IAT jump thunk forwarding to MFC80!ord_1458.
extern "C" void fn_006A68F8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A54);
    target();
}

// [0x006A68FE] thunk_MFC80_ord_5101 (6 bytes)
// @name thunk_MFC80_ord_5101
// @summary IAT jump thunk forwarding to MFC80!ord_5101.
extern "C" void fn_006A68FE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A58);
    target();
}

// [0x006A6904] thunk_MFC80_ord_5798 (6 bytes)
// @name thunk_MFC80_ord_5798
// @summary IAT jump thunk forwarding to MFC80!ord_5798.
extern "C" void fn_006A6904(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A5C);
    target();
}

// [0x006A690A] thunk_MFC80_ord_4565 (6 bytes)
// @name thunk_MFC80_ord_4565
// @summary IAT jump thunk forwarding to MFC80!ord_4565.
extern "C" void fn_006A690A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A60);
    target();
}

// [0x006A6910] thunk_MFC80_ord_735 (6 bytes)
// @name thunk_MFC80_ord_735
// @summary IAT jump thunk forwarding to MFC80!ord_735.
extern "C" void fn_006A6910(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A64);
    target();
}

// [0x006A6916] thunk_MFC80_ord_757 (6 bytes)
// @name thunk_MFC80_ord_757
// @summary IAT jump thunk forwarding to MFC80!ord_757.
extern "C" void fn_006A6916(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A68);
    target();
}

// [0x006A691C] thunk_MFC80_ord_3333 (6 bytes)
// @name thunk_MFC80_ord_3333
// @summary IAT jump thunk forwarding to MFC80!ord_3333.
extern "C" void fn_006A691C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A6C);
    target();
}

// [0x006A6922] thunk_MFC80_ord_5230 (6 bytes)
// @name thunk_MFC80_ord_5230
// @summary IAT jump thunk forwarding to MFC80!ord_5230.
extern "C" void fn_006A6922(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A70);
    target();
}

// [0x006A6928] thunk_MFC80_ord_3948 (6 bytes)
// @name thunk_MFC80_ord_3948
// @summary IAT jump thunk forwarding to MFC80!ord_3948.
extern "C" void fn_006A6928(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A74);
    target();
}

// [0x006A692E] thunk_MFC80_ord_2248 (6 bytes)
// @name thunk_MFC80_ord_2248
// @summary IAT jump thunk forwarding to MFC80!ord_2248.
extern "C" void fn_006A692E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A78);
    target();
}

// [0x006A6934] thunk_MFC80_ord_5226 (6 bytes)
// @name thunk_MFC80_ord_5226
// @summary IAT jump thunk forwarding to MFC80!ord_5226.
extern "C" void fn_006A6934(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A7C);
    target();
}

// [0x006A693A] thunk_MFC80_ord_5224 (6 bytes)
// @name thunk_MFC80_ord_5224
// @summary IAT jump thunk forwarding to MFC80!ord_5224.
extern "C" void fn_006A693A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A80);
    target();
}

// [0x006A6940] thunk_MFC80_ord_2931 (6 bytes)
// @name thunk_MFC80_ord_2931
// @summary IAT jump thunk forwarding to MFC80!ord_2931.
extern "C" void fn_006A6940(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A84);
    target();
}

// [0x006A6946] thunk_MFC80_ord_1920 (6 bytes)
// @name thunk_MFC80_ord_1920
// @summary IAT jump thunk forwarding to MFC80!ord_1920.
extern "C" void fn_006A6946(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A88);
    target();
}

// [0x006A694C] thunk_MFC80_ord_3832 (6 bytes)
// @name thunk_MFC80_ord_3832
// @summary IAT jump thunk forwarding to MFC80!ord_3832.
extern "C" void fn_006A694C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A8C);
    target();
}

// [0x006A6952] thunk_MFC80_ord_5382 (6 bytes)
// @name thunk_MFC80_ord_5382
// @summary IAT jump thunk forwarding to MFC80!ord_5382.
extern "C" void fn_006A6952(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A90);
    target();
}

// [0x006A6958] thunk_MFC80_ord_6219 (6 bytes)
// @name thunk_MFC80_ord_6219
// @summary IAT jump thunk forwarding to MFC80!ord_6219.
extern "C" void fn_006A6958(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A94);
    target();
}

// [0x006A695E] thunk_MFC80_ord_5102 (6 bytes)
// @name thunk_MFC80_ord_5102
// @summary IAT jump thunk forwarding to MFC80!ord_5102.
extern "C" void fn_006A695E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A98);
    target();
}

// [0x006A6964] thunk_MFC80_ord_1010 (6 bytes)
// @name thunk_MFC80_ord_1010
// @summary IAT jump thunk forwarding to MFC80!ord_1010.
extern "C" void fn_006A6964(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924A9C);
    target();
}

// [0x006A696A] thunk_MFC80_ord_3806 (6 bytes)
// @name thunk_MFC80_ord_3806
// @summary IAT jump thunk forwarding to MFC80!ord_3806.
extern "C" void fn_006A696A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AA0);
    target();
}

// [0x006A6970] thunk_MFC80_ord_5583 (6 bytes)
// @name thunk_MFC80_ord_5583
// @summary IAT jump thunk forwarding to MFC80!ord_5583.
extern "C" void fn_006A6970(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AA4);
    target();
}

// [0x006A6976] thunk_MFC80_ord_2018 (6 bytes)
// @name thunk_MFC80_ord_2018
// @summary IAT jump thunk forwarding to MFC80!ord_2018.
extern "C" void fn_006A6976(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AA8);
    target();
}

// [0x006A697C] thunk_MFC80_ord_2063 (6 bytes)
// @name thunk_MFC80_ord_2063
// @summary IAT jump thunk forwarding to MFC80!ord_2063.
extern "C" void fn_006A697C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AAC);
    target();
}

// [0x006A6982] thunk_MFC80_ord_4326 (6 bytes)
// @name thunk_MFC80_ord_4326
// @summary IAT jump thunk forwarding to MFC80!ord_4326.
extern "C" void fn_006A6982(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AB0);
    target();
}

// [0x006A6988] thunk_MFC80_ord_6276 (6 bytes)
// @name thunk_MFC80_ord_6276
// @summary IAT jump thunk forwarding to MFC80!ord_6276.
extern "C" void fn_006A6988(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AB4);
    target();
}

// [0x006A698E] thunk_MFC80_ord_3801 (6 bytes)
// @name thunk_MFC80_ord_3801
// @summary IAT jump thunk forwarding to MFC80!ord_3801.
extern "C" void fn_006A698E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AB8);
    target();
}

// [0x006A6994] thunk_MFC80_ord_6278 (6 bytes)
// @name thunk_MFC80_ord_6278
// @summary IAT jump thunk forwarding to MFC80!ord_6278.
extern "C" void fn_006A6994(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924ABC);
    target();
}

// [0x006A699A] thunk_MFC80_ord_4014 (6 bytes)
// @name thunk_MFC80_ord_4014
// @summary IAT jump thunk forwarding to MFC80!ord_4014.
extern "C" void fn_006A699A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AC0);
    target();
}

// [0x006A69A0] thunk_MFC80_ord_4038 (6 bytes)
// @name thunk_MFC80_ord_4038
// @summary IAT jump thunk forwarding to MFC80!ord_4038.
extern "C" void fn_006A69A0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AC4);
    target();
}

// [0x006A69A6] thunk_MFC80_ord_5566 (6 bytes)
// @name thunk_MFC80_ord_5566
// @summary IAT jump thunk forwarding to MFC80!ord_5566.
extern "C" void fn_006A69A6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AC8);
    target();
}

// [0x006A69AC] thunk_MFC80_ord_4189 (6 bytes)
// @name thunk_MFC80_ord_4189
// @summary IAT jump thunk forwarding to MFC80!ord_4189.
extern "C" void fn_006A69AC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924ACC);
    target();
}

// [0x006A69B2] thunk_MFC80_ord_3181 (6 bytes)
// @name thunk_MFC80_ord_3181
// @summary IAT jump thunk forwarding to MFC80!ord_3181.
extern "C" void fn_006A69B2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AD0);
    target();
}

// [0x006A69B8] thunk_MFC80_ord_4568 (6 bytes)
// @name thunk_MFC80_ord_4568
// @summary IAT jump thunk forwarding to MFC80!ord_4568.
extern "C" void fn_006A69B8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AD4);
    target();
}

// [0x006A69BE] thunk_MFC80_ord_4469 (6 bytes)
// @name thunk_MFC80_ord_4469
// @summary IAT jump thunk forwarding to MFC80!ord_4469.
extern "C" void fn_006A69BE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AD8);
    target();
}

// [0x006A69C4] thunk_MFC80_ord_4467 (6 bytes)
// @name thunk_MFC80_ord_4467
// @summary IAT jump thunk forwarding to MFC80!ord_4467.
extern "C" void fn_006A69C4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924ADC);
    target();
}

// [0x006A69CA] thunk_MFC80_ord_4744 (6 bytes)
// @name thunk_MFC80_ord_4744
// @summary IAT jump thunk forwarding to MFC80!ord_4744.
extern "C" void fn_006A69CA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AE0);
    target();
}

// [0x006A69D0] thunk_MFC80_ord_3683 (6 bytes)
// @name thunk_MFC80_ord_3683
// @summary IAT jump thunk forwarding to MFC80!ord_3683.
extern "C" void fn_006A69D0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AE4);
    target();
}

// [0x006A69D6] thunk_MFC80_ord_566 (6 bytes)
// @name thunk_MFC80_ord_566
// @summary IAT jump thunk forwarding to MFC80!ord_566.
extern "C" void fn_006A69D6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AE8);
    target();
}

// [0x006A69DC] thunk_MFC80_ord_5225 (6 bytes)
// @name thunk_MFC80_ord_5225
// @summary IAT jump thunk forwarding to MFC80!ord_5225.
extern "C" void fn_006A69DC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AEC);
    target();
}

// [0x006A69E2] thunk_MFC80_ord_5119 (6 bytes)
// @name thunk_MFC80_ord_5119
// @summary IAT jump thunk forwarding to MFC80!ord_5119.
extern "C" void fn_006A69E2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AF0);
    target();
}

// [0x006A69E8] thunk_MFC80_ord_959 (6 bytes)
// @name thunk_MFC80_ord_959
// @summary IAT jump thunk forwarding to MFC80!ord_959.
extern "C" void fn_006A69E8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AF4);
    target();
}

// [0x006A69EE] thunk_MFC80_ord_4031 (6 bytes)
// @name thunk_MFC80_ord_4031
// @summary IAT jump thunk forwarding to MFC80!ord_4031.
extern "C" void fn_006A69EE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AF8);
    target();
}

// [0x006A69F4] thunk_MFC80_ord_5975 (6 bytes)
// @name thunk_MFC80_ord_5975
// @summary IAT jump thunk forwarding to MFC80!ord_5975.
extern "C" void fn_006A69F4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924AFC);
    target();
}

// [0x006A69FA] thunk_MFC80_ord_3830 (6 bytes)
// @name thunk_MFC80_ord_3830
// @summary IAT jump thunk forwarding to MFC80!ord_3830.
extern "C" void fn_006A69FA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B00);
    target();
}

// [0x006A6A00] thunk_MFC80_ord_5213 (6 bytes)
// @name thunk_MFC80_ord_5213
// @summary IAT jump thunk forwarding to MFC80!ord_5213.
extern "C" void fn_006A6A00(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B04);
    target();
}

// [0x006A6A06] thunk_MFC80_ord_3450 (6 bytes)
// @name thunk_MFC80_ord_3450
// @summary IAT jump thunk forwarding to MFC80!ord_3450.
extern "C" void fn_006A6A06(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B08);
    target();
}

// [0x006A6A0C] thunk_MFC80_ord_3645 (6 bytes)
// @name thunk_MFC80_ord_3645
// @summary IAT jump thunk forwarding to MFC80!ord_3645.
extern "C" void fn_006A6A0C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B0C);
    target();
}

// [0x006A6A12] thunk_MFC80_ord_1922 (6 bytes)
// @name thunk_MFC80_ord_1922
// @summary IAT jump thunk forwarding to MFC80!ord_1922.
extern "C" void fn_006A6A12(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B10);
    target();
}

// [0x006A6A18] thunk_MFC80_ord_616 (6 bytes)
// @name thunk_MFC80_ord_616
// @summary IAT jump thunk forwarding to MFC80!ord_616.
extern "C" void fn_006A6A18(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B14);
    target();
}

// [0x006A6A1E] thunk_MFC80_ord_368 (6 bytes)
// @name thunk_MFC80_ord_368
// @summary IAT jump thunk forwarding to MFC80!ord_368.
extern "C" void fn_006A6A1E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B18);
    target();
}

// [0x006A6A24] thunk_MFC80_ord_4264 (6 bytes)
// @name thunk_MFC80_ord_4264
// @summary IAT jump thunk forwarding to MFC80!ord_4264.
extern "C" void fn_006A6A24(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B1C);
    target();
}

// [0x006A6A2A] thunk_MFC80_ord_4482 (6 bytes)
// @name thunk_MFC80_ord_4482
// @summary IAT jump thunk forwarding to MFC80!ord_4482.
extern "C" void fn_006A6A2A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B20);
    target();
}

// [0x006A6A30] thunk_MFC80_ord_6043 (6 bytes)
// @name thunk_MFC80_ord_6043
// @summary IAT jump thunk forwarding to MFC80!ord_6043.
extern "C" void fn_006A6A30(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B24);
    target();
}

// [0x006A6A36] thunk_MFC80_ord_5934 (6 bytes)
// @name thunk_MFC80_ord_5934
// @summary IAT jump thunk forwarding to MFC80!ord_5934.
extern "C" void fn_006A6A36(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B28);
    target();
}

// [0x006A6A3C] thunk_MFC80_ord_2768 (6 bytes)
// @name thunk_MFC80_ord_2768
// @summary IAT jump thunk forwarding to MFC80!ord_2768.
extern "C" void fn_006A6A3C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B2C);
    target();
}

// [0x006A6A42] thunk_MFC80_ord_3040 (6 bytes)
// @name thunk_MFC80_ord_3040
// @summary IAT jump thunk forwarding to MFC80!ord_3040.
extern "C" void fn_006A6A42(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B30);
    target();
}

// [0x006A6A48] thunk_MFC80_ord_4222 (6 bytes)
// @name thunk_MFC80_ord_4222
// @summary IAT jump thunk forwarding to MFC80!ord_4222.
extern "C" void fn_006A6A48(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B34);
    target();
}

// [0x006A6A4E] thunk_MFC80_ord_4257 (6 bytes)
// @name thunk_MFC80_ord_4257
// @summary IAT jump thunk forwarding to MFC80!ord_4257.
extern "C" void fn_006A6A4E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B38);
    target();
}

// [0x006A6A54] thunk_MFC80_ord_5495 (6 bytes)
// @name thunk_MFC80_ord_5495
// @summary IAT jump thunk forwarding to MFC80!ord_5495.
extern "C" void fn_006A6A54(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B3C);
    target();
}

// [0x006A6A5A] thunk_MFC80_ord_2742 (6 bytes)
// @name thunk_MFC80_ord_2742
// @summary IAT jump thunk forwarding to MFC80!ord_2742.
extern "C" void fn_006A6A5A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B40);
    target();
}

// [0x006A6A60] thunk_MFC80_ord_5412 (6 bytes)
// @name thunk_MFC80_ord_5412
// @summary IAT jump thunk forwarding to MFC80!ord_5412.
extern "C" void fn_006A6A60(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B44);
    target();
}

// [0x006A6A66] thunk_MFC80_ord_1379 (6 bytes)
// @name thunk_MFC80_ord_1379
// @summary IAT jump thunk forwarding to MFC80!ord_1379.
extern "C" void fn_006A6A66(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B48);
    target();
}

// [0x006A6A6C] thunk_MFC80_ord_5592 (6 bytes)
// @name thunk_MFC80_ord_5592
// @summary IAT jump thunk forwarding to MFC80!ord_5592.
extern "C" void fn_006A6A6C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B4C);
    target();
}

// [0x006A6A72] thunk_MFC80_ord_5156 (6 bytes)
// @name thunk_MFC80_ord_5156
// @summary IAT jump thunk forwarding to MFC80!ord_5156.
extern "C" void fn_006A6A72(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B50);
    target();
}

// [0x006A6A78] thunk_MFC80_ord_2051 (6 bytes)
// @name thunk_MFC80_ord_2051
// @summary IAT jump thunk forwarding to MFC80!ord_2051.
extern "C" void fn_006A6A78(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B54);
    target();
}

// [0x006A6A7E] thunk_MFC80_ord_6238 (6 bytes)
// @name thunk_MFC80_ord_6238
// @summary IAT jump thunk forwarding to MFC80!ord_6238.
extern "C" void fn_006A6A7E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B58);
    target();
}

// [0x006A6A84] thunk_MFC80_ord_2621 (6 bytes)
// @name thunk_MFC80_ord_2621
// @summary IAT jump thunk forwarding to MFC80!ord_2621.
extern "C" void fn_006A6A84(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B5C);
    target();
}

// [0x006A6A8A] thunk_MFC80_ord_2614 (6 bytes)
// @name thunk_MFC80_ord_2614
// @summary IAT jump thunk forwarding to MFC80!ord_2614.
extern "C" void fn_006A6A8A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B60);
    target();
}

// [0x006A6A90] thunk_MFC80_ord_4566 (6 bytes)
// @name thunk_MFC80_ord_4566
// @summary IAT jump thunk forwarding to MFC80!ord_4566.
extern "C" void fn_006A6A90(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B64);
    target();
}

// [0x006A6A96] thunk_MFC80_ord_4705 (6 bytes)
// @name thunk_MFC80_ord_4705
// @summary IAT jump thunk forwarding to MFC80!ord_4705.
extern "C" void fn_006A6A96(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B68);
    target();
}

// [0x006A6A9C] thunk_MFC80_ord_4739 (6 bytes)
// @name thunk_MFC80_ord_4739
// @summary IAT jump thunk forwarding to MFC80!ord_4739.
extern "C" void fn_006A6A9C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B6C);
    target();
}

// [0x006A6AA2] thunk_MFC80_ord_2016 (6 bytes)
// @name thunk_MFC80_ord_2016
// @summary IAT jump thunk forwarding to MFC80!ord_2016.
extern "C" void fn_006A6AA2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B70);
    target();
}

// [0x006A6AA8] thunk_MFC80_ord_364 (6 bytes)
// @name thunk_MFC80_ord_364
// @summary IAT jump thunk forwarding to MFC80!ord_364.
extern "C" void fn_006A6AA8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B88);
    target();
}

// [0x006A6AAE] thunk_MFC80_ord_3187 (6 bytes)
// @name thunk_MFC80_ord_3187
// @summary IAT jump thunk forwarding to MFC80!ord_3187.
extern "C" void fn_006A6AAE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B8C);
    target();
}

// [0x006A6AB4] thunk_MFC80_ord_958 (6 bytes)
// @name thunk_MFC80_ord_958
// @summary IAT jump thunk forwarding to MFC80!ord_958.
extern "C" void fn_006A6AB4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B90);
    target();
}

// [0x006A6ABA] thunk_MFC80_ord_2765 (6 bytes)
// @name thunk_MFC80_ord_2765
// @summary IAT jump thunk forwarding to MFC80!ord_2765.
extern "C" void fn_006A6ABA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B94);
    target();
}

// [0x006A6AC0] thunk_MFC80_ord_3032 (6 bytes)
// @name thunk_MFC80_ord_3032
// @summary IAT jump thunk forwarding to MFC80!ord_3032.
extern "C" void fn_006A6AC0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B98);
    target();
}

// [0x006A6AC6] thunk_MFC80_ord_5385 (6 bytes)
// @name thunk_MFC80_ord_5385
// @summary IAT jump thunk forwarding to MFC80!ord_5385.
extern "C" void fn_006A6AC6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924B9C);
    target();
}

// [0x006A6ACC] thunk_MFC80_ord_5099 (6 bytes)
// @name thunk_MFC80_ord_5099
// @summary IAT jump thunk forwarding to MFC80!ord_5099.
extern "C" void fn_006A6ACC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BA0);
    target();
}

// [0x006A6AD2] thunk_MFC80_ord_5581 (6 bytes)
// @name thunk_MFC80_ord_5581
// @summary IAT jump thunk forwarding to MFC80!ord_5581.
extern "C" void fn_006A6AD2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BA4);
    target();
}

// [0x006A6AD8] thunk_MFC80_ord_1457 (6 bytes)
// @name thunk_MFC80_ord_1457
// @summary IAT jump thunk forwarding to MFC80!ord_1457.
extern "C" void fn_006A6AD8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BA8);
    target();
}

// [0x006A6ADE] thunk_MFC80_ord_3061 (6 bytes)
// @name thunk_MFC80_ord_3061
// @summary IAT jump thunk forwarding to MFC80!ord_3061.
extern "C" void fn_006A6ADE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BAC);
    target();
}

// [0x006A6AE4] thunk_MFC80_ord_4325 (6 bytes)
// @name thunk_MFC80_ord_4325
// @summary IAT jump thunk forwarding to MFC80!ord_4325.
extern "C" void fn_006A6AE4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BB0);
    target();
}

// [0x006A6AEA] thunk_MFC80_ord_4466 (6 bytes)
// @name thunk_MFC80_ord_4466
// @summary IAT jump thunk forwarding to MFC80!ord_4466.
extern "C" void fn_006A6AEA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BB4);
    target();
}

// [0x006A6AF0] thunk_MFC80_ord_4468 (6 bytes)
// @name thunk_MFC80_ord_4468
// @summary IAT jump thunk forwarding to MFC80!ord_4468.
extern "C" void fn_006A6AF0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BB8);
    target();
}

// [0x006A6AF6] thunk_MFC80_ord_612 (6 bytes)
// @name thunk_MFC80_ord_612
// @summary IAT jump thunk forwarding to MFC80!ord_612.
extern "C" void fn_006A6AF6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BBC);
    target();
}

// [0x006A6AFC] thunk_MFC80_ord_4093 (6 bytes)
// @name thunk_MFC80_ord_4093
// @summary IAT jump thunk forwarding to MFC80!ord_4093.
extern "C" void fn_006A6AFC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BC0);
    target();
}

// [0x006A6B02] thunk_MFC80_ord_1032 (6 bytes)
// @name thunk_MFC80_ord_1032
// @summary IAT jump thunk forwarding to MFC80!ord_1032.
extern "C" void fn_006A6B02(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BC4);
    target();
}

// [0x006A6B08] thunk_MFC80_ord_3056 (6 bytes)
// @name thunk_MFC80_ord_3056
// @summary IAT jump thunk forwarding to MFC80!ord_3056.
extern "C" void fn_006A6B08(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BC8);
    target();
}

// [0x006A6B0E] thunk_MFC80_ord_3459 (6 bytes)
// @name thunk_MFC80_ord_3459
// @summary IAT jump thunk forwarding to MFC80!ord_3459.
extern "C" void fn_006A6B0E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BCC);
    target();
}

// [0x006A6B14] thunk_MFC80_ord_4719 (6 bytes)
// @name thunk_MFC80_ord_4719
// @summary IAT jump thunk forwarding to MFC80!ord_4719.
extern "C" void fn_006A6B14(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BD0);
    target();
}

// [0x006A6B1A] thunk_MFC80_ord_4910 (6 bytes)
// @name thunk_MFC80_ord_4910
// @summary IAT jump thunk forwarding to MFC80!ord_4910.
extern "C" void fn_006A6B1A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BD4);
    target();
}

// [0x006A6B20] thunk_MFC80_ord_4625 (6 bytes)
// @name thunk_MFC80_ord_4625
// @summary IAT jump thunk forwarding to MFC80!ord_4625.
extern "C" void fn_006A6B20(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BD8);
    target();
}

// [0x006A6B26] thunk_MFC80_ord_4584 (6 bytes)
// @name thunk_MFC80_ord_4584
// @summary IAT jump thunk forwarding to MFC80!ord_4584.
extern "C" void fn_006A6B26(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BDC);
    target();
}

// [0x006A6B2C] thunk_MFC80_ord_4464 (6 bytes)
// @name thunk_MFC80_ord_4464
// @summary IAT jump thunk forwarding to MFC80!ord_4464.
extern "C" void fn_006A6B2C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BE0);
    target();
}

// [0x006A6B32] thunk_MFC80_ord_4494 (6 bytes)
// @name thunk_MFC80_ord_4494
// @summary IAT jump thunk forwarding to MFC80!ord_4494.
extern "C" void fn_006A6B32(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BE4);
    target();
}

// [0x006A6B38] thunk_MFC80_ord_4972 (6 bytes)
// @name thunk_MFC80_ord_4972
// @summary IAT jump thunk forwarding to MFC80!ord_4972.
extern "C" void fn_006A6B38(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BE8);
    target();
}

// [0x006A6B3E] thunk_MFC80_ord_3636 (6 bytes)
// @name thunk_MFC80_ord_3636
// @summary IAT jump thunk forwarding to MFC80!ord_3636.
extern "C" void fn_006A6B3E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BEC);
    target();
}

// [0x006A6B44] thunk_MFC80_ord_4465 (6 bytes)
// @name thunk_MFC80_ord_4465
// @summary IAT jump thunk forwarding to MFC80!ord_4465.
extern "C" void fn_006A6B44(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BF0);
    target();
}

// [0x006A6B4A] thunk_MFC80_ord_2657 (6 bytes)
// @name thunk_MFC80_ord_2657
// @summary IAT jump thunk forwarding to MFC80!ord_2657.
extern "C" void fn_006A6B4A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BF4);
    target();
}

// [0x006A6B50] thunk_MFC80_ord_2403 (6 bytes)
// @name thunk_MFC80_ord_2403
// @summary IAT jump thunk forwarding to MFC80!ord_2403.
extern "C" void fn_006A6B50(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BF8);
    target();
}

// [0x006A6B56] thunk_MFC80_ord_2415 (6 bytes)
// @name thunk_MFC80_ord_2415
// @summary IAT jump thunk forwarding to MFC80!ord_2415.
extern "C" void fn_006A6B56(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924BFC);
    target();
}

// [0x006A6B5C] thunk_MFC80_ord_2392 (6 bytes)
// @name thunk_MFC80_ord_2392
// @summary IAT jump thunk forwarding to MFC80!ord_2392.
extern "C" void fn_006A6B5C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924E30);
    target();
}

// [0x006A6B62] thunk_MFC80_ord_2396 (6 bytes)
// @name thunk_MFC80_ord_2396
// @summary IAT jump thunk forwarding to MFC80!ord_2396.
extern "C" void fn_006A6B62(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C04);
    target();
}

// [0x006A6B68] thunk_MFC80_ord_2398 (6 bytes)
// @name thunk_MFC80_ord_2398
// @summary IAT jump thunk forwarding to MFC80!ord_2398.
extern "C" void fn_006A6B68(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C08);
    target();
}

// [0x006A6B6E] thunk_MFC80_ord_2400 (6 bytes)
// @name thunk_MFC80_ord_2400
// @summary IAT jump thunk forwarding to MFC80!ord_2400.
extern "C" void fn_006A6B6E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C0C);
    target();
}

// [0x006A6B74] thunk_MFC80_ord_2390 (6 bytes)
// @name thunk_MFC80_ord_2390
// @summary IAT jump thunk forwarding to MFC80!ord_2390.
extern "C" void fn_006A6B74(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C10);
    target();
}

// [0x006A6B7A] thunk_MFC80_ord_5233 (6 bytes)
// @name thunk_MFC80_ord_5233
// @summary IAT jump thunk forwarding to MFC80!ord_5233.
extern "C" void fn_006A6B7A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C14);
    target();
}

// [0x006A6B80] thunk_MFC80_ord_5235 (6 bytes)
// @name thunk_MFC80_ord_5235
// @summary IAT jump thunk forwarding to MFC80!ord_5235.
extern "C" void fn_006A6B80(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C18);
    target();
}

// [0x006A6B86] thunk_MFC80_ord_3064 (6 bytes)
// @name thunk_MFC80_ord_3064
// @summary IAT jump thunk forwarding to MFC80!ord_3064.
extern "C" void fn_006A6B86(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C1C);
    target();
}

// [0x006A6B8C] thunk_MFC80_ord_6161 (6 bytes)
// @name thunk_MFC80_ord_6161
// @summary IAT jump thunk forwarding to MFC80!ord_6161.
extern "C" void fn_006A6B8C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C20);
    target();
}

// [0x006A6B92] thunk_MFC80_ord_2818 (6 bytes)
// @name thunk_MFC80_ord_2818
// @summary IAT jump thunk forwarding to MFC80!ord_2818.
extern "C" void fn_006A6B92(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C24);
    target();
}

// [0x006A6BE2] thunk_MSVCR80___CxxFrameHandler3 (6 bytes)
// @name thunk_MSVCR80___CxxFrameHandler3
// @summary IAT jump thunk forwarding to MSVCR80!__CxxFrameHandler3.
extern "C" void fn_006A6BE2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092513C);
    target();
}

// [0x006A6DC0] thunk_MSVCR80__purecall (6 bytes)
// @name thunk_MSVCR80__purecall
// @summary IAT jump thunk forwarding to MSVCR80!_purecall.
extern "C" void fn_006A6DC0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925138);
    target();
}

// [0x006A6DC6] thunk_MSVCR80_?what@exception@std@@UBEPBDXZ (6 bytes)
// @name thunk_MSVCR80_?what@exception@std@@UBEPBDXZ
// @summary IAT jump thunk forwarding to MSVCR80!?what@exception@std@@UBEPBDXZ.
extern "C" void fn_006A6DC6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009251BC);
    target();
}

// [0x006A6DCC] thunk_MSVCR80_??0exception@std@@QAE@ABV01@@Z (6 bytes)
// @name thunk_MSVCR80_??0exception@std@@QAE@ABV01@@Z
// @summary IAT jump thunk forwarding to MSVCR80!??0exception@std@@QAE@ABV01@@Z.
extern "C" void fn_006A6DCC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009251C8);
    target();
}

// [0x006A6DD2] thunk_MSVCR80__CxxThrowException (6 bytes)
// @name thunk_MSVCR80__CxxThrowException
// @summary IAT jump thunk forwarding to MSVCR80!_CxxThrowException.
extern "C" void fn_006A6DD2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009251CC);
    target();
}

// [0x006A6E8C] thunk_MSVCR80_memset (6 bytes)
// @name thunk_MSVCR80_memset
// @summary IAT jump thunk forwarding to MSVCR80!memset.
extern "C" void fn_006A6E8C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009251D4);
    target();
}

// [0x006A6E92] thunk_MSVCR80_floor (6 bytes)
// @name thunk_MSVCR80_floor
// @summary IAT jump thunk forwarding to MSVCR80!floor.
extern "C" void fn_006A6E92(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009251DC);
    target();
}

// [0x006A6E98] thunk_MSVCR80__CIlog10 (6 bytes)
// @name thunk_MSVCR80__CIlog10
// @summary IAT jump thunk forwarding to MSVCR80!_CIlog10.
extern "C" void fn_006A6E98(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009251E8);
    target();
}

// [0x006A6E9E] thunk_MSVCR80___RTDynamicCast (6 bytes)
// @name thunk_MSVCR80___RTDynamicCast
// @summary IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.
extern "C" void fn_006A6E9E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009251F4);
    target();
}

// [0x006A6EA4] thunk_MSVCR80__CIatan2 (6 bytes)
// @name thunk_MSVCR80__CIatan2
// @summary IAT jump thunk forwarding to MSVCR80!_CIatan2.
extern "C" void fn_006A6EA4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009251FC);
    target();
}

// [0x006A6EAA] thunk_MSVCR80__CIcos (6 bytes)
// @name thunk_MSVCR80__CIcos
// @summary IAT jump thunk forwarding to MSVCR80!_CIcos.
extern "C" void fn_006A6EAA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925200);
    target();
}

// [0x006A6EB0] thunk_MSVCR80__CIsin (6 bytes)
// @name thunk_MSVCR80__CIsin
// @summary IAT jump thunk forwarding to MSVCR80!_CIsin.
extern "C" void fn_006A6EB0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925204);
    target();
}

// [0x006A6EEC] thunk_MSVCR80__CIpow (6 bytes)
// @name thunk_MSVCR80__CIpow
// @summary IAT jump thunk forwarding to MSVCR80!_CIpow.
extern "C" void fn_006A6EEC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925210);
    target();
}

// [0x006A6EF2] thunk_MSVCR80__except_handler3 (6 bytes)
// @name thunk_MSVCR80__except_handler3
// @summary IAT jump thunk forwarding to MSVCR80!_except_handler3.
extern "C" void fn_006A6EF2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925214);
    target();
}

// [0x006A6EF8] thunk_MSVCR80_memcpy (6 bytes)
// @name thunk_MSVCR80_memcpy
// @summary IAT jump thunk forwarding to MSVCR80!memcpy.
extern "C" void fn_006A6EF8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925228);
    target();
}

// [0x006A724A] thunk_MSVCR80___RTtypeid (6 bytes)
// @name thunk_MSVCR80___RTtypeid
// @summary IAT jump thunk forwarding to MSVCR80!__RTtypeid.
extern "C" void fn_006A724A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092523C);
    target();
}

// [0x006A7250] thunk_MSVCR80__CIsqrt (6 bytes)
// @name thunk_MSVCR80__CIsqrt
// @summary IAT jump thunk forwarding to MSVCR80!_CIsqrt.
extern "C" void fn_006A7250(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925244);
    target();
}

// [0x006A7256] thunk_MSVCR80__CIacos (6 bytes)
// @name thunk_MSVCR80__CIacos
// @summary IAT jump thunk forwarding to MSVCR80!_CIacos.
extern "C" void fn_006A7256(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925250);
    target();
}

// [0x006A725C] thunk_MSVCR80__CIexp (6 bytes)
// @name thunk_MSVCR80__CIexp
// @summary IAT jump thunk forwarding to MSVCR80!_CIexp.
extern "C" void fn_006A725C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925254);
    target();
}

// [0x006A7262] thunk_MSVCR80__CItan (6 bytes)
// @name thunk_MSVCR80__CItan
// @summary IAT jump thunk forwarding to MSVCR80!_CItan.
extern "C" void fn_006A7262(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009252B0);
    target();
}

// [0x006A73BA] thunk_MSVCR80__CIasin (6 bytes)
// @name thunk_MSVCR80__CIasin
// @summary IAT jump thunk forwarding to MSVCR80!_CIasin.
extern "C" void fn_006A73BA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009252D4);
    target();
}

// [0x006A73C0] thunk_MSVCR80__CIatan (6 bytes)
// @name thunk_MSVCR80__CIatan
// @summary IAT jump thunk forwarding to MSVCR80!_CIatan.
extern "C" void fn_006A73C0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009252D8);
    target();
}

// [0x006A73C6] thunk_MSVCR80__CIlog (6 bytes)
// @name thunk_MSVCR80__CIlog
// @summary IAT jump thunk forwarding to MSVCR80!_CIlog.
extern "C" void fn_006A73C6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925318);
    target();
}

// [0x006A73CC] thunk_MSVCR80__CIfmod (6 bytes)
// @name thunk_MSVCR80__CIfmod
// @summary IAT jump thunk forwarding to MSVCR80!_CIfmod.
extern "C" void fn_006A73CC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925324);
    target();
}

// [0x006A73D2] thunk_MSVCR80__CIcosh (6 bytes)
// @name thunk_MSVCR80__CIcosh
// @summary IAT jump thunk forwarding to MSVCR80!_CIcosh.
extern "C" void fn_006A73D2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925328);
    target();
}

// [0x006A73D8] thunk_MSVCR80__CIsinh (6 bytes)
// @name thunk_MSVCR80__CIsinh
// @summary IAT jump thunk forwarding to MSVCR80!_CIsinh.
extern "C" void fn_006A73D8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092532C);
    target();
}

// [0x006A73DE] thunk_MSVCR80__CItanh (6 bytes)
// @name thunk_MSVCR80__CItanh
// @summary IAT jump thunk forwarding to MSVCR80!_CItanh.
extern "C" void fn_006A73DE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925330);
    target();
}

// [0x006A746E] thunk_MSVCR80__unlock (6 bytes)
// @name thunk_MSVCR80__unlock
// @summary IAT jump thunk forwarding to MSVCR80!_unlock.
extern "C" void fn_006A746E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925338);
    target();
}

// [0x006A7474] thunk_MSVCR80___dllonexit (6 bytes)
// @name thunk_MSVCR80___dllonexit
// @summary IAT jump thunk forwarding to MSVCR80!__dllonexit.
extern "C" void fn_006A7474(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925340);
    target();
}

// [0x006A747A] thunk_MSVCR80__lock (6 bytes)
// @name thunk_MSVCR80__lock
// @summary IAT jump thunk forwarding to MSVCR80!_lock.
extern "C" void fn_006A747A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925344);
    target();
}

// [0x006A74DA] thunk_MSVCR80_?terminate@@YAXXZ (6 bytes)
// @name thunk_MSVCR80_?terminate@@YAXXZ
// @summary IAT jump thunk forwarding to MSVCR80!?terminate@@YAXXZ.
extern "C" void fn_006A74DA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925350);
    target();
}

// [0x006A759E] thunk_MSVCR80__amsg_exit (6 bytes)
// @name thunk_MSVCR80__amsg_exit
// @summary IAT jump thunk forwarding to MSVCR80!_amsg_exit.
extern "C" void fn_006A759E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925358);
    target();
}

// [0x006A75EC] thunk_MSVCR80__XcptFilter (6 bytes)
// @name thunk_MSVCR80__XcptFilter
// @summary IAT jump thunk forwarding to MSVCR80!_XcptFilter.
extern "C" void fn_006A75EC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925368);
    target();
}

// [0x006A76DE] thunk_MSVCR80__initterm (6 bytes)
// @name thunk_MSVCR80__initterm
// @summary IAT jump thunk forwarding to MSVCR80!_initterm.
extern "C" void fn_006A76DE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925374);
    target();
}

// [0x006A76E4] thunk_MSVCR80__initterm_e (6 bytes)
// @name thunk_MSVCR80__initterm_e
// @summary IAT jump thunk forwarding to MSVCR80!_initterm_e.
extern "C" void fn_006A76E4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925378);
    target();
}

// [0x006A77AA] thunk_MSVCR80__except_handler4_common (6 bytes)
// @name thunk_MSVCR80__except_handler4_common
// @summary IAT jump thunk forwarding to MSVCR80!_except_handler4_common.
extern "C" void fn_006A77AA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925394);
    target();
}

// [0x006A78B4] thunk_MSVCR80_?_type_info_dtor_internal_method@type_info@@QAEXXZ (6 bytes)
// @name thunk_MSVCR80_?_type_info_dtor_internal_method@type_info@@QAEXXZ
// @summary IAT jump thunk forwarding to MSVCR80!?_type_info_dtor_internal_method@type_info@@QAEXXZ.
extern "C" void fn_006A78B4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925398);
    target();
}

// [0x006A78BA] thunk_MSVCR80__invoke_watson (6 bytes)
// @name thunk_MSVCR80__invoke_watson
// @summary IAT jump thunk forwarding to MSVCR80!_invoke_watson.
extern "C" void fn_006A78BA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092539C);
    target();
}

// [0x006A78C0] thunk_MSVCR80__controlfp_s (6 bytes)
// @name thunk_MSVCR80__controlfp_s
// @summary IAT jump thunk forwarding to MSVCR80!_controlfp_s.
extern "C" void fn_006A78C0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009253A0);
    target();
}

// [0x006A78C6] thunk_MSVCR80__crt_debugger_hook (6 bytes)
// @name thunk_MSVCR80__crt_debugger_hook
// @summary IAT jump thunk forwarding to MSVCR80!_crt_debugger_hook.
extern "C" void fn_006A78C6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009253A4);
    target();
}

// [0x006A78CC] thunk_MSVCP80_?setbuf@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEPAV12@PADH@Z (6 bytes)
// @name thunk_MSVCP80_?setbuf@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEPAV12@PADH@Z
// @summary IAT jump thunk forwarding to MSVCP80!?setbuf@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEPAV12@PADH@Z.
extern "C" void fn_006A78CC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F98);
    target();
}

// [0x006A78D2] thunk_MSVCP80_?pbackfail@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHH@Z (6 bytes)
// @name thunk_MSVCP80_?pbackfail@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHH@Z
// @summary IAT jump thunk forwarding to MSVCP80!?pbackfail@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHH@Z.
extern "C" void fn_006A78D2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F90);
    target();
}

// [0x006A78D8] thunk_MSVCP80_?showmanyc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHXZ (6 bytes)
// @name thunk_MSVCP80_?showmanyc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHXZ
// @summary IAT jump thunk forwarding to MSVCP80!?showmanyc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHXZ.
extern "C" void fn_006A78D8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F8C);
    target();
}

// [0x006A78DE] thunk_MSVCP80_?underflow@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHXZ (6 bytes)
// @name thunk_MSVCP80_?underflow@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHXZ
// @summary IAT jump thunk forwarding to MSVCP80!?underflow@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHXZ.
extern "C" void fn_006A78DE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F88);
    target();
}

// [0x006A78E4] thunk_MSVCP80_?uflow@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHXZ (6 bytes)
// @name thunk_MSVCP80_?uflow@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHXZ
// @summary IAT jump thunk forwarding to MSVCP80!?uflow@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHXZ.
extern "C" void fn_006A78E4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F84);
    target();
}

// [0x006A78EA] thunk_MSVCP80_?xsgetn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHPADH@Z (6 bytes)
// @name thunk_MSVCP80_?xsgetn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHPADH@Z
// @summary IAT jump thunk forwarding to MSVCP80!?xsgetn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHPADH@Z.
extern "C" void fn_006A78EA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F80);
    target();
}

// [0x006A78F0] thunk_MSVCP80_?_Xsgetn_s@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHPADIH@Z (6 bytes)
// @name thunk_MSVCP80_?_Xsgetn_s@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHPADIH@Z
// @summary IAT jump thunk forwarding to MSVCP80!?_Xsgetn_s@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEHPADIH@Z.
extern "C" void fn_006A78F0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F7C);
    target();
}

// [0x006A78F6] thunk_MSVCP80_?seekoff@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAE?AV?$fpos@H@2@JHH@Z (6 bytes)
// @name thunk_MSVCP80_?seekoff@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAE?AV?$fpos@H@2@JHH@Z
// @summary IAT jump thunk forwarding to MSVCP80!?seekoff@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAE?AV?$fpos@H@2@JHH@Z.
extern "C" void fn_006A78F6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F78);
    target();
}

// [0x006A78FC] thunk_MSVCP80_?seekpos@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAE?AV?$fpos@H@2@V32@H@Z (6 bytes)
// @name thunk_MSVCP80_?seekpos@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAE?AV?$fpos@H@2@V32@H@Z
// @summary IAT jump thunk forwarding to MSVCP80!?seekpos@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAE?AV?$fpos@H@2@V32@H@Z.
extern "C" void fn_006A78FC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F74);
    target();
}

// [0x006A7902] thunk_MSVCP80_?imbue@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEXABVlocale@2@@Z (6 bytes)
// @name thunk_MSVCP80_?imbue@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEXABVlocale@2@@Z
// @summary IAT jump thunk forwarding to MSVCP80!?imbue@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MAEXABVlocale@2@@Z.
extern "C" void fn_006A7902(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F70);
    target();
}

// [0x006A7908] thunk_MSVCP80_?setbuf@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEPAV12@PAGH@Z (6 bytes)
// @name thunk_MSVCP80_?setbuf@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEPAV12@PAGH@Z
// @summary IAT jump thunk forwarding to MSVCP80!?setbuf@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEPAV12@PAGH@Z.
extern "C" void fn_006A7908(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F44);
    target();
}

// [0x006A790E] thunk_MSVCP80_?pbackfail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEGG@Z (6 bytes)
// @name thunk_MSVCP80_?pbackfail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEGG@Z
// @summary IAT jump thunk forwarding to MSVCP80!?pbackfail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEGG@Z.
extern "C" void fn_006A790E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F3C);
    target();
}

// [0x006A7914] thunk_MSVCP80_?showmanyc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEHXZ (6 bytes)
// @name thunk_MSVCP80_?showmanyc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEHXZ
// @summary IAT jump thunk forwarding to MSVCP80!?showmanyc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEHXZ.
extern "C" void fn_006A7914(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F38);
    target();
}

// [0x006A791A] thunk_MSVCP80_?underflow@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEGXZ (6 bytes)
// @name thunk_MSVCP80_?underflow@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEGXZ
// @summary IAT jump thunk forwarding to MSVCP80!?underflow@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEGXZ.
extern "C" void fn_006A791A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F34);
    target();
}

// [0x006A7920] thunk_MSVCP80_?uflow@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEGXZ (6 bytes)
// @name thunk_MSVCP80_?uflow@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEGXZ
// @summary IAT jump thunk forwarding to MSVCP80!?uflow@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEGXZ.
extern "C" void fn_006A7920(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F30);
    target();
}

// [0x006A7926] thunk_MSVCP80_?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEHPAGH@Z (6 bytes)
// @name thunk_MSVCP80_?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEHPAGH@Z
// @summary IAT jump thunk forwarding to MSVCP80!?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEHPAGH@Z.
extern "C" void fn_006A7926(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F2C);
    target();
}

// [0x006A792C] thunk_MSVCP80_?_Xsgetn_s@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEHPAGIH@Z (6 bytes)
// @name thunk_MSVCP80_?_Xsgetn_s@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEHPAGIH@Z
// @summary IAT jump thunk forwarding to MSVCP80!?_Xsgetn_s@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEHPAGIH@Z.
extern "C" void fn_006A792C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F28);
    target();
}

// [0x006A7932] thunk_MSVCP80_?seekoff@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAE?AV?$fpos@H@2@JHH@Z (6 bytes)
// @name thunk_MSVCP80_?seekoff@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAE?AV?$fpos@H@2@JHH@Z
// @summary IAT jump thunk forwarding to MSVCP80!?seekoff@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAE?AV?$fpos@H@2@JHH@Z.
extern "C" void fn_006A7932(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F24);
    target();
}

// [0x006A7938] thunk_MSVCP80_?seekpos@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAE?AV?$fpos@H@2@V32@H@Z (6 bytes)
// @name thunk_MSVCP80_?seekpos@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAE?AV?$fpos@H@2@V32@H@Z
// @summary IAT jump thunk forwarding to MSVCP80!?seekpos@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAE?AV?$fpos@H@2@V32@H@Z.
extern "C" void fn_006A7938(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F20);
    target();
}

// [0x006A793E] thunk_MSVCP80_?imbue@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEXABVlocale@2@@Z (6 bytes)
// @name thunk_MSVCP80_?imbue@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEXABVlocale@2@@Z
// @summary IAT jump thunk forwarding to MSVCP80!?imbue@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAEXABVlocale@2@@Z.
extern "C" void fn_006A793E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924F1C);
    target();
}

// [0x006A7A40] sub_006A7A40 (5 bytes)
// @name thunk_thunk_MFC80_ord_722
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_722.
extern "C" void fn_006A7A40(void) {
    ext_006A6784(static_cast<void*>(nullptr));
}

// [0x006A7A50] sub_006A7A50 (5 bytes)
// @name thunk_thunk_MFC80_ord_663
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_663.
extern "C" void fn_006A7A50(void) {
    ext_0087273C(static_cast<void*>(nullptr));
}

// [0x006ACDC0] GWCPropertiesCtrl::vfunc_12 (5 bytes)
// @name GWCPropertiesCtrl::vfunc_12
// @class GWCPropertiesCtrl
// @summary Pure jump thunk forwarding to sub_006ACDB0.
extern "C" void fn_006ACDC0(void) {
    ext_006ACDB0();
}

// [0x006ACDD0] sub_006ACDD0 (5 bytes)
// @name thunk_thunk_MFC80_ord_3514
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_3514.
extern "C" void fn_006ACDD0(void) {
    ext_00872796();
}

// [0x006AEC50] sub_006AEC50 (5 bytes)
// @name GWCPropertyItem::thunk_vfunc_0
// @class GWCPropertyItem
// @summary Pure jump thunk forwarding to GWCPropertyItem::vfunc_0.
extern "C" void fn_006AEC50(void) {
    ext_006ACDE0();
}

// [0x006B11A0] GWCPropInPlaceEdit::vfunc_12 (5 bytes)
// @name GWCPropInPlaceEdit::vfunc_12
// @class GWCPropInPlaceEdit
// @summary Pure jump thunk forwarding to sub_006B1190.
extern "C" void fn_006B11A0(void) {
    ext_006B1190();
}

// [0x006B1820] GWCToolTipCtrl::vfunc_12 (5 bytes)
// @name GWCToolTipCtrl::vfunc_12
// @class GWCToolTipCtrl
// @summary Pure jump thunk forwarding to sub_006B1810.
extern "C" void fn_006B1820(void) {
    ext_006B1810();
}

// [0x006B3300] sub_006B3300 (5 bytes)
// @name GWCCategoryItem::thunk_vfunc_0
// @class GWCCategoryItem
// @summary Pure jump thunk forwarding to GWCCategoryItem::vfunc_0.
extern "C" void fn_006B3300(void) {
    ext_006AEC60();
}

// [0x006B4C10] GWCPropInPlaceCheckBox::vfunc_12 (5 bytes)
// @name GWCPropInPlaceCheckBox::vfunc_12
// @class GWCPropInPlaceCheckBox
// @summary Pure jump thunk forwarding to sub_006B4C00.
extern "C" void fn_006B4C10(void) {
    ext_006B4C00();
}

// [0x006B4E10] GWCPropInPlaceHotKey::vfunc_12 (5 bytes)
// @name GWCPropInPlaceHotKey::vfunc_12
// @class GWCPropInPlaceHotKey
// @summary Pure jump thunk forwarding to sub_006B4E00.
extern "C" void fn_006B4E10(void) {
    ext_006B4E00();
}

// [0x006B4F90] GWCPropInPlaceDateTime::vfunc_12 (5 bytes)
// @name GWCPropInPlaceDateTime::vfunc_12
// @class GWCPropInPlaceDateTime
// @summary Pure jump thunk forwarding to sub_006B4F80.
extern "C" void fn_006B4F90(void) {
    ext_006B4F80();
}

// [0x006B6060] GWCPropInPlaceButton::vfunc_12 (5 bytes)
// @name GWCPropInPlaceButton::vfunc_12
// @class GWCPropInPlaceButton
// @summary Pure jump thunk forwarding to sub_006B6050.
extern "C" void fn_006B6060(void) {
    ext_006B6050();
}

// [0x006B60B0] sub_006B60B0 (5 bytes)
// @name thunk_thunk_MFC80_ord_605
// @summary Pure jump thunk forwarding to thunk_MFC80_ord_605.
extern "C" void fn_006B60B0(void) {
    ext_006A5F6E(static_cast<void*>(nullptr));
}

// [0x006B6970] GWCPropInPlaceSpinEdit::vfunc_12 (5 bytes)
// @name GWCPropInPlaceSpinEdit::vfunc_12
// @class GWCPropInPlaceSpinEdit
// @summary Pure jump thunk forwarding to sub_006B6960.
extern "C" void fn_006B6970(void) {
    ext_006B6960();
}

// [0x006B7B80] GWCPropInPlaceList::vfunc_12 (5 bytes)
// @name GWCPropInPlaceList::vfunc_12
// @class GWCPropInPlaceList
// @summary Pure jump thunk forwarding to sub_006B7B70.
extern "C" void fn_006B7B80(void) {
    ext_006B7B70();
}

// [0x006B8080] NMCMultilineEditDlg::vfunc_86 (5 bytes)
// @name NMCMultilineEditDlg::vfunc_86
// @class NMCMultilineEditDlg
// @summary Pure jump thunk forwarding to sub_006B7D90.
extern "C" void fn_006B8080(void) {
    ext_006B7D90(static_cast<void*>(nullptr));
}

// [0x006B81D0] NMCMultilineEditDlg::vfunc_12 (5 bytes)
// @name NMCMultilineEditDlg::vfunc_12
// @class NMCMultilineEditDlg
// @summary Pure jump thunk forwarding to sub_006B81C0.
extern "C" void fn_006B81D0(void) {
    ext_006B81C0();
}

// [0x006B8460] GWCListBox::vfunc_12 (5 bytes)
// @name GWCListBox::vfunc_12
// @class GWCListBox
// @summary Pure jump thunk forwarding to sub_006B8450.
extern "C" void fn_006B8460(void) {
    ext_006B8450();
}

// [0x006B8CD0] NMCAutoCompleteList::vfunc_12 (5 bytes)
// @name NMCAutoCompleteList::vfunc_12
// @class NMCAutoCompleteList
// @summary Pure jump thunk forwarding to sub_006B8CC0.
extern "C" void fn_006B8CD0(void) {
    ext_006B8CC0();
}

// [0x006B95C0] NMCAutoCompleteEdit::vfunc_12 (5 bytes)
// @name NMCAutoCompleteEdit::vfunc_12
// @class NMCAutoCompleteEdit
// @summary Pure jump thunk forwarding to sub_006B95B0.
extern "C" void fn_006B95C0(void) {
    ext_006B95B0();
}

// [0x006B9630] CFontStyleListBox::vfunc_12 (5 bytes)
// @name CFontStyleListBox::vfunc_12
// @class CFontStyleListBox
// @summary Pure jump thunk forwarding to NMCAutoCompleteEdit::vfunc_80.
extern "C" void fn_006B9630(void) {
    ext_006B95E0();
}

// [0x007C5610] thunk_XSIFtk-3.6.2.1_?GetPrimitiveType@CSLModel@@QAE?AW4ETemplateType@CSLTemplate@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetPrimitiveType@CSLModel@@QAE?AW4ETemplateType@CSLTemplate@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetPrimitiveType@CSLModel@@QAE?AW4ETemplateType@CSLTemplate@@XZ.
extern "C" void fn_007C5610(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092578C);
    target();
}

// [0x007C5616] thunk_XSIFtk-3.6.2.1_?GetChildrenList@CSLModel@@QAEPAPAV1@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetChildrenList@CSLModel@@QAEPAPAV1@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetChildrenList@CSLModel@@QAEPAPAV1@XZ.
extern "C" void fn_007C5616(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925784);
    target();
}

// [0x007C561C] thunk_XSIFtk-3.6.2.1_?GetChildrenCount@CSLModel@@QAEHXZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetChildrenCount@CSLModel@@QAEHXZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetChildrenCount@CSLModel@@QAEHXZ.
extern "C" void fn_007C561C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925780);
    target();
}

// [0x007C5622] thunk_XSIFtk-3.6.2.1_?Primitive@CSLModel@@QAEPAVCSLPrimitive@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?Primitive@CSLModel@@QAEPAVCSLPrimitive@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Primitive@CSLModel@@QAEPAVCSLPrimitive@@XZ.
extern "C" void fn_007C5622(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092577C);
    target();
}

// [0x007C5628] thunk_XSIFtk-3.6.2.1_?SetName@CSLTemplate@@QAEXPAD@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?SetName@CSLTemplate@@QAEXPAD@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetName@CSLTemplate@@QAEXPAD@Z.
extern "C" void fn_007C5628(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925778);
    target();
}

// [0x007C562E] thunk_XSIFtk-3.6.2.1_?SetVisibility@CSLVisibility@@QAEXG@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?SetVisibility@CSLVisibility@@QAEXG@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetVisibility@CSLVisibility@@QAEXG@Z.
extern "C" void fn_007C562E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925758);
    target();
}

// [0x007C5634] thunk_XSIFtk-3.6.2.1_?Visibility@CSLModel@@QAEPAVCSLVisibility@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?Visibility@CSLModel@@QAEPAVCSLVisibility@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Visibility@CSLModel@@QAEPAVCSLVisibility@@XZ.
extern "C" void fn_007C5634(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092573C);
    target();
}

// [0x007C563A] thunk_XSIFtk-3.6.2.1_?GetJointCount@CSLIKRoot@@QAEHXZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetJointCount@CSLIKRoot@@QAEHXZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetJointCount@CSLIKRoot@@QAEHXZ.
extern "C" void fn_007C563A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925740);
    target();
}

// [0x007C5640] thunk_XSIFtk-3.6.2.1_?GetEffector@CSLIKRoot@@QAEPAVCSLModel@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetEffector@CSLIKRoot@@QAEPAVCSLModel@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetEffector@CSLIKRoot@@QAEPAVCSLModel@@XZ.
extern "C" void fn_007C5640(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925744);
    target();
}

// [0x007C5646] thunk_XSIFtk-3.6.2.1_?GetJointList@CSLIKRoot@@QAEPAPAVCSLModel@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetJointList@CSLIKRoot@@QAEPAPAVCSLModel@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetJointList@CSLIKRoot@@QAEPAPAVCSLModel@@XZ.
extern "C" void fn_007C5646(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925748);
    target();
}

// [0x007C564C] thunk_XSIFtk-3.6.2.1_??BCSLIntProxy@@QAEHXZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_??BCSLIntProxy@@QAEHXZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!??BCSLIntProxy@@QAEHXZ.
extern "C" void fn_007C564C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925788);
    target();
}

// [0x007C5652] thunk_XSIFtk-3.6.2.1_?GetRoot@CSLIK@@QAEPAVCSLModel@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetRoot@CSLIK@@QAEPAVCSLModel@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetRoot@CSLIK@@QAEPAVCSLModel@@XZ.
extern "C" void fn_007C5652(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925760);
    target();
}

// [0x007C5658] thunk_XSIFtk-3.6.2.1_?GetBasePose@CSLModel@@QAEPAVCSLTransform@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetBasePose@CSLModel@@QAEPAVCSLTransform@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetBasePose@CSLModel@@QAEPAVCSLTransform@@XZ.
extern "C" void fn_007C5658(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925764);
    target();
}

// [0x007C565E] thunk_XSIFtk-3.6.2.1_?GetScale@CSLTransform@@QAE?AVCSIBCVector3D@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetScale@CSLTransform@@QAE?AVCSIBCVector3D@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetScale@CSLTransform@@QAE?AVCSIBCVector3D@@XZ.
extern "C" void fn_007C565E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925768);
    target();
}

// [0x007C5664] thunk_XSIFtk-3.6.2.1_?Transform@CSLModel@@QAEPAVCSLTransform@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?Transform@CSLModel@@QAEPAVCSLTransform@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Transform@CSLModel@@QAEPAVCSLTransform@@XZ.
extern "C" void fn_007C5664(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092576C);
    target();
}

// [0x007C566A] thunk_XSIFtk-3.6.2.1_?Parent@CSLModel@@QAEPAV1@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?Parent@CSLModel@@QAEPAV1@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Parent@CSLModel@@QAEPAV1@XZ.
extern "C" void fn_007C566A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925770);
    target();
}

// [0x007C5670] thunk_XSIFtk-3.6.2.1_?GetEulerRotation@CSLTransform@@QAE?AVCSIBCVector3D@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetEulerRotation@CSLTransform@@QAE?AVCSIBCVector3D@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetEulerRotation@CSLTransform@@QAE?AVCSIBCVector3D@@XZ.
extern "C" void fn_007C5670(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925834);
    target();
}

// [0x007C5676] thunk_XSIFtk-3.6.2.1_?GetTranslation@CSLTransform@@QAE?AVCSIBCVector3D@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetTranslation@CSLTransform@@QAE?AVCSIBCVector3D@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetTranslation@CSLTransform@@QAE?AVCSIBCVector3D@@XZ.
extern "C" void fn_007C5676(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925774);
    target();
}

// [0x007C567C] thunk_XSIFtk-3.6.2.1_?CreateBasePose@CSLModel@@QAEPAVCSLTransform@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?CreateBasePose@CSLModel@@QAEPAVCSLTransform@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?CreateBasePose@CSLModel@@QAEPAVCSLTransform@@XZ.
extern "C" void fn_007C567C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925830);
    target();
}

// [0x007C5682] thunk_XSIFtk-3.6.2.1_?SetEulerRotation@CSLTransform@@QAEXAAVCSIBCVector3D@@@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?SetEulerRotation@CSLTransform@@QAEXAAVCSIBCVector3D@@@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetEulerRotation@CSLTransform@@QAEXAAVCSIBCVector3D@@@Z.
extern "C" void fn_007C5682(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092582C);
    target();
}

// [0x007C5688] thunk_XSIFtk-3.6.2.1_?SetTranslation@CSLTransform@@QAEXAAVCSIBCVector3D@@@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?SetTranslation@CSLTransform@@QAEXAAVCSIBCVector3D@@@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetTranslation@CSLTransform@@QAEXAAVCSIBCVector3D@@@Z.
extern "C" void fn_007C5688(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925828);
    target();
}

// [0x007C568E] thunk_XSIFtk-3.6.2.1_?SetScale@CSLTransform@@QAEXAAVCSIBCVector3D@@@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?SetScale@CSLTransform@@QAEXAAVCSIBCVector3D@@@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetScale@CSLTransform@@QAEXAAVCSIBCVector3D@@@Z.
extern "C" void fn_007C568E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925824);
    target();
}

// [0x007C5694] thunk_XSIFtk-3.6.2.1_??4CSLStringProxy@@QAEAAV0@PBD@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_??4CSLStringProxy@@QAEAAV0@PBD@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!??4CSLStringProxy@@QAEAAV0@PBD@Z.
extern "C" void fn_007C5694(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925820);
    target();
}

// [0x007C569A] thunk_XSIFtk-3.6.2.1_?Open@CSLScene@@QAEHPAD@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?Open@CSLScene@@QAEHPAD@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Open@CSLScene@@QAEHPAD@Z.
extern "C" void fn_007C569A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925814);
    target();
}

// [0x007C56A0] thunk_XSIFtk-3.6.2.1_?CoordinateSystem@CSLScene@@QAEPAVCSLCoordinateSystem@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?CoordinateSystem@CSLScene@@QAEPAVCSLCoordinateSystem@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?CoordinateSystem@CSLScene@@QAEPAVCSLCoordinateSystem@@XZ.
extern "C" void fn_007C56A0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925810);
    target();
}

// [0x007C56A6] thunk_XSIFtk-3.6.2.1_?GetAngleType@CSLAngle@@QAE?AW4EAngleType@1@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetAngleType@CSLAngle@@QAE?AW4EAngleType@1@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetAngleType@CSLAngle@@QAE?AW4EAngleType@1@XZ.
extern "C" void fn_007C56A6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092580C);
    target();
}

// [0x007C56AC] thunk_XSIFtk-3.6.2.1_?Angle@CSLScene@@QAEPAVCSLAngle@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?Angle@CSLScene@@QAEPAVCSLAngle@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Angle@CSLScene@@QAEPAVCSLAngle@@XZ.
extern "C" void fn_007C56AC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925808);
    target();
}

// [0x007C56B2] thunk_XSIFtk-3.6.2.1_?GetValueAtPrevFrame@CSLBaseFCurve@@QAEMM@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetValueAtPrevFrame@CSLBaseFCurve@@QAEMM@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetValueAtPrevFrame@CSLBaseFCurve@@QAEMM@Z.
extern "C" void fn_007C56B2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925804);
    target();
}

// [0x007C56B8] thunk_XSIFtk-3.6.2.1_?GetFCurveType@CSLFCurve@@QAE?AW4EFCurveType@CSLTemplate@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetFCurveType@CSLFCurve@@QAE?AW4EFCurveType@CSLTemplate@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetFCurveType@CSLFCurve@@QAE?AW4EFCurveType@CSLTemplate@@XZ.
extern "C" void fn_007C56B8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925800);
    target();
}

// [0x007C56BE] thunk_XSIFtk-3.6.2.1_?FCurves@CSLTemplate@@QAEPAPAVCSLFCurve@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?FCurves@CSLTemplate@@QAEPAPAVCSLFCurve@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?FCurves@CSLTemplate@@QAEPAPAVCSLFCurve@@XZ.
extern "C" void fn_007C56BE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257FC);
    target();
}

// [0x007C56C4] thunk_XSIFtk-3.6.2.1_?GetFCurveCount@CSLTemplate@@QAEHXZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetFCurveCount@CSLTemplate@@QAEHXZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetFCurveCount@CSLTemplate@@QAEHXZ.
extern "C" void fn_007C56C4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257F8);
    target();
}

// [0x007C56CA] thunk_XSIFtk-3.6.2.1_?Root@CSLScene@@QAEPAVCSLModel@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?Root@CSLScene@@QAEPAVCSLModel@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Root@CSLScene@@QAEPAVCSLModel@@XZ.
extern "C" void fn_007C56CA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257F4);
    target();
}

// [0x007C56D0] thunk_XSIFtk-3.6.2.1_?FindModel@CSLScene@@QAEPAVCSLModel@@PAD@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?FindModel@CSLScene@@QAEPAVCSLModel@@PAD@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?FindModel@CSLScene@@QAEPAVCSLModel@@PAD@Z.
extern "C" void fn_007C56D0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257F0);
    target();
}

// [0x007C56D6] thunk_XSIFtk-3.6.2.1_?Create@CSLScene@@QAEHHH@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?Create@CSLScene@@QAEHHH@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Create@CSLScene@@QAEHHH@Z.
extern "C" void fn_007C56D6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257EC);
    target();
}

// [0x007C56DC] thunk_XSIFtk-3.6.2.1_?Read@CSLScene@@QAEHXZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?Read@CSLScene@@QAEHXZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Read@CSLScene@@QAEHXZ.
extern "C" void fn_007C56DC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257E8);
    target();
}

// [0x007C56E2] thunk_XSIFtk-3.6.2.1_?SetOriginator@CSLFileInfo@@QAEXPAD@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?SetOriginator@CSLFileInfo@@QAEXPAD@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetOriginator@CSLFileInfo@@QAEXPAD@Z.
extern "C" void fn_007C56E2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257E4);
    target();
}

// [0x007C56E8] thunk_XSIFtk-3.6.2.1_?FileInfo@CSLScene@@QAEPAVCSLFileInfo@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?FileInfo@CSLScene@@QAEPAVCSLFileInfo@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?FileInfo@CSLScene@@QAEPAVCSLFileInfo@@XZ.
extern "C" void fn_007C56E8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257E0);
    target();
}

// [0x007C56EE] thunk_XSIFtk-3.6.2.1_?SetAngleType@CSLAngle@@QAEXW4EAngleType@1@@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?SetAngleType@CSLAngle@@QAEXW4EAngleType@1@@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetAngleType@CSLAngle@@QAEXW4EAngleType@1@@Z.
extern "C" void fn_007C56EE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257DC);
    target();
}

// [0x007C56F4] thunk_XSIFtk-3.6.2.1_?SetEnd@CSLSceneInfo@@QAEXM@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?SetEnd@CSLSceneInfo@@QAEXM@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetEnd@CSLSceneInfo@@QAEXM@Z.
extern "C" void fn_007C56F4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257D8);
    target();
}

// [0x007C56FA] thunk_XSIFtk-3.6.2.1_?SetStart@CSLSceneInfo@@QAEXM@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?SetStart@CSLSceneInfo@@QAEXM@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetStart@CSLSceneInfo@@QAEXM@Z.
extern "C" void fn_007C56FA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257D4);
    target();
}

// [0x007C5700] thunk_XSIFtk-3.6.2.1_?SetFrameRate@CSLSceneInfo@@QAEXM@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?SetFrameRate@CSLSceneInfo@@QAEXM@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetFrameRate@CSLSceneInfo@@QAEXM@Z.
extern "C" void fn_007C5700(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257D0);
    target();
}

// [0x007C5706] thunk_XSIFtk-3.6.2.1_?SceneInfo@CSLScene@@QAEPAVCSLSceneInfo@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?SceneInfo@CSLScene@@QAEPAVCSLSceneInfo@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SceneInfo@CSLScene@@QAEPAVCSLSceneInfo@@XZ.
extern "C" void fn_007C5706(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257CC);
    target();
}

// [0x007C570C] thunk_XSIFtk-3.6.2.1_?Close@CSLScene@@QAEHXZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?Close@CSLScene@@QAEHXZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Close@CSLScene@@QAEHXZ.
extern "C" void fn_007C570C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257C8);
    target();
}

// [0x007C5712] thunk_XSIFtk-3.6.2.1_?Write@CSLScene@@QAEHPAD@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?Write@CSLScene@@QAEHPAD@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Write@CSLScene@@QAEHPAD@Z.
extern "C" void fn_007C5712(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257C4);
    target();
}

// [0x007C5718] thunk_XSIFtk-3.6.2.1_?GetFrameRate@CSLSceneInfo@@QAEMXZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetFrameRate@CSLSceneInfo@@QAEMXZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetFrameRate@CSLSceneInfo@@QAEMXZ.
extern "C" void fn_007C5718(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257C0);
    target();
}

// [0x007C571E] thunk_XSIFtk-3.6.2.1_?GetEnd@CSLSceneInfo@@QAEMXZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetEnd@CSLSceneInfo@@QAEMXZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetEnd@CSLSceneInfo@@QAEMXZ.
extern "C" void fn_007C571E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257BC);
    target();
}

// [0x007C5724] thunk_XSIFtk-3.6.2.1_?GetStart@CSLSceneInfo@@QAEMXZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetStart@CSLSceneInfo@@QAEMXZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetStart@CSLSceneInfo@@QAEMXZ.
extern "C" void fn_007C5724(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257B8);
    target();
}

// [0x007C572A] thunk_XSIFtk-3.6.2.1_?GetLinearKeyList@CSLBaseFCurve@@QAEPAV?$CSLArrayProxy@UCSLLinearKey@@M$01@@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?GetLinearKeyList@CSLBaseFCurve@@QAEPAV?$CSLArrayProxy@UCSLLinearKey@@M$01@@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?GetLinearKeyList@CSLBaseFCurve@@QAEPAV?$CSLArrayProxy@UCSLLinearKey@@M$01@@XZ.
extern "C" void fn_007C572A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257B4);
    target();
}

// [0x007C5730] thunk_XSIFtk-3.6.2.1_?CreateFCurve@CSLTemplate@@QAEPAVCSLFCurve@@W4EFCurveType@1@W4EFCurveInterpolationType@1@@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?CreateFCurve@CSLTemplate@@QAEPAVCSLFCurve@@W4EFCurveType@1@W4EFCurveInterpolationType@1@@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?CreateFCurve@CSLTemplate@@QAEPAVCSLFCurve@@W4EFCurveType@1@W4EFCurveInterpolationType@1@@Z.
extern "C" void fn_007C5730(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257B0);
    target();
}

// [0x007C5736] thunk_XSIFtk-3.6.2.1_?ClearFCurves@CSLTemplate@@QAEHXZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?ClearFCurves@CSLTemplate@@QAEHXZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?ClearFCurves@CSLTemplate@@QAEHXZ.
extern "C" void fn_007C5736(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257AC);
    target();
}

// [0x007C573C] thunk_XSIFtk-3.6.2.1_?AddNull@CSLModel@@QAEPAV1@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?AddNull@CSLModel@@QAEPAV1@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?AddNull@CSLModel@@QAEPAV1@XZ.
extern "C" void fn_007C573C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257A8);
    target();
}

// [0x007C5742] thunk_XSIFtk-3.6.2.1_?SetLength@CSLIKJoint@@QAEXM@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?SetLength@CSLIKJoint@@QAEXM@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetLength@CSLIKJoint@@QAEXM@Z.
extern "C" void fn_007C5742(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257A4);
    target();
}

// [0x007C5748] thunk_XSIFtk-3.6.2.1_?SetSolverType@CSLIKJoint@@QAEXW4EJointSolverType@1@@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?SetSolverType@CSLIKJoint@@QAEXW4EJointSolverType@1@@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?SetSolverType@CSLIKJoint@@QAEXW4EJointSolverType@1@@Z.
extern "C" void fn_007C5748(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009257A0);
    target();
}

// [0x007C574E] thunk_XSIFtk-3.6.2.1_?AddIKChain@CSLModel@@QAEPAV1@H@Z (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?AddIKChain@CSLModel@@QAEPAV1@H@Z
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?AddIKChain@CSLModel@@QAEPAV1@H@Z.
extern "C" void fn_007C574E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_0092579C);
    target();
}

// [0x007C5754] thunk_XSIFtk-3.6.2.1_?CreateScene@CSLScene@@SAPAV1@XZ (6 bytes)
// @name thunk_XSIFtk-3.6.2.1_?CreateScene@CSLScene@@SAPAV1@XZ
// @summary IAT jump thunk forwarding to XSIFtk-3.6.2.1!?CreateScene@CSLScene@@SAPAV1@XZ.
extern "C" void fn_007C5754(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925798);
    target();
}

// [0x007C8D70] thunk_MSVCR80_malloc (6 bytes)
// @name thunk_MSVCR80_malloc
// @summary IAT jump thunk forwarding to MSVCR80!malloc.
extern "C" void fn_007C8D70(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925208);
    target();
}

// [0x007C8DA0] thunk_MSVCR80_free (6 bytes)
// @name thunk_MSVCR80_free
// @summary IAT jump thunk forwarding to MSVCR80!free.
extern "C" void fn_007C8DA0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009251D8);
    target();
}

// [0x007C8DB0] thunk_MSVCR80_realloc (6 bytes)
// @name thunk_MSVCR80_realloc
// @summary IAT jump thunk forwarding to MSVCR80!realloc.
extern "C" void fn_007C8DB0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925290);
    target();
}

// [0x007CA110] sub_007CA110 (5 bytes)
// @name thunk_transformVec3ThroughMatrixPair_007C9F60
// @summary Pure jump thunk forwarding to sub_007C9F60.
extern "C" void fn_007CA110(void) {
    ext_007C9F60(static_cast<const void*>(nullptr), static_cast<const void*>(nullptr), static_cast<const void*>(nullptr), static_cast<void*>(nullptr));
}

// [0x007CA820] sub_007CA820 (5 bytes)
// @name thunk_unlinkListNode
// @summary Pure jump thunk forwarding to sub_007CC930.
extern "C" void fn_007CA820(void) {
    ext_007CC930(static_cast<void*>(nullptr));
}

// [0x007D8840] sub_007D8840 (5 bytes)
// @name thunk_007D8680
// @summary Pure jump thunk forwarding to sub_007D8680.
extern "C" void fn_007D8840(void) {
    ext_007D8680();
}

// [0x00862970] thunk_KERNEL32_GetCurrentProcessId (6 bytes)
// @name thunk_KERNEL32_GetCurrentProcessId
// @summary IAT jump thunk forwarding to KERNEL32!GetCurrentProcessId.
extern "C" void fn_00862970(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_009242A0);
    target();
}

// [0x00870E00] sub_00870E00 (5 bytes)
// @name AdvXMLParser::Exception::thunk_initVtable
// @class AdvXMLParser::Exception
// @summary Pure jump thunk forwarding to sub_0063E970.
extern "C" void fn_00870E00(void) {
    ext_0063E970(static_cast<void*>(nullptr));
}

// [0x0087273C] thunk_MFC80_ord_663 (6 bytes)
// @name thunk_MFC80_ord_663
// @summary IAT jump thunk forwarding to MFC80!ord_663.
extern "C" void fn_0087273C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C5C);
    target();
}

// [0x00872742] thunk_MFC80_ord_426 (6 bytes)
// @name thunk_MFC80_ord_426
// @summary IAT jump thunk forwarding to MFC80!ord_426.
extern "C" void fn_00872742(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C60);
    target();
}

// [0x00872748] thunk_MFC80_ord_3236 (6 bytes)
// @name thunk_MFC80_ord_3236
// @summary IAT jump thunk forwarding to MFC80!ord_3236.
extern "C" void fn_00872748(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C64);
    target();
}

// [0x0087274E] thunk_MFC80_ord_4066 (6 bytes)
// @name thunk_MFC80_ord_4066
// @summary IAT jump thunk forwarding to MFC80!ord_4066.
extern "C" void fn_0087274E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C68);
    target();
}

// [0x00872754] thunk_MFC80_ord_869 (6 bytes)
// @name thunk_MFC80_ord_869
// @summary IAT jump thunk forwarding to MFC80!ord_869.
extern "C" void fn_00872754(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C6C);
    target();
}

// [0x0087275A] thunk_MFC80_ord_3022 (6 bytes)
// @name thunk_MFC80_ord_3022
// @summary IAT jump thunk forwarding to MFC80!ord_3022.
extern "C" void fn_0087275A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C70);
    target();
}

// [0x00872760] thunk_MFC80_ord_3307 (6 bytes)
// @name thunk_MFC80_ord_3307
// @summary IAT jump thunk forwarding to MFC80!ord_3307.
extern "C" void fn_00872760(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C74);
    target();
}

// [0x00872766] thunk_MFC80_ord_1587 (6 bytes)
// @name thunk_MFC80_ord_1587
// @summary IAT jump thunk forwarding to MFC80!ord_1587.
extern "C" void fn_00872766(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C78);
    target();
}

// [0x0087276C] thunk_MFC80_ord_731 (6 bytes)
// @name thunk_MFC80_ord_731
// @summary IAT jump thunk forwarding to MFC80!ord_731.
extern "C" void fn_0087276C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C7C);
    target();
}

// [0x00872772] thunk_MFC80_ord_3348 (6 bytes)
// @name thunk_MFC80_ord_3348
// @summary IAT jump thunk forwarding to MFC80!ord_3348.
extern "C" void fn_00872772(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C80);
    target();
}

// [0x00872778] thunk_MFC80_ord_1966 (6 bytes)
// @name thunk_MFC80_ord_1966
// @summary IAT jump thunk forwarding to MFC80!ord_1966.
extern "C" void fn_00872778(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C84);
    target();
}

// [0x0087277E] thunk_MFC80_ord_2074 (6 bytes)
// @name thunk_MFC80_ord_2074
// @summary IAT jump thunk forwarding to MFC80!ord_2074.
extern "C" void fn_0087277E(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C88);
    target();
}

// [0x00872784] thunk_MFC80_ord_5444 (6 bytes)
// @name thunk_MFC80_ord_5444
// @summary IAT jump thunk forwarding to MFC80!ord_5444.
extern "C" void fn_00872784(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C8C);
    target();
}

// [0x0087278A] thunk_MFC80_ord_5430 (6 bytes)
// @name thunk_MFC80_ord_5430
// @summary IAT jump thunk forwarding to MFC80!ord_5430.
extern "C" void fn_0087278A(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C94);
    target();
}

// [0x00872790] thunk_MFC80_ord_6255 (6 bytes)
// @name thunk_MFC80_ord_6255
// @summary IAT jump thunk forwarding to MFC80!ord_6255.
extern "C" void fn_00872790(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C98);
    target();
}

// [0x00872796] thunk_MFC80_ord_3514 (6 bytes)
// @name thunk_MFC80_ord_3514
// @summary IAT jump thunk forwarding to MFC80!ord_3514.
extern "C" void fn_00872796(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924C9C);
    target();
}

// [0x0087279C] thunk_MFC80_ord_3327 (6 bytes)
// @name thunk_MFC80_ord_3327
// @summary IAT jump thunk forwarding to MFC80!ord_3327.
extern "C" void fn_0087279C(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CA4);
    target();
}

// [0x008727A2] thunk_MFC80_ord_1597 (6 bytes)
// @name thunk_MFC80_ord_1597
// @summary IAT jump thunk forwarding to MFC80!ord_1597.
extern "C" void fn_008727A2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CA8);
    target();
}

// [0x008727A8] thunk_MFC80_ord_1653 (6 bytes)
// @name thunk_MFC80_ord_1653
// @summary IAT jump thunk forwarding to MFC80!ord_1653.
extern "C" void fn_008727A8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CAC);
    target();
}

// [0x008727AE] thunk_MFC80_ord_3679 (6 bytes)
// @name thunk_MFC80_ord_3679
// @summary IAT jump thunk forwarding to MFC80!ord_3679.
extern "C" void fn_008727AE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CB0);
    target();
}

// [0x008727B4] thunk_MFC80_ord_6040 (6 bytes)
// @name thunk_MFC80_ord_6040
// @summary IAT jump thunk forwarding to MFC80!ord_6040.
extern "C" void fn_008727B4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CB4);
    target();
}

// [0x008727BA] thunk_MFC80_ord_2801 (6 bytes)
// @name thunk_MFC80_ord_2801
// @summary IAT jump thunk forwarding to MFC80!ord_2801.
extern "C" void fn_008727BA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CB8);
    target();
}

// [0x008727C0] thunk_MFC80_ord_599 (6 bytes)
// @name thunk_MFC80_ord_599
// @summary IAT jump thunk forwarding to MFC80!ord_599.
extern "C" void fn_008727C0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CBC);
    target();
}

// [0x008727C6] thunk_MFC80_ord_3178 (6 bytes)
// @name thunk_MFC80_ord_3178
// @summary IAT jump thunk forwarding to MFC80!ord_3178.
extern "C" void fn_008727C6(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CC0);
    target();
}

// [0x008727CC] thunk_MFC80_ord_1550 (6 bytes)
// @name thunk_MFC80_ord_1550
// @summary IAT jump thunk forwarding to MFC80!ord_1550.
extern "C" void fn_008727CC(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CC4);
    target();
}

// [0x008727D2] thunk_MFC80_ord_3685 (6 bytes)
// @name thunk_MFC80_ord_3685
// @summary IAT jump thunk forwarding to MFC80!ord_3685.
extern "C" void fn_008727D2(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CC8);
    target();
}

// [0x008727D8] thunk_MFC80_ord_2584 (6 bytes)
// @name thunk_MFC80_ord_2584
// @summary IAT jump thunk forwarding to MFC80!ord_2584.
extern "C" void fn_008727D8(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CCC);
    target();
}

// [0x008727DE] thunk_MFC80_ord_2022 (6 bytes)
// @name thunk_MFC80_ord_2022
// @summary IAT jump thunk forwarding to MFC80!ord_2022.
extern "C" void fn_008727DE(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CD0);
    target();
}

// [0x008727E4] thunk_MFC80_ord_391 (6 bytes)
// @name thunk_MFC80_ord_391
// @summary IAT jump thunk forwarding to MFC80!ord_391.
extern "C" void fn_008727E4(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CD4);
    target();
}

// [0x008727EA] thunk_MFC80_ord_3762 (6 bytes)
// @name thunk_MFC80_ord_3762
// @summary IAT jump thunk forwarding to MFC80!ord_3762.
extern "C" void fn_008727EA(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CDC);
    target();
}

// [0x008727F0] thunk_MFC80_ord_3990 (6 bytes)
// @name thunk_MFC80_ord_3990
// @summary IAT jump thunk forwarding to MFC80!ord_3990.
extern "C" void fn_008727F0(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00924CE0);
    target();
}

// [0x008727F6] sub_008727F6 (5 bytes)
// @name thunk_0x008728E2
// @summary Pure jump thunk forwarding to 0x008728E2.
extern "C" void fn_008727F6(void) {
    ext_008728E2();
}

// [0x00872822] thunk_MSVCR80___CxxFrameHandler (6 bytes)
// @name thunk_MSVCR80___CxxFrameHandler
// @summary IAT jump thunk forwarding to MSVCR80!__CxxFrameHandler.
extern "C" void fn_00872822(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925274);
    target();
}

// [0x00872828] thunk_MSVCR80__ftol (6 bytes)
// @name thunk_MSVCR80__ftol
// @summary IAT jump thunk forwarding to MSVCR80!_ftol.
extern "C" void fn_00872828(void) {
    typedef void (*TargetFn)(void);
    TargetFn target = reinterpret_cast<TargetFn>(mem_00925288);
    target();
}

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00419710() {  ::fn_00419710(); }
void ext_0043D610() {  ::fn_0043D610(); }
void ext_004406B0() {  ::fn_004406B0(); }
void ext_0045E500() {  ::fn_0045E500(); }
void ext_004616E0() {  ::fn_004616E0(); }
void ext_0048DA40() {  ::fn_0048DA40(); }
void ext_00499B90() {  ::fn_00499B90(); }
void ext_004C8040() {  ::fn_004C8040(); }
void ext_004DCD70() {  ::fn_004DCD70(); }
void ext_004DCE40() {  ::fn_004DCE40(); }
void ext_004DE170() {  ::fn_004DE170(); }
void ext_004DE450() {  ::fn_004DE450(); }
void ext_00551A70() {  ::fn_00551A70(); }
void ext_00584500() {  ::fn_00584500(); }
void ext_005A9C80() {  ::fn_005A9C80(); }
void ext_005AAAA0() {  ::fn_005AAAA0(); }
void ext_005AAD30() {  ::fn_005AAD30(); }
void ext_005B0E90() {  ::fn_005B0E90(); }
void ext_005B0EA0() {  ::fn_005B0EA0(); }
void ext_005B0EB0() {  ::fn_005B0EB0(); }
void ext_005B0EC0() {  ::fn_005B0EC0(); }
void ext_005B0ED0() {  ::fn_005B0ED0(); }
void ext_005B0EE0() {  ::fn_005B0EE0(); }
void ext_005B0EF0() {  ::fn_005B0EF0(); }
void ext_005B0F00() {  ::fn_005B0F00(); }
void ext_005B0F10() {  ::fn_005B0F10(); }
void ext_005B0F20() {  ::fn_005B0F20(); }
void ext_005B0F30() {  ::fn_005B0F30(); }
void ext_005B0F40() {  ::fn_005B0F40(); }
void ext_005B0F50() {  ::fn_005B0F50(); }
void ext_005B0F60() {  ::fn_005B0F60(); }
void ext_005B0F70() {  ::fn_005B0F70(); }
void ext_005B0F80() {  ::fn_005B0F80(); }
void ext_005B0F90() {  ::fn_005B0F90(); }
void ext_005B0FA0() {  ::fn_005B0FA0(); }
void ext_005B0FB0() {  ::fn_005B0FB0(); }
void ext_005B0FC0() {  ::fn_005B0FC0(); }
void ext_005B0FD0() {  ::fn_005B0FD0(); }
void ext_005B0FE0() {  ::fn_005B0FE0(); }
void ext_005B0FF0() {  ::fn_005B0FF0(); }
void ext_005B1000() {  ::fn_005B1000(); }
void ext_005EC050() {  ::fn_005EC050(); }
void ext_005EC090() {  ::fn_005EC090(); }
void ext_005F30D0() {  ::fn_005F30D0(); }
void ext_005FF1E0() {  ::fn_005FF1E0(); }
void ext_006114A0() {  ::fn_006114A0(); }
void ext_006294C0() {  ::fn_006294C0(); }
void ext_00629830() {  ::fn_00629830(); }
void ext_00401830() {  ::fn_00401830(); }
void ext_00401850() {  ::fn_00401850(); }
void ext_00402020() {  ::fn_00402020(); }
void ext_004020C0() {  ::fn_004020C0(); }
void ext_00402170() {  ::fn_00402170(); }
void ext_004028D0() {  ::fn_004028D0(); }
void ext_00404C50() {  ::fn_00404C50(); }
void ext_00404D40() {  ::fn_00404D40(); }
void ext_004076F0() {  ::fn_004076F0(); }
void ext_00407710() {  ::fn_00407710(); }
void ext_00408040() {  ::fn_00408040(); }
void ext_00409070() {  ::fn_00409070(); }
void ext_0040A8D0() {  ::fn_0040A8D0(); }
void ext_0040B770() {  ::fn_0040B770(); }
void ext_0040DFB0() {  ::fn_0040DFB0(); }
void ext_0040E080() {  ::fn_0040E080(); }
void ext_0040E140() {  ::fn_0040E140(); }
void ext_0040F7C0() {  ::fn_0040F7C0(); }
void ext_0040FCE0() {  ::fn_0040FCE0(); }
void ext_004101A0() {  ::fn_004101A0(); }
void ext_00410360() {  ::fn_00410360(); }
void ext_00414250() {  ::fn_00414250(); }
void ext_004153A0(void* p0) { (void)p0; ::fn_004153A0(); }
void ext_004153B0() {  ::fn_004153B0(); }
void ext_00415590() {  ::fn_00415590(); }
void ext_00415810(void* p0) { (void)p0; ::fn_00415810(); }
void ext_00416B70() {  ::fn_00416B70(); }
void ext_00417310() {  ::fn_00417310(); }
void ext_00417320() {  ::fn_00417320(); }
void ext_0041B690() {  ::fn_0041B690(); }
void ext_0041C530() {  ::fn_0041C530(); }
void ext_00421BE0() {  ::fn_00421BE0(); }
void ext_00422C70() {  ::fn_00422C70(); }
void ext_00424F30() {  ::fn_00424F30(); }
void ext_00425D90() {  ::fn_00425D90(); }
void ext_00428FE0() {  ::fn_00428FE0(); }
void ext_0042EA30() {  ::fn_0042EA30(); }
void ext_0042F910() {  ::fn_0042F910(); }
void ext_0042FE60() {  ::fn_0042FE60(); }
void ext_0042FEB0() {  ::fn_0042FEB0(); }
void ext_00430D40() {  ::fn_00430D40(); }
void ext_00434E40() {  ::fn_00434E40(); }
void ext_00436F20() {  ::fn_00436F20(); }
void ext_004372C0() {  ::fn_004372C0(); }
void ext_0043AB00() {  ::fn_0043AB00(); }
void ext_0043DCC0() {  ::fn_0043DCC0(); }
void ext_0043EB30() {  ::fn_0043EB30(); }
void ext_00442C60() {  ::fn_00442C60(); }
void ext_004473E0() {  ::fn_004473E0(); }
void ext_00447DB0() {  ::fn_00447DB0(); }
void ext_00448030() {  ::fn_00448030(); }
void ext_00449090() {  ::fn_00449090(); }
void ext_00449FC0() {  ::fn_00449FC0(); }
void ext_00449FD0() {  ::fn_00449FD0(); }
void ext_00449FF0() {  ::fn_00449FF0(); }
void ext_0044A0B0() {  ::fn_0044A0B0(); }
void ext_0044B050() {  ::fn_0044B050(); }
void ext_0044B060() {  ::fn_0044B060(); }
void ext_0044B5A0() {  ::fn_0044B5A0(); }
void ext_0044BF61() {  ::fn_0044BF61(); }
void ext_0044CC20() {  ::fn_0044CC20(); }
void ext_0044FF10() {  ::fn_0044FF10(); }
void ext_00454520() {  ::fn_00454520(); }
void ext_00454530() {  ::fn_00454530(); }
void ext_00454540() {  ::fn_00454540(); }
void ext_00454B70() {  ::fn_00454B70(); }
void ext_00454B80() {  ::fn_00454B80(); }
void ext_00455230() {  ::fn_00455230(); }
void ext_00455B80() {  ::fn_00455B80(); }
void ext_00455BF0() {  ::fn_00455BF0(); }
void ext_00455C00() {  ::fn_00455C00(); }
void ext_00455C10() {  ::fn_00455C10(); }
void ext_004581B0() {  ::fn_004581B0(); }
void ext_00458440() {  ::fn_00458440(); }
void ext_00458450() {  ::fn_00458450(); }
void ext_004589F0() {  ::fn_004589F0(); }
void ext_0045B680() {  ::fn_0045B680(); }
void ext_0045B690() {  ::fn_0045B690(); }
void ext_0045C5B0() {  ::fn_0045C5B0(); }
void ext_00460970() {  ::fn_00460970(); }
void ext_004614B0() {  ::fn_004614B0(); }
void ext_004614C0() {  ::fn_004614C0(); }
void ext_00461950() {  ::fn_00461950(); }
void ext_004622E0() {  ::fn_004622E0(); }
void ext_00462830() {  ::fn_00462830(); }
void ext_00464590() {  ::fn_00464590(); }
void ext_004645B0() {  ::fn_004645B0(); }
void ext_00464600() {  ::fn_00464600(); }
void ext_004647C0(void* p0) { (void)p0; ::fn_004647C0(); }
void ext_00465840() {  ::fn_00465840(); }
void ext_00465880() {  ::fn_00465880(); }
void ext_00465890() {  ::fn_00465890(); }
void ext_004658D0() {  ::fn_004658D0(); }
void ext_00465B50() {  ::fn_00465B50(); }
void ext_00466CF0() {  ::fn_00466CF0(); }
void ext_00467F20() {  ::fn_00467F20(); }
void ext_00468030() {  ::fn_00468030(); }
void ext_0046AC30(void* p0) { (void)p0; ::fn_0046AC30(); }
void ext_0046F800() {  ::fn_0046F800(); }
void ext_0047D9E0() {  ::fn_0047D9E0(); }
void ext_00483090() {  ::fn_00483090(); }
void ext_0049AA70() {  ::fn_0049AA70(); }
void ext_004A6C60() {  ::fn_004A6C60(); }
uint8_t ext_004A9A50(void* p0) { (void)p0; ::fn_004A9A50(); return static_cast<uint8_t>(0); }
uint32_t ext_004AD950(void* p0, const void* p1) { (void)p0; (void)p1; ::fn_004AD950(); return static_cast<uint32_t>(0); }
void ext_004AF2F0() {  ::fn_004AF2F0(); }
void ext_004BC420() {  ::fn_004BC420(); }
void ext_004BFBD0() {  ::fn_004BFBD0(); }
void ext_004C28A0() {  ::fn_004C28A0(); }
void ext_004D9590() {  ::fn_004D9590(); }
void ext_004E81C0(void* p0) { (void)p0; ::fn_004E81C0(); }
void ext_004E9900(void* p0, void* p1, uint32_t p2, void* p3, uint32_t p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_004E9900(); }
void ext_004E99A0() {  ::fn_004E99A0(); }
uint8_t ext_004EDE20(void* p0) { (void)p0; ::fn_004EDE20(); return static_cast<uint8_t>(0); }
void ext_00504A70(void* p0) { (void)p0; ::fn_00504A70(); }
void ext_0050BFE0() {  ::fn_0050BFE0(); }
void ext_0051E730() {  ::fn_0051E730(); }
void ext_0051F830() {  ::fn_0051F830(); }
void ext_00522150() {  ::fn_00522150(); }
void* ext_0052EDF0(void* p0) { (void)p0; ::fn_0052EDF0(); return static_cast<void*>(nullptr); }
void* ext_0052EE00() {  ::fn_0052EE00(); return static_cast<void*>(nullptr); }
void* ext_0052EE10() {  ::fn_0052EE10(); return static_cast<void*>(nullptr); }
void ext_0052F1E0() {  ::fn_0052F1E0(); }
void ext_0052F270() {  ::fn_0052F270(); }
void ext_00533DE0() {  ::fn_00533DE0(); }
void ext_00533DF0() {  ::fn_00533DF0(); }
void ext_00536530() {  ::fn_00536530(); }
void ext_00545840(void* p0) { (void)p0; ::fn_00545840(); }
void ext_0054E8C0() {  ::fn_0054E8C0(); }
void ext_0054E8D0() {  ::fn_0054E8D0(); }
void ext_0054E8E0() {  ::fn_0054E8E0(); }
void ext_0054E920() {  ::fn_0054E920(); }
void ext_0054E930() {  ::fn_0054E930(); }
void ext_0055AE90() {  ::fn_0055AE90(); }
void ext_0055D2B0() {  ::fn_0055D2B0(); }
void ext_0055E220() {  ::fn_0055E220(); }
void ext_00584B00() {  ::fn_00584B00(); }
void ext_00585000() {  ::fn_00585000(); }
float ext_0058F5A0(void* p0) { (void)p0; ::fn_0058F5A0(); return 0.0f; }
float ext_0058F5B0(void* p0) { (void)p0; ::fn_0058F5B0(); return 0.0f; }
float ext_0058F5C0(void* p0) { (void)p0; ::fn_0058F5C0(); return 0.0f; }
float ext_0058F5D0(void* p0) { (void)p0; ::fn_0058F5D0(); return 0.0f; }
float ext_0058F5E0(void* p0) { (void)p0; ::fn_0058F5E0(); return 0.0f; }
float ext_0058F5F0(void* p0) { (void)p0; ::fn_0058F5F0(); return 0.0f; }
void ext_00593F10() {  ::fn_00593F10(); }
void ext_0059D5A0() {  ::fn_0059D5A0(); }
void ext_005AC550() {  ::fn_005AC550(); }
void ext_005B1130() {  ::fn_005B1130(); }
void ext_005FF1B0() {  ::fn_005FF1B0(); }
void ext_006036F0() {  ::fn_006036F0(); }
const char* ext_0063DFF4(uint32_t p0) { (void)p0; ::fn_0063DFF4(); return static_cast<const char*>(nullptr); }
void ext_0063DFFA(double p0, double p1, double p2, double p3, const int32_t* p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_0063DFFA(); }
void* ext_0063E000() {  ::fn_0063E000(); return static_cast<void*>(nullptr); }
void ext_0063E006(void* p0) { (void)p0; ::fn_0063E006(); }
void ext_0063E00C(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_0063E00C(); }
void ext_0063E012(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_0063E012(); }
void ext_0063E018(void* p0, double p1, double p2, int p3, int p4, double p5, double p6) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; (void)p6; ::fn_0063E018(); }
void ext_0063E01E(void* p0, GLenum p1) { (void)p0; (void)p1; ::fn_0063E01E(); }
void ext_0063E024(void* p0, GLdouble p1, GLdouble p2, GLint p3, GLint p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_0063E024(); }
void ext_0063E02A(void* p0, double p1, double p2, double p3, int32_t p4, int32_t p5) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; ::fn_0063E02A(); }
void ext_0063E030() {  ::fn_0063E030(); }
void ext_0063E036(void* p0, double p1, int32_t p2, int32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_0063E036(); }
void ext_0063E03C(double p0, double p1, double p2, double p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_0063E03C(); }
void ext_0063E042() {  ::fn_0063E042(); }
void ext_0063E048(double p0, double p1, double p2, double p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_0063E048(); }
void ext_0063E210() {  ::fn_0063E210(); }
void ext_0063E260() {  ::fn_0063E260(); }
void ext_0063E380() {  ::fn_0063E380(); }
void ext_0063E5A0() {  ::fn_0063E5A0(); }
void ext_0063E760() {  ::fn_0063E760(); }
void ext_0063E930() {  ::fn_0063E930(); }
void ext_00640100() {  ::fn_00640100(); }
void ext_006407B0() {  ::fn_006407B0(); }
void ext_00640830() {  ::fn_00640830(); }
void ext_0065A9A0(void* p0) { (void)p0; ::fn_0065A9A0(); }
void ext_0065D130(void* p0) { (void)p0; ::fn_0065D130(); }
int ext_006629E0(const char* p0) { (void)p0; ::fn_006629E0(); return static_cast<int>(0); }
void ext_006633A0(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006633A0(); }
void ext_00663570(const char* p0, std::string* p1) { (void)p0; (void)p1; ::fn_00663570(); }
void ext_00671F10() {  ::fn_00671F10(); }
void ext_00672EB0() {  ::fn_00672EB0(); }
void ext_006737A0() {  ::fn_006737A0(); }
void* ext_00675100(void* p0, void* p1) { (void)p0; (void)p1; ::fn_00675100(); return static_cast<void*>(nullptr); }
void ext_00675650(void* p0) { (void)p0; ::fn_00675650(); }
void* ext_00675660(void* p0, void* p1, void* p2, uint32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_00675660(); return static_cast<void*>(nullptr); }
void ext_0067AB80() {  ::fn_0067AB80(); }
uint32_t ext_0067ADA0() {  ::fn_0067ADA0(); return static_cast<uint32_t>(0); }
void ext_00688ED0() {  ::fn_00688ED0(); }
void ext_006936C0(const float* p0, float* p1, float* p2, const float* p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006936C0(); }
void ext_006A342A() {  ::fn_006A342A(); }
ULONG ext_006A3430(void* p0) { (void)p0; ::fn_006A3430(); return static_cast<ULONG>(0); }
ULONG ext_006A3436(void* p0) { (void)p0; ::fn_006A3436(); return static_cast<ULONG>(0); }
void ext_006A343C(void* p0) { (void)p0; ::fn_006A343C(); }
void ext_006A3442() {  ::fn_006A3442(); }
void ext_006A3448() {  ::fn_006A3448(); }
void ext_006A344E() {  ::fn_006A344E(); }
void ext_006A3454(void* p0) { (void)p0; ::fn_006A3454(); }
void ext_006A345A() {  ::fn_006A345A(); }
int32_t ext_006A3460(void* p0, const char* p1, uint32_t p2, void* p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A3460(); return static_cast<int32_t>(0); }
void ext_006A3466() {  ::fn_006A3466(); }
int32_t ext_006A346C(void* p0, void* p1, void* p2, void* p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A346C(); return static_cast<int32_t>(0); }
int32_t ext_006A3472(void* p0, uint32_t p1, int32_t p2, void* p3, void* p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_006A3472(); return static_cast<int32_t>(0); }
int32_t ext_006A3478(void* p0, void* p1, void* p2) { (void)p0; (void)p1; (void)p2; ::fn_006A3478(); return static_cast<int32_t>(0); }
int32_t ext_006A347E(void* p0, int32_t p1, const void* p2, int32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A347E(); return static_cast<int32_t>(0); }
void* ext_006A3484(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A3484(); return static_cast<void*>(nullptr); }
int32_t ext_006A348A(void* p0, int32_t p1) { (void)p0; (void)p1; ::fn_006A348A(); return static_cast<int32_t>(0); }
int32_t ext_006A3490(void* p0) { (void)p0; ::fn_006A3490(); return static_cast<int32_t>(0); }
int32_t ext_006A3496(void* p0, void* p1, int32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A3496(); return static_cast<int32_t>(0); }
int32_t ext_006A349C(void** p0, const char* p1, uint32_t p2, int32_t p3, uint32_t p4, void* p5) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; ::fn_006A349C(); return static_cast<int32_t>(0); }
void ext_006A34A2() {  ::fn_006A34A2(); }
void ext_006A34A8() {  ::fn_006A34A8(); }
void ext_006A34D0(const char* p0, std::string* p1) { (void)p0; (void)p1; ::fn_006A34D0(); }
void ext_006A5C5C(void* p0) { (void)p0; ::fn_006A5C5C(); }
void* ext_006A5C62(uint32_t p0) { (void)p0; ::fn_006A5C62(); return static_cast<void*>(nullptr); }
void* ext_006A5C68(void* p0) { (void)p0; ::fn_006A5C68(); return static_cast<void*>(nullptr); }
void ext_006A5C6E(void* p0) { (void)p0; ::fn_006A5C6E(); }
void ext_006A5C74() {  ::fn_006A5C74(); }
void ext_006A5C7A() {  ::fn_006A5C7A(); }
void ext_006A5C80() {  ::fn_006A5C80(); }
void ext_006A5C86() {  ::fn_006A5C86(); }
void ext_006A5C8C() {  ::fn_006A5C8C(); }
void ext_006A5C92() {  ::fn_006A5C92(); }
void ext_006A5C98() {  ::fn_006A5C98(); }
void ext_006A5C9E() {  ::fn_006A5C9E(); }
void ext_006A5CA4() {  ::fn_006A5CA4(); }
void ext_006A5CAA() {  ::fn_006A5CAA(); }
void ext_006A5CB0() {  ::fn_006A5CB0(); }
void ext_006A5CB6() {  ::fn_006A5CB6(); }
void ext_006A5CBC() {  ::fn_006A5CBC(); }
void ext_006A5CC2() {  ::fn_006A5CC2(); }
void ext_006A5CC8() {  ::fn_006A5CC8(); }
void ext_006A5CCE() {  ::fn_006A5CCE(); }
void ext_006A5CD4() {  ::fn_006A5CD4(); }
void ext_006A5CDA() {  ::fn_006A5CDA(); }
void ext_006A5CE0(void* p0) { (void)p0; ::fn_006A5CE0(); }
int32_t ext_006A5CE6(void* p0, uintptr_t p1, uintptr_t p2, uint32_t p3, const void* p4, uintptr_t p5, uint32_t p6, uintptr_t p7) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; (void)p6; (void)p7; ::fn_006A5CE6(); return static_cast<int32_t>(0); }
DWORD ext_006A5CEC(void* p0, DWORD p1, DWORD p2) { (void)p0; (void)p1; (void)p2; ::fn_006A5CEC(); return static_cast<DWORD>(0); }
void ext_006A5CF2() {  ::fn_006A5CF2(); }
void ext_006A5CF8(uint32_t p0) { (void)p0; ::fn_006A5CF8(); }
void ext_006A5CFE() {  ::fn_006A5CFE(); }
void ext_006A5D04() {  ::fn_006A5D04(); }
void ext_006A5D0A() {  ::fn_006A5D0A(); }
void ext_006A5D10() {  ::fn_006A5D10(); }
void ext_006A5D16() {  ::fn_006A5D16(); }
void ext_006A5D1C() {  ::fn_006A5D1C(); }
void ext_006A5D22() {  ::fn_006A5D22(); }
void ext_006A5D28() {  ::fn_006A5D28(); }
void ext_006A5D2E() {  ::fn_006A5D2E(); }
void ext_006A5D34() {  ::fn_006A5D34(); }
void ext_006A5D3A() {  ::fn_006A5D3A(); }
void ext_006A5D40() {  ::fn_006A5D40(); }
void ext_006A5D46() {  ::fn_006A5D46(); }
void ext_006A5D4C() {  ::fn_006A5D4C(); }
void ext_006A5D52() {  ::fn_006A5D52(); }
void ext_006A5D58() {  ::fn_006A5D58(); }
void ext_006A5D5E() {  ::fn_006A5D5E(); }
void ext_006A5D64() {  ::fn_006A5D64(); }
void ext_006A5D6A() {  ::fn_006A5D6A(); }
void ext_006A5D70() {  ::fn_006A5D70(); }
void ext_006A5D76() {  ::fn_006A5D76(); }
void ext_006A5D7C() {  ::fn_006A5D7C(); }
void ext_006A5D82() {  ::fn_006A5D82(); }
void ext_006A5D88() {  ::fn_006A5D88(); }
void ext_006A5D8E() {  ::fn_006A5D8E(); }
int32_t ext_006A5D94(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A5D94(); return static_cast<int32_t>(0); }
void ext_006A5D9A() {  ::fn_006A5D9A(); }
int32_t ext_006A5DA0(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A5DA0(); return static_cast<int32_t>(0); }
void ext_006A5DA6() {  ::fn_006A5DA6(); }
void ext_006A5DAC() {  ::fn_006A5DAC(); }
LRESULT ext_006A5DB2(void* p0, UINT p1, WPARAM p2, LPARAM p3, LRESULT* p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_006A5DB2(); return static_cast<LRESULT>(0); }
void ext_006A5DB8() {  ::fn_006A5DB8(); }
void ext_006A5DBE() {  ::fn_006A5DBE(); }
void ext_006A5DC4() {  ::fn_006A5DC4(); }
void ext_006A5DCA() {  ::fn_006A5DCA(); }
void ext_006A5DD0() {  ::fn_006A5DD0(); }
void ext_006A5DD6() {  ::fn_006A5DD6(); }
void ext_006A5DDC() {  ::fn_006A5DDC(); }
void ext_006A5DE2() {  ::fn_006A5DE2(); }
void ext_006A5DE8() {  ::fn_006A5DE8(); }
void ext_006A5DEE() {  ::fn_006A5DEE(); }
void ext_006A5DF4() {  ::fn_006A5DF4(); }
void ext_006A5DFA(void* p0) { (void)p0; ::fn_006A5DFA(); }
void* ext_006A5E00(void* p0) { (void)p0; ::fn_006A5E00(); return static_cast<void*>(nullptr); }
void ext_006A5E06(void* p0) { (void)p0; ::fn_006A5E06(); }
void ext_006A5E0C(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A5E0C(); }
void ext_006A5E12(void* p0) { (void)p0; ::fn_006A5E12(); }
void ext_006A5E18() {  ::fn_006A5E18(); }
void ext_006A5E1E() {  ::fn_006A5E1E(); }
void ext_006A5E24() {  ::fn_006A5E24(); }
void ext_006A5E2A() {  ::fn_006A5E2A(); }
void ext_006A5E30() {  ::fn_006A5E30(); }
void ext_006A5E36() {  ::fn_006A5E36(); }
void ext_006A5E3C() {  ::fn_006A5E3C(); }
void ext_006A5E42() {  ::fn_006A5E42(); }
void ext_006A5E48() {  ::fn_006A5E48(); }
void ext_006A5E4E(void* p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; (void)p6; ::fn_006A5E4E(); }
void ext_006A5E54(void* p0) { (void)p0; ::fn_006A5E54(); }
void ext_006A5E5A(void* p0, int32_t p1, int32_t p2, int32_t p3, int32_t p4, int32_t p5) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; ::fn_006A5E5A(); }
void ext_006A5E60(const char* p0, uint32_t p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A5E60(); }
void* ext_006A5E66(void* p0) { (void)p0; ::fn_006A5E66(); return static_cast<void*>(nullptr); }
void ext_006A5E6C(void* p0, const char* p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A5E6C(); }
void ext_006A5E72(void* p0, int32_t p1) { (void)p0; (void)p1; ::fn_006A5E72(); }
void ext_006A5E78() {  ::fn_006A5E78(); }
void ext_006A5E7E() {  ::fn_006A5E7E(); }
void ext_006A5E84(void* p0) { (void)p0; ::fn_006A5E84(); }
void ext_006A5E8A() {  ::fn_006A5E8A(); }
void ext_006A5E90() {  ::fn_006A5E90(); }
void ext_006A5E96() {  ::fn_006A5E96(); }
void ext_006A5E9C() {  ::fn_006A5E9C(); }
void ext_006A5EA2(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A5EA2(); }
void ext_006A5EA8(void* p0) { (void)p0; ::fn_006A5EA8(); }
void ext_006A5EAE() {  ::fn_006A5EAE(); }
void ext_006A5EB4() {  ::fn_006A5EB4(); }
void ext_006A5EBA(void* p0) { (void)p0; ::fn_006A5EBA(); }
void* ext_006A5EC0(void* p0) { (void)p0; ::fn_006A5EC0(); return static_cast<void*>(nullptr); }
void* ext_006A5EC6(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A5EC6(); return static_cast<void*>(nullptr); }
void ext_006A5ECC(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A5ECC(); }
void ext_006A5ED2() {  ::fn_006A5ED2(); }
void ext_006A5ED8() {  ::fn_006A5ED8(); }
void* ext_006A5EDE(void* p0) { (void)p0; ::fn_006A5EDE(); return static_cast<void*>(nullptr); }
void ext_006A5EE4() {  ::fn_006A5EE4(); }
void ext_006A5EEA() {  ::fn_006A5EEA(); }
void ext_006A5EF0() {  ::fn_006A5EF0(); }
void ext_006A5EF6() {  ::fn_006A5EF6(); }
void ext_006A5EFC(void* p0) { (void)p0; ::fn_006A5EFC(); }
void ext_006A5F02() {  ::fn_006A5F02(); }
void ext_006A5F08() {  ::fn_006A5F08(); }
void ext_006A5F0E() {  ::fn_006A5F0E(); }
void ext_006A5F14() {  ::fn_006A5F14(); }
void ext_006A5F1A() {  ::fn_006A5F1A(); }
void ext_006A5F20() {  ::fn_006A5F20(); }
void ext_006A5F26() {  ::fn_006A5F26(); }
void ext_006A5F2C(void* p0) { (void)p0; ::fn_006A5F2C(); }
void ext_006A5F32() {  ::fn_006A5F32(); }
void ext_006A5F38(void* p0) { (void)p0; ::fn_006A5F38(); }
void ext_006A5F3E(void* p0, int p1, int p2, const char* p3, int p4, int p5) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; ::fn_006A5F3E(); }
void ext_006A5F44(void* p0, int p1, void* p2) { (void)p0; (void)p1; (void)p2; ::fn_006A5F44(); }
void ext_006A5F4A(void* p0, const void* p1) { (void)p0; (void)p1; ::fn_006A5F4A(); }
void ext_006A5F50(void* p0, const char* p1) { (void)p0; (void)p1; ::fn_006A5F50(); }
void ext_006A5F56(void* p0) { (void)p0; ::fn_006A5F56(); }
void* ext_006A5F5C(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A5F5C(); return static_cast<void*>(nullptr); }
int ext_006A5F62(void* p0) { (void)p0; ::fn_006A5F62(); return static_cast<int>(0); }
void ext_006A5F68(void* p0, int p1, const char* p2, const char* p3, unsigned int p4, const char* p5, void* p6, unsigned int p7) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; (void)p6; (void)p7; ::fn_006A5F68(); }
void ext_006A5F6E(void* p0) { (void)p0; ::fn_006A5F6E(); }
void ext_006A5F74() {  ::fn_006A5F74(); }
intptr_t ext_006A5F7A(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A5F7A(); return static_cast<intptr_t>(0); }
void ext_006A5F80() {  ::fn_006A5F80(); }
void ext_006A5F86() {  ::fn_006A5F86(); }
void ext_006A5F8C() {  ::fn_006A5F8C(); }
void ext_006A5F92(void* p0, uint32_t p1, void* p2) { (void)p0; (void)p1; (void)p2; ::fn_006A5F92(); }
void ext_006A5F98() {  ::fn_006A5F98(); }
void ext_006A5F9E() {  ::fn_006A5F9E(); }
int32_t ext_006A5FA4(void* p0) { (void)p0; ::fn_006A5FA4(); return static_cast<int32_t>(0); }
void ext_006A5FAA() {  ::fn_006A5FAA(); }
void ext_006A5FB0(void* p0) { (void)p0; ::fn_006A5FB0(); }
void ext_006A5FB6(void* p0) { (void)p0; ::fn_006A5FB6(); }
void ext_006A5FBC() {  ::fn_006A5FBC(); }
void ext_006A5FC2(void* p0, uint32_t p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A5FC2(); }
void ext_006A5FC8(void* p0) { (void)p0; ::fn_006A5FC8(); }
void ext_006A5FCE() {  ::fn_006A5FCE(); }
void ext_006A5FD4() {  ::fn_006A5FD4(); }
void ext_006A5FDA(void* p0, int32_t p1) { (void)p0; (void)p1; ::fn_006A5FDA(); }
void ext_006A5FE0(void* p0, uint32_t p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A5FE0(); }
void ext_006A5FE6(void* p0, uint32_t p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A5FE6(); }
void ext_006A5FEC() {  ::fn_006A5FEC(); }
void ext_006A5FF2(void* p0) { (void)p0; ::fn_006A5FF2(); }
void ext_006A5FF8() {  ::fn_006A5FF8(); }
void ext_006A5FFE(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A5FFE(); }
void* ext_006A6004(void* p0) { (void)p0; ::fn_006A6004(); return static_cast<void*>(nullptr); }
intptr_t ext_006A600A(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A600A(); return static_cast<intptr_t>(0); }
void ext_006A6010(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A6010(); }
void ext_006A6016(void* p0) { (void)p0; ::fn_006A6016(); }
void ext_006A601C(void* p0) { (void)p0; ::fn_006A601C(); }
void ext_006A6022() {  ::fn_006A6022(); }
void ext_006A6028() {  ::fn_006A6028(); }
void ext_006A602E() {  ::fn_006A602E(); }
void ext_006A6034() {  ::fn_006A6034(); }
void ext_006A603A() {  ::fn_006A603A(); }
void ext_006A6040() {  ::fn_006A6040(); }
void* ext_006A6046(void* p0, int32_t* p1, int32_t p2, uint32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A6046(); return static_cast<void*>(nullptr); }
void ext_006A604C() {  ::fn_006A604C(); }
void ext_006A6052() {  ::fn_006A6052(); }
void ext_006A6058() {  ::fn_006A6058(); }
void ext_006A605E() {  ::fn_006A605E(); }
void ext_006A6064() {  ::fn_006A6064(); }
void ext_006A606A() {  ::fn_006A606A(); }
void ext_006A6070() {  ::fn_006A6070(); }
void ext_006A6076() {  ::fn_006A6076(); }
void ext_006A607C() {  ::fn_006A607C(); }
void ext_006A6082() {  ::fn_006A6082(); }
void ext_006A6088(void* p0, void* p1, const char* p2, uint32_t p3, uint32_t p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_006A6088(); }
int ext_006A608E(void* p0, int p1) { (void)p0; (void)p1; ::fn_006A608E(); return static_cast<int>(0); }
int32_t ext_006A6094(void* p0, int32_t p1) { (void)p0; (void)p1; ::fn_006A6094(); return static_cast<int32_t>(0); }
void ext_006A609A(void* p0) { (void)p0; ::fn_006A609A(); }
void ext_006A60A0(void* p0) { (void)p0; ::fn_006A60A0(); }
void ext_006A60A6() {  ::fn_006A60A6(); }
void ext_006A60AC() {  ::fn_006A60AC(); }
void ext_006A60B2(void* p0) { (void)p0; ::fn_006A60B2(); }
void ext_006A60B8(void* p0) { (void)p0; ::fn_006A60B8(); }
void ext_006A60BE() {  ::fn_006A60BE(); }
void ext_006A60C4(uint32_t p0, uint32_t p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A60C4(); }
void ext_006A60CA() {  ::fn_006A60CA(); }
void ext_006A60D0(void* p0) { (void)p0; ::fn_006A60D0(); }
void ext_006A60D6(void* p0) { (void)p0; ::fn_006A60D6(); }
void ext_006A60DC(uintptr_t p0) { (void)p0; ::fn_006A60DC(); }
void ext_006A60E2() {  ::fn_006A60E2(); }
void ext_006A60E8(void* p0, int32_t p1, void* p2) { (void)p0; (void)p1; (void)p2; ::fn_006A60E8(); }
void ext_006A60EE(void* p0) { (void)p0; ::fn_006A60EE(); }
void ext_006A60F4() {  ::fn_006A60F4(); }
void ext_006A60FA() {  ::fn_006A60FA(); }
int32_t ext_006A6100(void* p0, int32_t p1, int32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A6100(); return static_cast<int32_t>(0); }
void* ext_006A6106(void* p0, void* p1, int32_t p2, int32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A6106(); return static_cast<void*>(nullptr); }
void* ext_006A610C(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A610C(); return static_cast<void*>(nullptr); }
void ext_006A6112() {  ::fn_006A6112(); }
void ext_006A6118(void* p0) { (void)p0; ::fn_006A6118(); }
void* ext_006A611E(uint32_t p0) { (void)p0; ::fn_006A611E(); return static_cast<void*>(nullptr); }
void ext_006A6124() {  ::fn_006A6124(); }
void ext_006A612A() {  ::fn_006A612A(); }
void ext_006A6130() {  ::fn_006A6130(); }
void ext_006A6136() {  ::fn_006A6136(); }
void ext_006A613C() {  ::fn_006A613C(); }
void ext_006A6142(void* p0, int32_t p1, int32_t p2, int32_t p3, int32_t p4, uint32_t p5) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; ::fn_006A6142(); }
void ext_006A6148(void* p0, int p1, int p2, uint32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A6148(); }
void ext_006A614E(void* p0, char* p1, int p2) { (void)p0; (void)p1; (void)p2; ::fn_006A614E(); }
void ext_006A6154() {  ::fn_006A6154(); }
void ext_006A615A() {  ::fn_006A615A(); }
void ext_006A6160() {  ::fn_006A6160(); }
void ext_006A6166(void* p0) { (void)p0; ::fn_006A6166(); }
void ext_006A616C(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A616C(); }
void ext_006A6172(void* p0, const RECT* p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A6172(); }
void ext_006A6178() {  ::fn_006A6178(); }
void ext_006A617E(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A617E(); }
void ext_006A6184(void* p0, DWORD p1, const RECT* p2, void* p3, DWORD p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_006A6184(); }
void ext_006A618A() {  ::fn_006A618A(); }
void ext_006A6190(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A6190(); }
void* ext_006A6196(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A6196(); return static_cast<void*>(nullptr); }
void ext_006A619C(void* p0) { (void)p0; ::fn_006A619C(); }
void ext_006A61A2(void* p0) { (void)p0; ::fn_006A61A2(); }
void* ext_006A61A8(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A61A8(); return static_cast<void*>(nullptr); }
void ext_006A61AE(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A61AE(); }
void ext_006A61B4(void* p0) { (void)p0; ::fn_006A61B4(); }
void ext_006A61BA(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A61BA(); }
void ext_006A61C0() {  ::fn_006A61C0(); }
void ext_006A61C6(void* p0, RECT* p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A61C6(); }
void ext_006A61CC() {  ::fn_006A61CC(); }
void ext_006A61D2(void* p0) { (void)p0; ::fn_006A61D2(); }
void ext_006A61D8() {  ::fn_006A61D8(); }
void ext_006A61DE() {  ::fn_006A61DE(); }
void ext_006A61E4(void* p0) { (void)p0; ::fn_006A61E4(); }
void ext_006A61EA() {  ::fn_006A61EA(); }
void ext_006A61F0() {  ::fn_006A61F0(); }
void ext_006A61F6() {  ::fn_006A61F6(); }
void ext_006A61FC() {  ::fn_006A61FC(); }
void ext_006A6202() {  ::fn_006A6202(); }
void ext_006A6208() {  ::fn_006A6208(); }
void ext_006A620E() {  ::fn_006A620E(); }
void ext_006A6214() {  ::fn_006A6214(); }
void ext_006A621A() {  ::fn_006A621A(); }
void ext_006A6220(uint32_t p0, uint32_t p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A6220(); }
void ext_006A6226() {  ::fn_006A6226(); }
void ext_006A622C() {  ::fn_006A622C(); }
void* ext_006A6232(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A6232(); return static_cast<void*>(nullptr); }
void ext_006A6238(void* p0, intptr_t p1, void* p2) { (void)p0; (void)p1; (void)p2; ::fn_006A6238(); }
void ext_006A623E() {  ::fn_006A623E(); }
void ext_006A6244() {  ::fn_006A6244(); }
void ext_006A624A(void* p0) { (void)p0; ::fn_006A624A(); }
void ext_006A6250(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A6250(); }
void ext_006A6256() {  ::fn_006A6256(); }
void ext_006A625C() {  ::fn_006A625C(); }
void ext_006A6262() {  ::fn_006A6262(); }
void ext_006A6268() {  ::fn_006A6268(); }
void ext_006A626E() {  ::fn_006A626E(); }
void ext_006A6274() {  ::fn_006A6274(); }
void ext_006A627A() {  ::fn_006A627A(); }
void ext_006A6280() {  ::fn_006A6280(); }
void ext_006A6286() {  ::fn_006A6286(); }
void ext_006A628C() {  ::fn_006A628C(); }
void ext_006A6292() {  ::fn_006A6292(); }
void ext_006A6298() {  ::fn_006A6298(); }
void ext_006A629E() {  ::fn_006A629E(); }
void ext_006A62A4() {  ::fn_006A62A4(); }
void ext_006A62AA() {  ::fn_006A62AA(); }
void ext_006A62B0() {  ::fn_006A62B0(); }
void ext_006A62B6() {  ::fn_006A62B6(); }
void ext_006A62BC() {  ::fn_006A62BC(); }
void ext_006A62C2() {  ::fn_006A62C2(); }
void ext_006A62C8() {  ::fn_006A62C8(); }
void ext_006A62CE() {  ::fn_006A62CE(); }
void ext_006A62D4() {  ::fn_006A62D4(); }
void ext_006A62DA() {  ::fn_006A62DA(); }
void ext_006A62E0() {  ::fn_006A62E0(); }
void ext_006A62E6() {  ::fn_006A62E6(); }
void ext_006A62EC() {  ::fn_006A62EC(); }
void ext_006A62F2() {  ::fn_006A62F2(); }
void ext_006A62F8() {  ::fn_006A62F8(); }
void* ext_006A62FE() {  ::fn_006A62FE(); return static_cast<void*>(nullptr); }
void ext_006A6304(uint32_t p0) { (void)p0; ::fn_006A6304(); }
int32_t ext_006A630A(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A630A(); return static_cast<int32_t>(0); }
void ext_006A6310(void* p0) { (void)p0; ::fn_006A6310(); }
void ext_006A6316() {  ::fn_006A6316(); }
void ext_006A631C() {  ::fn_006A631C(); }
void ext_006A6322(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A6322(); }
void ext_006A6328(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A6328(); }
void ext_006A632E() {  ::fn_006A632E(); }
void* ext_006A6334(void* p0, void* p1, int32_t p2, int32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A6334(); return static_cast<void*>(nullptr); }
void ext_006A633A() {  ::fn_006A633A(); }
void ext_006A6340() {  ::fn_006A6340(); }
void ext_006A6346() {  ::fn_006A6346(); }
void ext_006A634C() {  ::fn_006A634C(); }
void ext_006A6352() {  ::fn_006A6352(); }
void ext_006A6358() {  ::fn_006A6358(); }
void* ext_006A635E(void* p0) { (void)p0; ::fn_006A635E(); return static_cast<void*>(nullptr); }
void ext_006A6364(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A6364(); }
void ext_006A636A(void* p0, int p1) { (void)p0; (void)p1; ::fn_006A636A(); }
void ext_006A6370() {  ::fn_006A6370(); }
uint32_t ext_006A6376(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A6376(); return static_cast<uint32_t>(0); }
void ext_006A637C() {  ::fn_006A637C(); }
void ext_006A6382() {  ::fn_006A6382(); }
void ext_006A6388() {  ::fn_006A6388(); }
void ext_006A638E() {  ::fn_006A638E(); }
void ext_006A6394() {  ::fn_006A6394(); }
void ext_006A639A() {  ::fn_006A639A(); }
void ext_006A63A0() {  ::fn_006A63A0(); }
void ext_006A63A6() {  ::fn_006A63A6(); }
void ext_006A63AC() {  ::fn_006A63AC(); }
void ext_006A63B2(void* p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_006A63B2(); }
void ext_006A63B8(void* p0) { (void)p0; ::fn_006A63B8(); }
int32_t ext_006A63BE(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A63BE(); return static_cast<int32_t>(0); }
void ext_006A63C4(void* p0, uint8_t p1) { (void)p0; (void)p1; ::fn_006A63C4(); }
void ext_006A63CA(uint32_t p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A63CA(); }
uint32_t ext_006A63D0(uint32_t p0) { (void)p0; ::fn_006A63D0(); return static_cast<uint32_t>(0); }
uint32_t ext_006A63D6(uint32_t p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A63D6(); return static_cast<uint32_t>(0); }
void ext_006A63DC() {  ::fn_006A63DC(); }
void ext_006A63E2() {  ::fn_006A63E2(); }
void ext_006A63E8() {  ::fn_006A63E8(); }
void ext_006A63EE() {  ::fn_006A63EE(); }
void ext_006A63F4(void* p0, int p1, int p2, const void* p3, int p4, int p5, int p6, int p7) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; (void)p6; (void)p7; ::fn_006A63F4(); }
void* ext_006A63FA(void* p0, void* p1, int32_t p2, int32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A63FA(); return static_cast<void*>(nullptr); }
void* ext_006A6400(void* p0) { (void)p0; ::fn_006A6400(); return static_cast<void*>(nullptr); }
void ext_006A6406(void* p0, int p1, int p2, int p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A6406(); }
void ext_006A640C(void* p0, int32_t p1, int32_t p2, int32_t p3, int32_t p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_006A640C(); }
int32_t ext_006A6412(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A6412(); return static_cast<int32_t>(0); }
uint32_t ext_006A6418(void* p0) { (void)p0; ::fn_006A6418(); return static_cast<uint32_t>(0); }
void ext_006A641E(void* p0) { (void)p0; ::fn_006A641E(); }
void ext_006A6424() {  ::fn_006A6424(); }
void ext_006A642A() {  ::fn_006A642A(); }
void ext_006A6430() {  ::fn_006A6430(); }
void ext_006A6436(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A6436(); }
uint32_t ext_006A643C(void* p0) { (void)p0; ::fn_006A643C(); return static_cast<uint32_t>(0); }
void ext_006A6442(void* p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; (void)p6; (void)p7; (void)p8; ::fn_006A6442(); }
void ext_006A6448() {  ::fn_006A6448(); }
void ext_006A644E(void* p0, int32_t p1) { (void)p0; (void)p1; ::fn_006A644E(); }
void ext_006A6454(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A6454(); }
void ext_006A645A(void* p0, uint32_t p1, uint32_t p2, const char* p3, uint32_t p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_006A645A(); }
void ext_006A6460(void* p0, uint32_t p1, uint32_t p2, void* p3, void* p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_006A6460(); }
void ext_006A6466() {  ::fn_006A6466(); }
void ext_006A646C() {  ::fn_006A646C(); }
void ext_006A6472() {  ::fn_006A6472(); }
void ext_006A6478() {  ::fn_006A6478(); }
void ext_006A647E() {  ::fn_006A647E(); }
void ext_006A6484() {  ::fn_006A6484(); }
void ext_006A648A() {  ::fn_006A648A(); }
void ext_006A6490() {  ::fn_006A6490(); }
void ext_006A6496() {  ::fn_006A6496(); }
void ext_006A649C() {  ::fn_006A649C(); }
void ext_006A64A2(void* p0) { (void)p0; ::fn_006A64A2(); }
void ext_006A64A8() {  ::fn_006A64A8(); }
uintptr_t ext_006A64AE(uint32_t p0, uintptr_t p1, uintptr_t p2, uintptr_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A64AE(); return static_cast<uintptr_t>(0); }
void ext_006A64B4() {  ::fn_006A64B4(); }
void ext_006A64BA(void* p0) { (void)p0; ::fn_006A64BA(); }
int ext_006A64C0(void* p0, int p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A64C0(); return static_cast<int>(0); }
void ext_006A64C6(void* p0, int p1, void* p2) { (void)p0; (void)p1; (void)p2; ::fn_006A64C6(); }
void ext_006A64CC(void* p0) { (void)p0; ::fn_006A64CC(); }
void ext_006A64D2() {  ::fn_006A64D2(); }
void ext_006A64D8() {  ::fn_006A64D8(); }
void* ext_006A64DE(void* p0) { (void)p0; ::fn_006A64DE(); return static_cast<void*>(nullptr); }
void ext_006A64E4() {  ::fn_006A64E4(); }
void ext_006A64EA() {  ::fn_006A64EA(); }
void ext_006A64F0(void* p0, void* p1, uint32_t p2, const char* p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A64F0(); }
void ext_006A64F6(void* p0, uint32_t p1, uint32_t p2, char* p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A64F6(); }
void ext_006A64FC(void* p0) { (void)p0; ::fn_006A64FC(); }
void ext_006A6502(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A6502(); }
void ext_006A6508(void* p0, const char* p1) { (void)p0; (void)p1; ::fn_006A6508(); }
void ext_006A650E(void* p0, void* p1, uint32_t p2, uint32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A650E(); }
void ext_006A6514(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A6514(); }
void ext_006A651A(void* p0, void* p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A651A(); }
uint32_t ext_006A6520(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A6520(); return static_cast<uint32_t>(0); }
void ext_006A6526(void* p0) { (void)p0; ::fn_006A6526(); }
void ext_006A652C(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A652C(); }
int32_t ext_006A6532(void* p0, const char* p1, const char* p2, int32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A6532(); return static_cast<int32_t>(0); }
void ext_006A6538(void* p0, const char* p1) { (void)p0; (void)p1; ::fn_006A6538(); }
void ext_006A653E() {  ::fn_006A653E(); }
void ext_006A6544(void* p0) { (void)p0; ::fn_006A6544(); }
void ext_006A654A() {  ::fn_006A654A(); }
void ext_006A6550() {  ::fn_006A6550(); }
void ext_006A6556() {  ::fn_006A6556(); }
void ext_006A655C() {  ::fn_006A655C(); }
void ext_006A6562() {  ::fn_006A6562(); }
void ext_006A6568() {  ::fn_006A6568(); }
void ext_006A656E() {  ::fn_006A656E(); }
void ext_006A6574() {  ::fn_006A6574(); }
void ext_006A657A() {  ::fn_006A657A(); }
void ext_006A6580() {  ::fn_006A6580(); }
void ext_006A6586() {  ::fn_006A6586(); }
void ext_006A658C() {  ::fn_006A658C(); }
void ext_006A6592() {  ::fn_006A6592(); }
void ext_006A6598() {  ::fn_006A6598(); }
void ext_006A659E() {  ::fn_006A659E(); }
void ext_006A65A4() {  ::fn_006A65A4(); }
void ext_006A65AA() {  ::fn_006A65AA(); }
void ext_006A65B0() {  ::fn_006A65B0(); }
void ext_006A65B6() {  ::fn_006A65B6(); }
void ext_006A65BC() {  ::fn_006A65BC(); }
void ext_006A65C2() {  ::fn_006A65C2(); }
void ext_006A65C8() {  ::fn_006A65C8(); }
void ext_006A65CE(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A65CE(); }
void ext_006A65D4(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A65D4(); }
int32_t ext_006A65DA(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A65DA(); return static_cast<int32_t>(0); }
int32_t ext_006A65E0(void* p0, uint32_t p1, int32_t p2, int32_t p3, void* p4, void* p5) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; ::fn_006A65E0(); return static_cast<int32_t>(0); }
void ext_006A65E6() {  ::fn_006A65E6(); }
void ext_006A65EC() {  ::fn_006A65EC(); }
void ext_006A65F2(void* p0) { (void)p0; ::fn_006A65F2(); }
void ext_006A65F8(void* p0, int32_t p1, int32_t p2, int32_t p3, int32_t p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_006A65F8(); }
void ext_006A65FE(void* p0, int p1, int p2, int p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A65FE(); }
void ext_006A6604(void* p0, int p1, int p2, int p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A6604(); }
int ext_006A660A(void* p0, int p1) { (void)p0; (void)p1; ::fn_006A660A(); return static_cast<int>(0); }
void ext_006A6610(uint32_t p0, uint32_t p1, void* p2) { (void)p0; (void)p1; (void)p2; ::fn_006A6610(); }
void* ext_006A6616(void* p0, uint32_t p1, const void* p2, int32_t p3, int32_t p4, uint32_t p5, uint32_t p6, uintptr_t p7, void* p8, void* p9) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; (void)p6; (void)p7; (void)p8; (void)p9; ::fn_006A6616(); return static_cast<void*>(nullptr); }
int32_t ext_006A661C(void* p0, uint32_t p1, const void* p2, void* p3, uint32_t p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_006A661C(); return static_cast<int32_t>(0); }
void ext_006A6622(void* p0) { (void)p0; ::fn_006A6622(); }
void ext_006A6628() {  ::fn_006A6628(); }
void ext_006A662E() {  ::fn_006A662E(); }
void ext_006A6634() {  ::fn_006A6634(); }
void ext_006A663A(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A663A(); }
void ext_006A6640(void* p0) { (void)p0; ::fn_006A6640(); }
void ext_006A6646() {  ::fn_006A6646(); }
void ext_006A664C() {  ::fn_006A664C(); }
void ext_006A6652() {  ::fn_006A6652(); }
void ext_006A6658() {  ::fn_006A6658(); }
void ext_006A665E(void* p0, uint32_t p1, uint32_t p2, void* p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A665E(); }
void ext_006A6664() {  ::fn_006A6664(); }
int ext_006A666A(void* p0) { (void)p0; ::fn_006A666A(); return static_cast<int>(0); }
void ext_006A6670() {  ::fn_006A6670(); }
void ext_006A6676() {  ::fn_006A6676(); }
void ext_006A667C() {  ::fn_006A667C(); }
void ext_006A6682() {  ::fn_006A6682(); }
void ext_006A6688() {  ::fn_006A6688(); }
void ext_006A668E() {  ::fn_006A668E(); }
void ext_006A6694() {  ::fn_006A6694(); }
void ext_006A669A() {  ::fn_006A669A(); }
void ext_006A66A0() {  ::fn_006A66A0(); }
void ext_006A66A6() {  ::fn_006A66A6(); }
void ext_006A66AC() {  ::fn_006A66AC(); }
void ext_006A66B2() {  ::fn_006A66B2(); }
void ext_006A66B8() {  ::fn_006A66B8(); }
void ext_006A66BE() {  ::fn_006A66BE(); }
void ext_006A66C4() {  ::fn_006A66C4(); }
void ext_006A66CA() {  ::fn_006A66CA(); }
void ext_006A66D0() {  ::fn_006A66D0(); }
void ext_006A66D6() {  ::fn_006A66D6(); }
void ext_006A66DC() {  ::fn_006A66DC(); }
void ext_006A66E2() {  ::fn_006A66E2(); }
void ext_006A66E8() {  ::fn_006A66E8(); }
void ext_006A66EE() {  ::fn_006A66EE(); }
void ext_006A66F4() {  ::fn_006A66F4(); }
void ext_006A66FA() {  ::fn_006A66FA(); }
void ext_006A6700() {  ::fn_006A6700(); }
void ext_006A6706() {  ::fn_006A6706(); }
void ext_006A670C() {  ::fn_006A670C(); }
int32_t ext_006A6712(int32_t p0) { (void)p0; ::fn_006A6712(); return static_cast<int32_t>(0); }
void ext_006A6718() {  ::fn_006A6718(); }
void ext_006A671E() {  ::fn_006A671E(); }
uint32_t ext_006A6724(void* p0) { (void)p0; ::fn_006A6724(); return static_cast<uint32_t>(0); }
uint32_t ext_006A672A(void* p0) { (void)p0; ::fn_006A672A(); return static_cast<uint32_t>(0); }
void ext_006A6730() {  ::fn_006A6730(); }
void ext_006A6736() {  ::fn_006A6736(); }
void ext_006A673C(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A673C(); }
void ext_006A6742(void* p0) { (void)p0; ::fn_006A6742(); }
void ext_006A6748(void* p0) { (void)p0; ::fn_006A6748(); }
void ext_006A674E() {  ::fn_006A674E(); }
void ext_006A6754() {  ::fn_006A6754(); }
void ext_006A675A() {  ::fn_006A675A(); }
void ext_006A6760(void* p0, int32_t p1) { (void)p0; (void)p1; ::fn_006A6760(); }
void ext_006A6766() {  ::fn_006A6766(); }
void ext_006A676C(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A676C(); }
void ext_006A6772() {  ::fn_006A6772(); }
void ext_006A6778(void* p0) { (void)p0; ::fn_006A6778(); }
void ext_006A677E() {  ::fn_006A677E(); }
void ext_006A6784(void* p0) { (void)p0; ::fn_006A6784(); }
void ext_006A678A(void* p0, DWORD p1, DWORD p2) { (void)p0; (void)p1; (void)p2; ::fn_006A678A(); }
void ext_006A6790(void* p0, int32_t p1, int32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A6790(); }
void ext_006A6796(void* p0, int32_t p1, void* p2) { (void)p0; (void)p1; (void)p2; ::fn_006A6796(); }
void ext_006A679C(void* p0) { (void)p0; ::fn_006A679C(); }
void ext_006A67A2(void* p0) { (void)p0; ::fn_006A67A2(); }
void* ext_006A67A8(void* p0) { (void)p0; ::fn_006A67A8(); return static_cast<void*>(nullptr); }
void ext_006A67AE(void* p0) { (void)p0; ::fn_006A67AE(); }
int32_t ext_006A67B4(void* p0, void* p1, int32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A67B4(); return static_cast<int32_t>(0); }
void* ext_006A67BA() {  ::fn_006A67BA(); return static_cast<void*>(nullptr); }
void ext_006A67C0(void* p0, RECT* p1) { (void)p0; (void)p1; ::fn_006A67C0(); }
void ext_006A67C6(void* p0, RECT* p1) { (void)p0; (void)p1; ::fn_006A67C6(); }
void ext_006A67CC(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A67CC(); }
void* ext_006A67D2() {  ::fn_006A67D2(); return static_cast<void*>(nullptr); }
void* ext_006A67D8() {  ::fn_006A67D8(); return static_cast<void*>(nullptr); }
void ext_006A67DE(void* p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, void* p5, void* p6, int32_t p7) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; (void)p6; (void)p7; ::fn_006A67DE(); }
void ext_006A67E4(void* p0, int32_t p1, void* p2, int32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A67E4(); }
void ext_006A67EA() {  ::fn_006A67EA(); }
void ext_006A67F0() {  ::fn_006A67F0(); }
void ext_006A67F6() {  ::fn_006A67F6(); }
void ext_006A67FC() {  ::fn_006A67FC(); }
void ext_006A6802() {  ::fn_006A6802(); }
void ext_006A6808(void* p0) { (void)p0; ::fn_006A6808(); }
void ext_006A680E() {  ::fn_006A680E(); }
void ext_006A6814() {  ::fn_006A6814(); }
void ext_006A681A(void* p0) { (void)p0; ::fn_006A681A(); }
uint32_t ext_006A6820(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A6820(); return static_cast<uint32_t>(0); }
void* ext_006A6826(void* p0, void* p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A6826(); return static_cast<void*>(nullptr); }
void ext_006A682C(void* p0, uint32_t p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A682C(); }
uint32_t ext_006A6832(void* p0, uint32_t p1, uint32_t p2, uint32_t* p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_006A6832(); return static_cast<uint32_t>(0); }
void ext_006A6838() {  ::fn_006A6838(); }
uint32_t ext_006A683E(void* p0, uint32_t p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A683E(); return static_cast<uint32_t>(0); }
uintptr_t ext_006A6844(...) {  return static_cast<uintptr_t>(0); }
uintptr_t ext_006A684A(...) {  return static_cast<uintptr_t>(0); }
uintptr_t ext_006A6850(...) {  return static_cast<uintptr_t>(0); }
uintptr_t ext_006A6856(...) {  return static_cast<uintptr_t>(0); }
uintptr_t ext_006A685C(...) {  return static_cast<uintptr_t>(0); }
uintptr_t ext_006A6862(...) {  return static_cast<uintptr_t>(0); }
uintptr_t ext_006A6868(...) {  return static_cast<uintptr_t>(0); }
uintptr_t ext_006A686E(...) {  return static_cast<uintptr_t>(0); }
uintptr_t ext_006A6874(...) {  return static_cast<uintptr_t>(0); }
uintptr_t ext_006A687A(...) {  return static_cast<uintptr_t>(0); }
void ext_006A6880() {  ::fn_006A6880(); }
void ext_006A6886(void* p0) { (void)p0; ::fn_006A6886(); }
void ext_006A688C() {  ::fn_006A688C(); }
void ext_006A6892(void* p0) { (void)p0; ::fn_006A6892(); }
void ext_006A6898(void* p0, uint32_t p1, void* p2, void* p3, void* p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_006A6898(); }
void ext_006A689E() {  ::fn_006A689E(); }
void ext_006A68A4() {  ::fn_006A68A4(); }
void ext_006A68AA() {  ::fn_006A68AA(); }
void ext_006A68B0() {  ::fn_006A68B0(); }
void ext_006A68B6() {  ::fn_006A68B6(); }
void ext_006A68BC() {  ::fn_006A68BC(); }
void ext_006A68C2() {  ::fn_006A68C2(); }
void ext_006A68C8() {  ::fn_006A68C8(); }
void ext_006A68CE() {  ::fn_006A68CE(); }
void ext_006A68D4() {  ::fn_006A68D4(); }
void ext_006A68DA() {  ::fn_006A68DA(); }
void ext_006A68E0() {  ::fn_006A68E0(); }
void ext_006A68E6() {  ::fn_006A68E6(); }
void ext_006A68EC() {  ::fn_006A68EC(); }
void ext_006A68F2() {  ::fn_006A68F2(); }
void ext_006A68F8() {  ::fn_006A68F8(); }
void ext_006A68FE() {  ::fn_006A68FE(); }
void ext_006A6904() {  ::fn_006A6904(); }
void ext_006A690A() {  ::fn_006A690A(); }
void ext_006A6910(void* p0) { (void)p0; ::fn_006A6910(); }
void ext_006A6916() {  ::fn_006A6916(); }
void ext_006A691C() {  ::fn_006A691C(); }
void ext_006A6922() {  ::fn_006A6922(); }
void ext_006A6928() {  ::fn_006A6928(); }
void ext_006A692E() {  ::fn_006A692E(); }
void ext_006A6934() {  ::fn_006A6934(); }
void ext_006A693A() {  ::fn_006A693A(); }
void ext_006A6940() {  ::fn_006A6940(); }
void ext_006A6946() {  ::fn_006A6946(); }
void ext_006A694C() {  ::fn_006A694C(); }
void ext_006A6952() {  ::fn_006A6952(); }
void ext_006A6958() {  ::fn_006A6958(); }
void ext_006A695E() {  ::fn_006A695E(); }
void ext_006A6964() {  ::fn_006A6964(); }
void ext_006A696A() {  ::fn_006A696A(); }
void ext_006A6970() {  ::fn_006A6970(); }
void ext_006A6976() {  ::fn_006A6976(); }
void ext_006A697C() {  ::fn_006A697C(); }
void ext_006A6982() {  ::fn_006A6982(); }
void ext_006A6988() {  ::fn_006A6988(); }
void ext_006A698E() {  ::fn_006A698E(); }
void ext_006A6994() {  ::fn_006A6994(); }
void ext_006A699A() {  ::fn_006A699A(); }
void ext_006A69A0() {  ::fn_006A69A0(); }
void ext_006A69A6(void* p0) { (void)p0; ::fn_006A69A6(); }
void ext_006A69AC(void* p0) { (void)p0; ::fn_006A69AC(); }
void ext_006A69B2() {  ::fn_006A69B2(); }
void ext_006A69B8(void* p0, int p1) { (void)p0; (void)p1; ::fn_006A69B8(); }
void ext_006A69BE(void* p0) { (void)p0; ::fn_006A69BE(); }
void ext_006A69C4(void* p0) { (void)p0; ::fn_006A69C4(); }
int ext_006A69CA(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A69CA(); return static_cast<int>(0); }
void ext_006A69D0() {  ::fn_006A69D0(); }
void ext_006A69D6(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A69D6(); }
uint32_t ext_006A69DC(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A69DC(); return static_cast<uint32_t>(0); }
void ext_006A69E2(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A69E2(); }
void ext_006A69E8(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A69E8(); }
void ext_006A69EE(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A69EE(); }
void ext_006A69F4(void* p0, const void* p1) { (void)p0; (void)p1; ::fn_006A69F4(); }
void ext_006A69FA(void* p0) { (void)p0; ::fn_006A69FA(); }
void ext_006A6A00(void* p0, void* p1) { (void)p0; (void)p1; ::fn_006A6A00(); }
void ext_006A6A06() {  ::fn_006A6A06(); }
void ext_006A6A0C() {  ::fn_006A6A0C(); }
void ext_006A6A12() {  ::fn_006A6A12(); }
void ext_006A6A18() {  ::fn_006A6A18(); }
void ext_006A6A1E(void* p0) { (void)p0; ::fn_006A6A1E(); }
void ext_006A6A24() {  ::fn_006A6A24(); }
void ext_006A6A2A() {  ::fn_006A6A2A(); }
void ext_006A6A30() {  ::fn_006A6A30(); }
void ext_006A6A36() {  ::fn_006A6A36(); }
void ext_006A6A3C() {  ::fn_006A6A3C(); }
void ext_006A6A42() {  ::fn_006A6A42(); }
void ext_006A6A48() {  ::fn_006A6A48(); }
void ext_006A6A4E() {  ::fn_006A6A4E(); }
void ext_006A6A54() {  ::fn_006A6A54(); }
void ext_006A6A5A() {  ::fn_006A6A5A(); }
void ext_006A6A60() {  ::fn_006A6A60(); }
void ext_006A6A66() {  ::fn_006A6A66(); }
void ext_006A6A6C() {  ::fn_006A6A6C(); }
void ext_006A6A72() {  ::fn_006A6A72(); }
void ext_006A6A78() {  ::fn_006A6A78(); }
void ext_006A6A7E() {  ::fn_006A6A7E(); }
void ext_006A6A84() {  ::fn_006A6A84(); }
void ext_006A6A8A() {  ::fn_006A6A8A(); }
void ext_006A6A90() {  ::fn_006A6A90(); }
uint32_t ext_006A6A96(void* p0) { (void)p0; ::fn_006A6A96(); return static_cast<uint32_t>(0); }
uint32_t ext_006A6A9C(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_006A6A9C(); return static_cast<uint32_t>(0); }
void ext_006A6AA2() {  ::fn_006A6AA2(); }
void ext_006A6AA8() {  ::fn_006A6AA8(); }
void ext_006A6AAE() {  ::fn_006A6AAE(); }
void ext_006A6AB4() {  ::fn_006A6AB4(); }
void ext_006A6ABA() {  ::fn_006A6ABA(); }
void ext_006A6AC0() {  ::fn_006A6AC0(); }
void ext_006A6AC6() {  ::fn_006A6AC6(); }
void ext_006A6ACC() {  ::fn_006A6ACC(); }
void ext_006A6AD2() {  ::fn_006A6AD2(); }
void ext_006A6AD8() {  ::fn_006A6AD8(); }
void ext_006A6ADE() {  ::fn_006A6ADE(); }
void ext_006A6AE4() {  ::fn_006A6AE4(); }
void ext_006A6AEA() {  ::fn_006A6AEA(); }
void ext_006A6AF0() {  ::fn_006A6AF0(); }
void ext_006A6AF6(void* p0) { (void)p0; ::fn_006A6AF6(); }
uint32_t ext_006A6AFC(void* p0, uint32_t p1, uint32_t* p2) { (void)p0; (void)p1; (void)p2; ::fn_006A6AFC(); return static_cast<uint32_t>(0); }
uint32_t ext_006A6B02(uint32_t p0) { (void)p0; ::fn_006A6B02(); return static_cast<uint32_t>(0); }
void ext_006A6B08() {  ::fn_006A6B08(); }
void ext_006A6B0E() {  ::fn_006A6B0E(); }
void ext_006A6B14() {  ::fn_006A6B14(); }
void ext_006A6B1A() {  ::fn_006A6B1A(); }
void ext_006A6B20() {  ::fn_006A6B20(); }
void ext_006A6B26() {  ::fn_006A6B26(); }
void ext_006A6B2C() {  ::fn_006A6B2C(); }
void ext_006A6B32() {  ::fn_006A6B32(); }
void ext_006A6B38() {  ::fn_006A6B38(); }
void ext_006A6B3E() {  ::fn_006A6B3E(); }
void ext_006A6B44(void* p0) { (void)p0; ::fn_006A6B44(); }
void* ext_006A6B4A(void* p0, int32_t p1) { (void)p0; (void)p1; ::fn_006A6B4A(); return static_cast<void*>(nullptr); }
void ext_006A6B50() {  ::fn_006A6B50(); }
void ext_006A6B56() {  ::fn_006A6B56(); }
void ext_006A6B5C() {  ::fn_006A6B5C(); }
void ext_006A6B62() {  ::fn_006A6B62(); }
void ext_006A6B68() {  ::fn_006A6B68(); }
void ext_006A6B6E() {  ::fn_006A6B6E(); }
void ext_006A6B74() {  ::fn_006A6B74(); }
void ext_006A6B7A() {  ::fn_006A6B7A(); }
void ext_006A6B80() {  ::fn_006A6B80(); }
void ext_006A6B86() {  ::fn_006A6B86(); }
void ext_006A6B8C() {  ::fn_006A6B8C(); }
void ext_006A6B92() {  ::fn_006A6B92(); }
void ext_006A6BE2() {  ::fn_006A6BE2(); }
void ext_006A6DC0() {  ::fn_006A6DC0(); }
void ext_006A6DC6() {  ::fn_006A6DC6(); }
void ext_006A6DCC() {  ::fn_006A6DCC(); }
[[noreturn]] void ext_006A6DD2(const void* p0, const void* p1) { (void)p0; (void)p1; ::fn_006A6DD2(); std::abort(); }
void* ext_006A6E8C(void* p0, int p1, size_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A6E8C(); return static_cast<void*>(nullptr); }
double ext_006A6E92(double p0) { (void)p0; ::fn_006A6E92(); return 0.0; }
void ext_006A6E98() {  ::fn_006A6E98(); }
void* ext_006A6E9E(const void* p0, int32_t p1, const void* p2, const void* p3, int32_t p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_006A6E9E(); return static_cast<void*>(nullptr); }
double ext_006A6EA4(double p0, double p1) { (void)p0; (void)p1; ::fn_006A6EA4(); return 0.0; }
double ext_006A6EAA(double p0) { (void)p0; ::fn_006A6EAA(); return 0.0; }
double ext_006A6EB0(double p0) { (void)p0; ::fn_006A6EB0(); return 0.0; }
void ext_006A6EEC() {  ::fn_006A6EEC(); }
void ext_006A6EF2() {  ::fn_006A6EF2(); }
void* ext_006A6EF8(void* p0, const void* p1, size_t p2) { (void)p0; (void)p1; (void)p2; ::fn_006A6EF8(); return static_cast<void*>(nullptr); }
void* ext_006A724A(void* p0) { (void)p0; ::fn_006A724A(); return static_cast<void*>(nullptr); }
double ext_006A7250(double p0) { (void)p0; ::fn_006A7250(); return 0.0; }
double ext_006A7256(double p0) { (void)p0; ::fn_006A7256(); return 0.0; }
void ext_006A725C() {  ::fn_006A725C(); }
void ext_006A7262() {  ::fn_006A7262(); }
double ext_006A73BA(double p0) { (void)p0; ::fn_006A73BA(); return 0.0; }
double ext_006A73C0(double p0) { (void)p0; ::fn_006A73C0(); return 0.0; }
void ext_006A73C6() {  ::fn_006A73C6(); }
double ext_006A73CC(double p0, double p1) { (void)p0; (void)p1; ::fn_006A73CC(); return 0.0; }
void ext_006A73D2() {  ::fn_006A73D2(); }
void ext_006A73D8() {  ::fn_006A73D8(); }
void ext_006A73DE() {  ::fn_006A73DE(); }
void ext_006A746E() {  ::fn_006A746E(); }
void ext_006A7474() {  ::fn_006A7474(); }
void ext_006A747A() {  ::fn_006A747A(); }
void ext_006A74DA() {  ::fn_006A74DA(); }
void ext_006A759E() {  ::fn_006A759E(); }
void ext_006A75EC() {  ::fn_006A75EC(); }
void ext_006A76DE() {  ::fn_006A76DE(); }
void ext_006A76E4() {  ::fn_006A76E4(); }
void ext_006A77AA() {  ::fn_006A77AA(); }
void ext_006A78B4() {  ::fn_006A78B4(); }
void ext_006A78BA() {  ::fn_006A78BA(); }
void ext_006A78C0() {  ::fn_006A78C0(); }
void ext_006A78C6() {  ::fn_006A78C6(); }
void ext_006A78CC() {  ::fn_006A78CC(); }
void ext_006A78D2() {  ::fn_006A78D2(); }
void ext_006A78D8() {  ::fn_006A78D8(); }
void ext_006A78DE() {  ::fn_006A78DE(); }
void ext_006A78E4() {  ::fn_006A78E4(); }
void ext_006A78EA() {  ::fn_006A78EA(); }
void ext_006A78F0() {  ::fn_006A78F0(); }
void ext_006A78F6() {  ::fn_006A78F6(); }
void ext_006A78FC() {  ::fn_006A78FC(); }
void ext_006A7902() {  ::fn_006A7902(); }
void ext_006A7908() {  ::fn_006A7908(); }
void ext_006A790E() {  ::fn_006A790E(); }
void ext_006A7914() {  ::fn_006A7914(); }
void ext_006A791A() {  ::fn_006A791A(); }
void ext_006A7920() {  ::fn_006A7920(); }
void ext_006A7926() {  ::fn_006A7926(); }
void ext_006A792C() {  ::fn_006A792C(); }
void ext_006A7932() {  ::fn_006A7932(); }
void ext_006A7938() {  ::fn_006A7938(); }
void ext_006A793E() {  ::fn_006A793E(); }
void ext_006A7A40() {  ::fn_006A7A40(); }
void ext_006A7A50() {  ::fn_006A7A50(); }
void ext_006ACDC0() {  ::fn_006ACDC0(); }
void ext_006ACDD0() {  ::fn_006ACDD0(); }
void ext_006AEC50() {  ::fn_006AEC50(); }
void ext_006B11A0() {  ::fn_006B11A0(); }
void ext_006B1820() {  ::fn_006B1820(); }
void ext_006B3300() {  ::fn_006B3300(); }
void ext_006B4C10() {  ::fn_006B4C10(); }
void ext_006B4E10() {  ::fn_006B4E10(); }
void ext_006B4F90() {  ::fn_006B4F90(); }
void ext_006B6060() {  ::fn_006B6060(); }
void ext_006B60B0() {  ::fn_006B60B0(); }
void ext_006B6970() {  ::fn_006B6970(); }
void ext_006B7B80() {  ::fn_006B7B80(); }
void ext_006B8080() {  ::fn_006B8080(); }
void ext_006B81D0() {  ::fn_006B81D0(); }
void ext_006B8460() {  ::fn_006B8460(); }
void ext_006B8CD0() {  ::fn_006B8CD0(); }
void ext_006B95C0() {  ::fn_006B95C0(); }
void ext_006B9630() {  ::fn_006B9630(); }
uint32_t ext_007C5610(void* p0) { (void)p0; ::fn_007C5610(); return static_cast<uint32_t>(0); }
void** ext_007C5616(void* p0) { (void)p0; ::fn_007C5616(); return static_cast<void**>(nullptr); }
int ext_007C561C(void* p0) { (void)p0; ::fn_007C561C(); return static_cast<int>(0); }
void* ext_007C5622(void* p0) { (void)p0; ::fn_007C5622(); return static_cast<void*>(nullptr); }
void ext_007C5628(void* p0, const char* p1) { (void)p0; (void)p1; ::fn_007C5628(); }
void ext_007C562E() {  ::fn_007C562E(); }
void ext_007C5634() {  ::fn_007C5634(); }
int32_t ext_007C563A(void* p0) { (void)p0; ::fn_007C563A(); return static_cast<int32_t>(0); }
uint32_t ext_007C5640(void* p0) { (void)p0; ::fn_007C5640(); return static_cast<uint32_t>(0); }
uint32_t ext_007C5646(void* p0) { (void)p0; ::fn_007C5646(); return static_cast<uint32_t>(0); }
void ext_007C564C() {  ::fn_007C564C(); }
void* ext_007C5652(void* p0) { (void)p0; ::fn_007C5652(); return static_cast<void*>(nullptr); }
void* ext_007C5658(void* p0) { (void)p0; ::fn_007C5658(); return static_cast<void*>(nullptr); }
void ext_007C565E() {  ::fn_007C565E(); }
void* ext_007C5664(void* p0) { (void)p0; ::fn_007C5664(); return static_cast<void*>(nullptr); }
void* ext_007C566A(void* p0) { (void)p0; ::fn_007C566A(); return static_cast<void*>(nullptr); }
float* ext_007C5670(void* p0, float* p1) { (void)p0; (void)p1; ::fn_007C5670(); return static_cast<float*>(nullptr); }
float* ext_007C5676(void* p0, float* p1) { (void)p0; (void)p1; ::fn_007C5676(); return static_cast<float*>(nullptr); }
void* ext_007C567C(void* p0) { (void)p0; ::fn_007C567C(); return static_cast<void*>(nullptr); }
void ext_007C5682(void* p0, float* p1) { (void)p0; (void)p1; ::fn_007C5682(); }
void ext_007C5688(void* p0, float* p1) { (void)p0; (void)p1; ::fn_007C5688(); }
void ext_007C568E(void* p0, float* p1) { (void)p0; (void)p1; ::fn_007C568E(); }
void* ext_007C5694(void* p0, const char* p1) { (void)p0; (void)p1; ::fn_007C5694(); return static_cast<void*>(nullptr); }
int ext_007C569A(void* p0, const char* p1) { (void)p0; (void)p1; ::fn_007C569A(); return static_cast<int>(0); }
void ext_007C56A0() {  ::fn_007C56A0(); }
void ext_007C56A6() {  ::fn_007C56A6(); }
void ext_007C56AC() {  ::fn_007C56AC(); }
float ext_007C56B2(void* p0, float p1) { (void)p0; (void)p1; ::fn_007C56B2(); return 0.0f; }
int ext_007C56B8(void* p0) { (void)p0; ::fn_007C56B8(); return static_cast<int>(0); }
void** ext_007C56BE(void* p0) { (void)p0; ::fn_007C56BE(); return static_cast<void**>(nullptr); }
int ext_007C56C4(void* p0) { (void)p0; ::fn_007C56C4(); return static_cast<int>(0); }
void* ext_007C56CA(void* p0) { (void)p0; ::fn_007C56CA(); return static_cast<void*>(nullptr); }
void* ext_007C56D0(void* p0, const char* p1) { (void)p0; (void)p1; ::fn_007C56D0(); return static_cast<void*>(nullptr); }
int ext_007C56D6(void* p0, int p1, int p2) { (void)p0; (void)p1; (void)p2; ::fn_007C56D6(); return static_cast<int>(0); }
int ext_007C56DC(void* p0) { (void)p0; ::fn_007C56DC(); return static_cast<int>(0); }
void ext_007C56E2(void* p0, const char* p1) { (void)p0; (void)p1; ::fn_007C56E2(); }
void* ext_007C56E8(void* p0) { (void)p0; ::fn_007C56E8(); return static_cast<void*>(nullptr); }
void ext_007C56EE() {  ::fn_007C56EE(); }
void ext_007C56F4() {  ::fn_007C56F4(); }
void ext_007C56FA() {  ::fn_007C56FA(); }
void ext_007C5700() {  ::fn_007C5700(); }
void* ext_007C5706(void* p0) { (void)p0; ::fn_007C5706(); return static_cast<void*>(nullptr); }
int ext_007C570C(void* p0) { (void)p0; ::fn_007C570C(); return static_cast<int>(0); }
int ext_007C5712(void* p0, const char* p1) { (void)p0; (void)p1; ::fn_007C5712(); return static_cast<int>(0); }
float ext_007C5718(void* p0) { (void)p0; ::fn_007C5718(); return 0.0f; }
float ext_007C571E(void* p0) { (void)p0; ::fn_007C571E(); return 0.0f; }
float ext_007C5724(void* p0) { (void)p0; ::fn_007C5724(); return 0.0f; }
void* ext_007C572A(void* p0) { (void)p0; ::fn_007C572A(); return static_cast<void*>(nullptr); }
void* ext_007C5730(void* p0, int32_t p1, int32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_007C5730(); return static_cast<void*>(nullptr); }
int32_t ext_007C5736(void* p0) { (void)p0; ::fn_007C5736(); return static_cast<int32_t>(0); }
void ext_007C573C() {  ::fn_007C573C(); }
void ext_007C5742(void* p0, float p1) { (void)p0; (void)p1; ::fn_007C5742(); }
void ext_007C5748(void* p0, int32_t p1) { (void)p0; (void)p1; ::fn_007C5748(); }
void* ext_007C574E(void* p0, int32_t p1) { (void)p0; (void)p1; ::fn_007C574E(); return static_cast<void*>(nullptr); }
void* ext_007C5754() {  ::fn_007C5754(); return static_cast<void*>(nullptr); }
void ext_007C8D70() {  ::fn_007C8D70(); }
void ext_007C8DA0() {  ::fn_007C8DA0(); }
void ext_007C8DB0() {  ::fn_007C8DB0(); }
void ext_007CA110(int32_t p0, float* p1, int32_t p2, float* p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_007CA110(); }
void ext_007CA820() {  ::fn_007CA820(); }
uint32_t ext_007D8840(void* p0) { (void)p0; ::fn_007D8840(); return static_cast<uint32_t>(0); }
uint32_t ext_00862970() {  ::fn_00862970(); return static_cast<uint32_t>(0); }
void ext_00870E00() {  ::fn_00870E00(); }
void ext_0087273C(void* p0) { (void)p0; ::fn_0087273C(); }
void ext_00872742(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_00872742(); }
void ext_00872748() {  ::fn_00872748(); }
void ext_0087274E(void* p0, uint32_t p1, void* p2) { (void)p0; (void)p1; (void)p2; ::fn_0087274E(); }
void* ext_00872754(void* p0, uint32_t p1) { (void)p0; (void)p1; ::fn_00872754(); return static_cast<void*>(nullptr); }
void ext_0087275A(void* p0, void* p1, void* p2, void* p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_0087275A(); }
void ext_00872760() {  ::fn_00872760(); }
void ext_00872766() {  ::fn_00872766(); }
void ext_0087276C(void* p0) { (void)p0; ::fn_0087276C(); }
void ext_00872772(void* p0, int32_t p1, void* p2, int32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_00872772(); }
void* ext_00872778(void* p0) { (void)p0; ::fn_00872778(); return static_cast<void*>(nullptr); }
void ext_0087277E(void* p0, ...) { (void)p0; }
void ext_00872784(void* p0, int32_t p1, int32_t p2) { (void)p0; (void)p1; (void)p2; ::fn_00872784(); }
void ext_0087278A(void* p0) { (void)p0; ::fn_0087278A(); }
void ext_00872790(void* p0, const char* p1, void* p2, void* p3) { (void)p0; (void)p1; (void)p2; (void)p3; ::fn_00872790(); }
void ext_00872796() {  ::fn_00872796(); }
void ext_0087279C() {  ::fn_0087279C(); }
void ext_008727A2() {  ::fn_008727A2(); }
void ext_008727A8() {  ::fn_008727A8(); }
void ext_008727AE() {  ::fn_008727AE(); }
void ext_008727B4(void* p0, DWORD p1) { (void)p0; (void)p1; ::fn_008727B4(); }
void ext_008727BA(void* p0, uint16_t* p1, uint16_t* p2) { (void)p0; (void)p1; (void)p2; ::fn_008727BA(); }
void ext_008727C0(void* p0) { (void)p0; ::fn_008727C0(); }
void ext_008727C6() {  ::fn_008727C6(); }
void ext_008727CC() {  ::fn_008727CC(); }
void ext_008727D2(void* p0, void* p1) { (void)p0; (void)p1; ::fn_008727D2(); }
void ext_008727D8(void* p0, void* p1) { (void)p0; (void)p1; ::fn_008727D8(); }
int ext_008727DE(void* p0) { (void)p0; ::fn_008727DE(); return static_cast<int>(0); }
void ext_008727E4(void* p0, void* p1, uint32_t p2, void* p3, void* p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; ::fn_008727E4(); }
DWORD ext_008727EA(void* p0) { (void)p0; ::fn_008727EA(); return static_cast<DWORD>(0); }
void ext_008727F0() {  ::fn_008727F0(); }
void ext_008727F6() {  ::fn_008727F6(); }
void ext_00872822() {  ::fn_00872822(); }
int32_t ext_00872828(double p0) { (void)p0; ::fn_00872828(); return static_cast<int32_t>(0); }
