// Decompiled translation unit: src/NMData/EffectorWithMemoryData.cpp

extern "C" void ext_0060BDF0();

// [0x0060C2C0] NMData::EffectorWithMemoryData::vfunc_20 (157 bytes)
// Returns std::string by value: "EffectorWithMemoryData(" + this->member(+0x4) + ")".
// Hidden return buffer is the first stack arg; returned in eax.
extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FF4;

// [0x0060CE80] NMData::EffectorWithMemoryData::vfunc_22 (126 bytes)
// Forwards (a1, a2, a3) to 0x60C820, then dynamic_cast<EffectorData&>(a1) and compares the
// int at +0x60 and float at +0x5c of self and the cast result via 0x60C070 / 0x487A30.
extern "C" void ext_0060C820();
extern "C" void ext_0060C070();
extern "C" void ext_00487A30();
extern "C" void ext_006A6E9E();
extern "C" int mem_00A94EC4;
extern "C" int mem_00A93790;
extern "C" int mem_00972380;
extern "C" int mem_0097236C;

// [0x0060C910] NMData::EffectorWithMemoryData::vfunc_13 (175 bytes)
extern "C" void ext_0046C0A0(void*, void*);
extern "C" int __fastcall ext_0063F530(void*, int, int, int, int);
extern "C" void __fastcall ext_0060C640(void*, int, void*);
extern "C" void ext_0053F5F0(void*, void*);
extern "C" int mem_00A9F0BC;
extern "C" int mem_00A9EFEC;
extern "C" int mem_00B53A34;
extern "C" int mem_00B53B30;
extern "C" int mem_00B53AB0;
extern "C" int mem_00B53A70;
extern "C" int mem_00B53AF0;

// [0x0060BF00] NMData::EffectorWithMemoryData::vfunc_14 (116 bytes)
extern "C" void ext_00427550();
extern "C" void ext_0060BCF0();
extern "C" void ext_00640110();
extern "C" void ext_00640390();
extern "C" void ext_00640AA0();
extern "C" void ext_00640BC0();
extern "C" int mem_00A9FA6C;
extern "C" int mem_00A9F0BC;
extern "C" int mem_00A9EFEC;

extern "C" void ext_00607E70();
extern "C" void ext_0060CDE0();
extern "C" void ext_006A5C62();

// [0x0060C470] NMData::EffectorWithMemoryData::vfunc_19 (22 bytes)
extern "C" void __fastcall fn_0060C470(void* self) {
    typedef void (__fastcall *FnBase)(void*);
    ((FnBase)ext_0060BDF0)(self);
    *(float*)((char*)self + 0x5c) = 0.0f;
    *(int*)((char*)self + 0x60) = 0x14;
}
