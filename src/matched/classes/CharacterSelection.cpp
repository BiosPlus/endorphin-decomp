// Decompiled translation unit: src/classes/CharacterSelection.cpp

extern "C" void ext_00494000();
extern "C" void ext_004940E0();

extern "C" void ext_0046F7D0();
extern "C" void ext_004C1BF0();
extern "C" void ext_0055DA20();

// [0x004EE050] CharacterSelection::vfunc_1_off_18 (45 bytes)
extern "C" void ext_004EDC90();

// [0x004EC6B0] CharacterSelection::vfunc_3_off_4 (47 bytes)
extern "C" void ext_00640110();
extern "C" void ext_00640A50();
extern "C" void ext_00692A80();
extern "C" int mem_00A9F848;

// [0x00692F10] CharacterSelection::vfunc_10 (50 bytes)
// Stack arg a1 (ret 4). p = __RTDynamicCast(a1, 0, 0xA2E2F8, 0xA398D0, 0).
// If p != null: sub_00490C80(this + 8, p + 8).
extern "C" void ext_00490C80();
extern "C" void ext_006A6E9E();

extern "C" void ext_0053F5F0(void*, void*);
extern "C" void ext_0063EFE0();
extern "C" void ext_006824E0(void*, void*, int, int);
extern "C" void ext_00692DD0();
extern "C" int mem_00AA23DC;
extern "C" int mem_00A9F848;

// [0x004ED8C0] CharacterSelection::vfunc_2_off_18 (266 bytes)
extern "C" void ext_0041CEB0();
extern "C" void ext_004DA180();
extern "C" int mem_00924FE8;
extern "C" int mem_00925134;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x004EC660] CharacterSelection::vfunc_1_off_4 (77 bytes)
extern "C" void __fastcall fn_004EC660(void* self, int edx_unused, void* a1) {
    ext_006824E0(a1, (char*)self + 0x18, 0, mem_00AA23DC);
    int tmp = ((int (__thiscall*)(void*, int))ext_0063EFE0)(a1, mem_00A9F848);
    ext_0053F5F0((char*)self + 0x34, &tmp);
    ((void (__thiscall*)(void*, void*))ext_00692DD0)(self, a1);
}
