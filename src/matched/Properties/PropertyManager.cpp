// Decompiled translation unit: src/Properties/PropertyManager.cpp

// [0x00676210] Properties::PropertyManager::vfunc_0 (28 bytes)
// Forwards its three stack arguments to sub_00675DD0 as (a1, a2, a3, 0) using cdecl, then pops 0xC bytes.
extern "C" void ext_00675DD0();

// [0x00675D30] Properties::PropertyManager::vfunc_7 (37 bytes)
// Walks a singly linked list of nodes via the +0xC next pointer starting at a1; when the
// last node is reached, forwards (node + 0x10) as `this` to sub_006616C0 and returns its result.
extern "C" void ext_006616C0();

// [0x00676380] Properties::PropertyManager::vfunc_3 (322 bytes)
extern "C" void ext_004EF2B0();
extern "C" void ext_006616C0();
extern "C" void ext_00493D90();
extern "C" void ext_00661620();
extern "C" void ext_006618C0();
extern "C" int mem_00925134;

// [0x00675A00] Properties::PropertyManager::vfunc_4 (359 bytes)
extern "C" void ext_004EF2B0();
extern "C" void ext_006616C0();
extern "C" void ext_00493D90();
extern "C" void ext_00661620();
extern "C" void ext_006616B0();
extern "C" void ext_00661880();
extern "C" void ext_006618F0();

// [0x006758E0] Properties::PropertyManager::vfunc_2 (277 bytes)
extern "C" void ext_0041CF00();
extern "C" void ext_00666670();
extern "C" void ext_006720A0();
extern "C" void ext_006A0360();
extern "C" void ext_006A5C62();
extern "C" int mem_00B599BC;

// [0x00675680] Properties::PropertyManager::vfunc_1 (607 bytes)
extern "C" void ext_0041CEB0();
extern "C" void ext_0041CF00();
extern "C" void ext_0041CF50();
extern "C" void ext_00493D90();
extern "C" void ext_004EF2B0();
extern "C" void ext_006616B0();
extern "C" void ext_00661890();
extern "C" void ext_00661920();
extern "C" void ext_00666670();
extern "C" void ext_006A0360();
extern "C" void ext_006A5C62();
extern "C" int mem_00924FF4;

extern "C" void ext_00665870();
extern "C" void ext_00666120();
extern "C" void ext_006720C0();
extern "C" void ext_00677460();

// [0x00677750] Properties::PropertyManager::vfunc_0_off_4 (287 bytes)
extern "C" void ext_004ECB40();
extern "C" int mem_00925134;

extern "C" int __stdcall fn_00676210(int a1, int a2, int a3) {
    typedef int (__cdecl *Fn)(int, int, int, int);
    return ((Fn)ext_00675DD0)(a1, a2, a3, 0);
}
