// Decompiled translation unit: src/ToolGraphics/ForceApplicatorHandleGraphic.cpp

extern "C" void __fastcall ext_005528D0(void* self);

extern "C" void __stdcall ext_0063E02A(void* quad, double base, double top, double height, int slices, int stacks);
extern "C" int mem_00AF6108;
extern "C" int mem_0092546C;
extern "C" int mem_00925520;
extern "C" int mem_00940694;
extern "C" int mem_009254D0;
extern "C" int mem_00956D48;
extern "C" int mem_00925490;
extern "C" int mem_0092548C;
extern "C" int mem_00925488;
extern "C" int mem_009253CC;
extern "C" int mem_00925414;
extern "C" int mem_009253D0;
extern "C" int mem_009254CC;
extern "C" int mem_00955A30;
extern "C" int mem_00993828;
extern "C" int mem_00955D10;
extern "C" int mem_00925404;
extern "C" int mem_0092552C;
extern "C" int mem_00925524;

// [0x0054A150] ToolGraphics::ForceApplicatorHandleGraphic::vfunc_1 (16 bytes)
extern "C" void __fastcall fn_0054A150(void* self) {
    ext_005528D0(self);
    char* base = reinterpret_cast<char*>(self);
    *reinterpret_cast<float*>(base + 0x14) = *reinterpret_cast<float*>(base + 0x4);
}
